/* Copyright (c) 2017, The Linux Foundation. All rights reserved.
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions
 * are met:
 *  * Redistributions of source code must retain the above copyright
 *    notice, this list of conditions and the following disclaimer.
 *  * Redistributions in binary form must reproduce the above copyright
 *    notice, this list of conditions and the following disclaimer in
 *    the documentation and/or other materials provided with the
 *    distribution.
 *  * Neither the name of The Linux Foundation nor the names of its
 *    contributors may be used to endorse or promote products derived
 *    from this software without specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS
 * "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT
 * LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS
 * FOR A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE
 * COPYRIGHT OWNER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT,
 * INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING,
 * BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS
 * OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED
 * AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY,
 * OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT
 * OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF
 * SUCH DAMAGE.
 */

#ifndef _PANEL_ST7735S_CMD_H_
#define _PANEL_ST7735S_CMD_H_

#include <msm_panel.h>
#include <panel.h>

static char st7735s_cmd0[] = { 0x11 };
static char st7735s_cmd1[] = { 0xB1, 0x01, 0x08, 0x05 };
static char st7735s_cmd2[] = { 0xB2, 0x05, 0x3C, 0x3C };
static char st7735s_cmd3[] = { 0xB3, 0x05, 0x3C, 0x3C, 0x05, 0x3C, 0x3C };
static char st7735s_cmd4[] = { 0xB4, 0x03 };
static char st7735s_cmd5[] = { 0xC0, 0x28, 0x08, 0x04 };
static char st7735s_cmd6[] = { 0xC1, 0xC0 };
static char st7735s_cmd7[] = { 0xC2, 0x0D, 0x00 };
static char st7735s_cmd8[] = { 0xC3, 0x8D, 0x2A };
static char st7735s_cmd9[] = { 0xC4, 0x8D, 0xEE };
static char st7735s_cmd10[] = { 0xC5, 0x12 };
static char st7735s_cmd11[] = { 0xE0, 0x04, 0x22, 0x07, 0x0A, 0x2E, 0x30,
	0x25, 0x2A, 0x28, 0x26, 0x2E, 0x3A, 0x00, 0x01, 0x03, 0x13 };
static char st7735s_cmd12[] = { 0xE1, 0x04, 0x16, 0x06, 0x0D, 0x2D, 0x26,
	0x23, 0x27, 0x27, 0x25, 0x2D, 0x3B, 0x00, 0x01, 0x04, 0x13 };
static char st7735s_cmd13[] = { 0x36, 0x00 };
static char st7735s_cmd14[] = { 0x3A, 0x05 };
static char st7735s_cmd15[] = { 0x2A, 0x00, 0x00, 0x00, 0x7F };
static char st7735s_cmd16[] = { 0x2B, 0x00, 0x00, 0x00, 0x9F };
static char st7735s_cmd17[] = { 0x29 };
static char st7735s_cmd18[] = { 0x2C };

#define ST7735S_PANEL_CMD_COUNT 19

static struct panel_config st7735s_panel_data = {
	"qcom,mdss_spi_st7735s_cmd", "spi:0:", "qcom,mdss-spi-panel",
	0, 0, "DISPLAY_1", 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, NULL
};

static struct panel_resolution st7735s_panel_res = {
	128, 160, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};

static struct color_info st7735s_color = {
	16, 0, 0, 0, 0, 0
};

static struct panel_reset_sequence st7735s_reset_seq = {
	{1, 0, 1, 0, 0}, {20, 2, 20, 0, 0}, 2
};

static struct backlight st7735s_backlight = {
	0, 0, 0, 0, 0, NULL
};

static struct spi_cmd_t st7735s_panel_cmds[ST7735S_PANEL_CMD_COUNT] = {
	{ st7735s_cmd0, sizeof(st7735s_cmd0), 120, 0 },
	{ st7735s_cmd1, sizeof(st7735s_cmd1), 0, 0 },
	{ st7735s_cmd2, sizeof(st7735s_cmd2), 0, 0 },
	{ st7735s_cmd3, sizeof(st7735s_cmd3), 0, 0 },
	{ st7735s_cmd4, sizeof(st7735s_cmd4), 0, 0 },
	{ st7735s_cmd5, sizeof(st7735s_cmd5), 0, 0 },
	{ st7735s_cmd6, sizeof(st7735s_cmd6), 0, 0 },
	{ st7735s_cmd7, sizeof(st7735s_cmd7), 0, 0 },
	{ st7735s_cmd8, sizeof(st7735s_cmd8), 0, 0 },
	{ st7735s_cmd9, sizeof(st7735s_cmd9), 0, 0 },
	{ st7735s_cmd10, sizeof(st7735s_cmd10), 0, 0 },
	{ st7735s_cmd11, sizeof(st7735s_cmd11), 0, 0 },
	{ st7735s_cmd12, sizeof(st7735s_cmd12), 0, 0 },
	{ st7735s_cmd13, sizeof(st7735s_cmd13), 0, 0 },
	{ st7735s_cmd14, sizeof(st7735s_cmd14), 0, 0 },
	{ st7735s_cmd15, sizeof(st7735s_cmd15), 0, 0 },
	{ st7735s_cmd16, sizeof(st7735s_cmd16), 0, 0 },
	{ st7735s_cmd17, sizeof(st7735s_cmd17), 10, 0 },
	{ st7735s_cmd18, sizeof(st7735s_cmd18), 0, 0 },
};

#endif /* _PANEL_ST7735S_CMD_H_ */
