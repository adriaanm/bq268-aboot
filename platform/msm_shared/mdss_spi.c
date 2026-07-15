/* Copyright (c) 2017-2018 The Linux Foundation. All rights reserved.
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions are
 * met:
 *     * Redistributions of source code must retain the above copyright
 *       notice, this list of conditions and the following disclaimer.
 *     * Redistributions in binary form must reproduce the above
 *       copyright notice, this list of conditions and the following
 *       disclaimer in the documentation and/or other materials provided
 *       with the distribution.
 *     * Neither the name of The Linux Foundation nor the names of its
 *       contributors may be used to endorse or promote products derived
 *       from this software without specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED "AS IS" AND ANY EXPRESS OR IMPLIED
 * WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF
 * MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NON-INFRINGEMENT
 * ARE DISCLAIMED.  IN NO EVENT SHALL THE COPYRIGHT OWNER OR CONTRIBUTORS
 * BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
 * CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
 * SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR
 * BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
 * WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE
 * OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN
 * IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *
 */

#include <spi_qup.h>
#include <msm_panel.h>
#include <target/display.h>
#include <platform/gpio.h>
#include <platform/iomap.h>
#include <reg.h>

#define SUCCESS		0
#define FAIL		1

/* Diagnostic LED: GPIO 23 = green LED on BQ268 */
#define DIAG_LED_GPIO	23

static struct qup_spi_dev *dev = NULL;

/* Display diagnostic state — exposed via fastboot getvar */
int disp_diag_spi_init;      /* 0=not run, 1=ok, <0=error */
int disp_diag_panel_init;    /* 0=not run, 1=ok, <0=error */
int disp_diag_frame_xfer;    /* 0=not run, 1=ok, <0=error */
int disp_diag_panel_on;      /* 0=not run, 1=ok, <0=error */
unsigned disp_diag_fb_base;  /* framebuffer base address */
unsigned disp_diag_fb_size;  /* frame size in bytes */
unsigned disp_diag_clk_cbcr; /* GCC_BLSP1_QUP5_SPI_APPS_CBCR readback */
unsigned disp_diag_ahb_cbcr; /* GCC_BLSP1_AHB_CBCR readback */
unsigned disp_diag_qup_cfg;  /* QUP_CONFIG after init */
unsigned disp_diag_spi_ioc;  /* SPI_IO_CONTROL after init */
unsigned disp_diag_qup_base; /* QUP base address */
unsigned disp_diag_xfer_cnt; /* QUP_MX_OUTPUT_CNT_CURRENT after frame xfer */
unsigned disp_diag_xfer_op;  /* QUP_OPERATIONAL after frame xfer */
unsigned disp_diag_qup_err;  /* QUP_ERROR_FLAGS after frame xfer */
unsigned disp_diag_spi_err;  /* SPI_ERROR_FLAGS after frame xfer */

static void diag_blink(int count)
{
	int i;
	/* Configure LED GPIO */
	gpio_tlmm_config(DIAG_LED_GPIO, 0, GPIO_OUTPUT, GPIO_NO_PULL,
			GPIO_2MA, GPIO_DISABLE);
	for (i = 0; i < count; i++) {
		gpio_set(DIAG_LED_GPIO, 2);
		mdelay(150);
		gpio_set(DIAG_LED_GPIO, 0);
		mdelay(150);
	}
	mdelay(500);
}

static int mdss_spi_write_cmd(const char *buf)
{
	int ret = 0;

	if (!dev) {
		dprintf(CRITICAL, "SPI has not been initialized\n");
		return -ENODEV;
	}

	dev->bytes_per_word = 1;
	dev->bit_shift_en = 1;

	gpio_set(spi_dc_gpio.pin_id, 0);
	ret = spi_qup_transfer(dev, buf, 1);
	gpio_set(spi_dc_gpio.pin_id, 2);
	if (ret)
		dprintf(CRITICAL, "Send SPI command to panel failed\n");

	return ret;
}

static int mdss_spi_write_data(const char *buf, size_t len)
{
	int ret = 0;

	if (!dev) {
		dprintf(CRITICAL, "SPI has not been initialized\n");
		return -ENODEV;
	}

	dev->bytes_per_word = 1;
	dev->bit_shift_en = 1;

	gpio_set(spi_dc_gpio.pin_id, 2);
	ret = spi_qup_transfer(dev, buf, len);
	if (ret)
		dprintf(CRITICAL, "Send SPI parameters to panel failed\n");

	return ret;
}

static int mdss_spi_write_frame(const char *buf, size_t len)
{
	int ret = 0;

	if (!dev) {
		dprintf(CRITICAL, "SPI has not been initialized\n");
		return -ENODEV;
	}

	dev->bytes_per_word = 2;
	dev->bit_shift_en = 1;
	dev->unpack_en = 0;

	gpio_set(spi_dc_gpio.pin_id, 2);
	ret = spi_qup_transfer(dev, buf, len);

	return ret;
}

static void spi_read_panel_data(unsigned char *buf,  int len)
{
	int ret = 0;

	if (!dev) {
		 dprintf(CRITICAL, "SPI has not been initialized\n");
		 return -ENODEV;
	}
	dev->bytes_per_word = 1;
	dev->bit_shift_en = 1;

	gpio_set(spi_dc_gpio.pin_id, 0);
	ret = spi_qup_transfer(dev, buf, len);
	gpio_set(spi_dc_gpio.pin_id, 2);

	if (ret)
		dprintf(CRITICAL, "Send SPI command to panel failed\n");

	return;
}

int mdss_spi_init(void)
{
	/* DIAG: 1 blink = entered mdss_spi_init */
	diag_blink(1);

	if (!dev) {
		dev = qup_blsp_spi_init(SPI_BLSP_ID, SPI_QUP_ID);
		if (!dev) {
			dprintf(CRITICAL, "Failed initializing SPI\n");
			/* DIAG: 5 rapid blinks = SPI init failed */
			diag_blink(5);
			disp_diag_spi_init = -1;
			return -ENODEV;
		}
	}

	gpio_tlmm_config(spi_dc_gpio.pin_id, 0, spi_dc_gpio.pin_direction,
			spi_dc_gpio.pin_pull, spi_dc_gpio.pin_strength,
			spi_dc_gpio.pin_state);

	/* Read back hardware state for diagnostics */
	disp_diag_qup_base = dev->qup_base;
	disp_diag_clk_cbcr = readl(GCC_BLSP1_QUP5_SPI_APPS_CBCR);
	disp_diag_ahb_cbcr = readl(BLSP1_AHB_CBCR);
	disp_diag_qup_cfg  = readl(dev->qup_base + QUP_CONFIG);
	disp_diag_spi_ioc  = readl(dev->qup_base + SPI_IO_CONTROL);

	/* Settle time after SPI + DC GPIO init */
	mdelay(10);

	/* DIAG: 2 blinks = SPI init succeeded */
	diag_blink(2);
	disp_diag_spi_init = 1;
	return SUCCESS;
}

int mdss_spi_panel_init(struct msm_panel_info *pinfo)
{
	int cmd_count = 0;
	int ret = 0;

	/* Settle time before first panel command */
	mdelay(20);

	while (cmd_count < pinfo->spi.num_of_panel_cmds) {
		if (pinfo->spi.panel_cmds[cmd_count].cmds_post_tg){
			cmd_count ++;
			continue;
		}

		mdss_spi_write_cmd(pinfo->spi.panel_cmds[cmd_count].payload);
		if (pinfo->spi.panel_cmds[cmd_count].size > 1)
			mdss_spi_write_data(
				pinfo->spi.panel_cmds[cmd_count].payload + 1,
				pinfo->spi.panel_cmds[cmd_count].size - 1);

		if (pinfo->spi.panel_cmds[cmd_count].wait)
			mdelay(pinfo->spi.panel_cmds[cmd_count].wait);

		cmd_count ++;
	}

	/* Settle time after panel init, before frame transfer */
	mdelay(50);

	/* DIAG: 3 blinks = panel init commands sent */
	diag_blink(3);
	disp_diag_panel_init = 1;
	return SUCCESS;
}

int mdss_spi_panel_on(struct msm_panel_info *pinfo)
{
	int cmd_count = 0;
	int ret = 0;

	while (cmd_count < pinfo->spi.num_of_panel_cmds) {
		if (!pinfo->spi.panel_cmds[cmd_count].cmds_post_tg){
			cmd_count ++;
			continue;
		}

		mdss_spi_write_cmd(pinfo->spi.panel_cmds[cmd_count].payload);
		if (pinfo->spi.panel_cmds[cmd_count].size > 1)
			mdss_spi_write_data(
				pinfo->spi.panel_cmds[cmd_count].payload + 1,
				pinfo->spi.panel_cmds[cmd_count].size - 1);

		if (pinfo->spi.panel_cmds[cmd_count].wait)
			mdelay(pinfo->spi.panel_cmds[cmd_count].wait);

		cmd_count ++;
	}
	disp_diag_panel_on = 1;
	return SUCCESS;
}

int mdss_spi_on(struct msm_panel_info *pinfo, struct fbcon_config *fb)
{
	int buf_size = 0;
	int ret = 0;

	buf_size =  fb->width * fb->height * (fb->bpp / 8);
	disp_diag_fb_base = (unsigned)fb->base;
	disp_diag_fb_size = buf_size;

	/* Settle time before frame transfer */
	mdelay(20);

	ret = mdss_spi_write_frame(fb->base, buf_size);
	if (ret) {
		dprintf(CRITICAL, "mdss_spi_on: write_frame failed (%d)\n", ret);
		/* DIAG: 4 blinks = frame transfer failed */
		diag_blink(4);
		disp_diag_frame_xfer = ret;
	} else {
		disp_diag_frame_xfer = 1;
	}

	/* Return 0 regardless — don't bail out of display init on SPI error,
	 * so backlight still turns on and we can diagnose visually.
	 * Stock spi_qup_transfer also always returns 0. */
	return 0;
}

/* Re-flush the framebuffer to the panel after init (used by the BQ268 charge
 * screen to repaint at runtime).  The panel init already set the full-screen
 * address window (CASET/RASET) and left it intact, so we only re-issue RAMWR
 * (0x2C) to reset the GRAM write pointer to the window origin, then stream a
 * fresh frame.  Safe to call any number of times once display init has run. */
int mdss_spi_display_update(struct fbcon_config *fb)
{
	char ramwr = 0x2C;

	if (!dev || !fb || !fb->base)
		return -ENODEV;

	mdss_spi_write_cmd(&ramwr);
	return mdss_spi_write_frame(fb->base,
				    fb->width * fb->height * (fb->bpp / 8));
}
