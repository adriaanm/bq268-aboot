/* Decompiled from stock aboot.bin — platform/msm8909/acpuclock.c
 * 16 functions (16 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm8909/acpuclock.c
 */

/* 0x8f602f74 | 156 bytes | rcg_update_config | matched */
void rcg_update_config(param_1)
uint * param_1;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = 500;
  do {
    if ((*param_1 & 1) == 0) goto LAB_8f602fb8;
    udelay(1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  _dprintf(s_failed_to_update_rcg_config_for_r_8f653830,param_1);
  _panic();
LAB_8f602fb8:
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f603010 | 156 bytes | branch_clk_halt_check | matched */
void branch_clk_halt_check(param_1)
int * param_1;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = 500;
  do {
    if (-1 < *param_1) goto LAB_8f603054;
    udelay(1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  _dprintf(s_failed_to_enable_branch_for_reg___8f65387c,param_1);
  _panic();
LAB_8f603054:
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f6030ac | 472 bytes | hsusb_clock_init | matched */
void hsusb_clock_init()
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = iRam8f69d50c;
  iVar2 = clk_get_set_enable(s_usb_iface_clk_8f6538a4,0,1);
  if (iVar2 != 0) {
    _dprintf(s_failed_to_set_usb_iface_clk_ret___8f6538b4);
    _panic();
  }
  iVar2 = clk_get_set_enable(s_usb_core_clk_8f6538dc,80000000,1);
  if (iVar2 != 0) {
    _dprintf(s_failed_to_set_usb_core_clk_ret___8f6538ec);
    _panic();
  }
  qgic_dist_init(0x14);
  uVar3 = clk_get(s_usb_iface_clk_8f6538a4);
  uVar4 = clk_get(s_usb_core_clk_8f6538dc);
  clk_disable(uVar3);
  clk_disable(uVar4);
  qgic_dist_init(0x14);
  uRam01841000 = 1;
  qgic_dist_init(0x14);
  uRam01841000 = 0;
  qgic_dist_init(0x14);
  iVar2 = clk_enable(uVar3);
  if (iVar2 != 0) {
    _dprintf(s_failed_to_set_usb_iface_clk_afte_8f653914);
    _panic();
  }
  iVar2 = clk_enable(uVar4);
  if (iVar2 != 0) {
    _dprintf(s_failed_to_set_usb_iface_clk_afte_8f653914);
    _panic();
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f603284 | 156 bytes | clock_init_mmc | matched */
void clock_init_mmc(param_1)
undefined4 param_1;
{
  int iVar1;
  undefined1 auStack_54 [64];
  int local_14;
  
  local_14 = iRam8f69d50c;
  BIO_snprintf(auStack_54,0x40,s_sdc_u_iface_clk_8f653948,param_1);
  iVar1 = clk_get_set_enable(auStack_54,0,1);
  if (iVar1 != 0) {
    _dprintf(s_failed_to_set_sdc1_iface_clk_ret_8f653958);
    _panic();
  }
  if (local_14 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f603320 | 344 bytes | clock_config_mmc | matched */
void clock_config_mmc(param_1, param_2)
undefined4 param_1; int param_2;
{
  int unaff_r6 = 0;
  undefined1 auStack_5c [64];
  int local_1c;
  
  local_1c = iRam8f69d50c;
  BIO_snprintf(auStack_5c,0x40,s_sdc_u_core_clk_8f653980,param_1);
  if (param_2 != 400000) {
    if (param_2 == 0x2ee0000) {
      unaff_r6 = clk_get_set_enable(auStack_5c,50000000,1);
      goto LAB_8f6033d0;
    }
    if (param_2 != 200000000) {
      if (param_2 == 0xa988e10) {
        unaff_r6 = clk_get_set_enable(auStack_5c,0xa988e10,1);
      }
      else {
        _dprintf(s_sdc_frequency___u__is_not_suppor_8f653990);
        _panic();
      }
      goto LAB_8f6033d0;
    }
  }
  unaff_r6 = clk_get_set_enable(auStack_5c,param_2,1);
LAB_8f6033d0:
  if (unaff_r6 != 0) {
    _dprintf(s_failed_to_set__s_ret____d_8f6539b8,auStack_5c,unaff_r6);
    _panic();
  }
  if (local_1c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f603478 | 500 bytes | clock_ce_enable | matched */
void clock_ce_enable(param_1)
undefined4 param_1;
{
  int iVar1;
  undefined1 auStack_54 [64];
  int local_14;
  
  local_14 = iRam8f69d50c;
  BIO_snprintf(auStack_54,0x40,s_ce_u_src_clk_8f6539f8,param_1);
  iVar1 = clk_get_set_enable(auStack_54,160000000,1);
  if (iVar1 != 0) {
    _dprintf(s_failed_to_set_ce_u_src_clk_ret___8f653a08,param_1);
    _panic();
  }
  BIO_snprintf(auStack_54,0x40,s_ce_u_core_clk_8f653a30,param_1);
  iVar1 = clk_get_set_enable(auStack_54,0,1);
  if (iVar1 != 0) {
    _dprintf(s_failed_to_set_ce_u_core_clk_ret___8f653a40,param_1);
    _panic();
  }
  BIO_snprintf(auStack_54,0x40,0x8f653a68,param_1);
  iVar1 = clk_get_set_enable(auStack_54,0,1);
  if (iVar1 != 0) {
    _dprintf(s_failed_to_set_ce_u_ahb_clk_ret___8f653a78,param_1);
    _panic();
  }
  BIO_snprintf(auStack_54,0x40,0x8f653aa0,param_1);
  iVar1 = clk_get_set_enable(auStack_54,0,1);
  if (iVar1 != 0) {
    _dprintf(s_failed_to_set_ce_u_axi_clk_ret___8f653ab0,param_1);
    _panic();
  }
  udelay(1);
  if (local_14 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f60366c | 240 bytes | clock_ce_disable | matched */
void clock_ce_disable(param_1)
undefined4 param_1;
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_5c [64];
  int local_1c;
  
  local_1c = iRam8f69d50c;
  BIO_snprintf(auStack_5c,0x40,s_ce_u_src_clk_8f6539f8,param_1);
  uVar1 = clk_get(auStack_5c);
  BIO_snprintf(auStack_5c,0x40,0x8f653a68,param_1);
  uVar2 = clk_get(auStack_5c);
  BIO_snprintf(auStack_5c,0x40,0x8f653aa0,param_1);
  uVar3 = clk_get(auStack_5c);
  BIO_snprintf(auStack_5c,0x40,s_ce_u_core_clk_8f653a30,param_1);
  uVar4 = clk_get(auStack_5c);
  clk_disable(uVar2);
  clk_disable(uVar3);
  clk_disable(uVar4);
  clk_disable(uVar1);
  udelay(1);
  if (local_1c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f60375c | 116 bytes | clock_config_ce | matched */
void clock_config_ce(param_1)
undefined4 param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  clock_ce_enable();
  clock_ce_disable(param_1);
  uRam01816000 = 1;
  udelay(2);
  uRam01816000 = 0;
  udelay(2);
  if (iVar1 == iRam8f69d50c) {
    clock_ce_enable(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f6037d0 | 140 bytes | mdp_gdsc_ctrl | matched */
void mdp_gdsc_ctrl(param_1)
int param_1;
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 0) {
    uRam0184d078 = uRam0184d078 | 1;
    do {
    } while ((int)uRam0184d078 < 0);
  }
  else if (-1 < (int)uRam0184d078) {
    uRam0184d078 = uRam0184d078 & 0xfff0fffe | 0x80000;
    do {
    } while (-1 < (int)uRam0184d078);
  }
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Could not recover jumptable at 0x8f603838. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}




/* 0x8f60385c | 392 bytes | mdp_clock_enable | matched */
void mdp_clock_enable()
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = clk_get_set_enable(s_mdp_ahb_clk_8f653ad8,0,1);
  if (iVar2 != 0) {
    _dprintf(s_failed_to_set_mdp_ahb_clk_ret_____8f653ae4);
    _panic();
  }
  iVar2 = clk_get_set_enable(s_mdss_mdp_clk_src_8f653b08,160000000,1);
  if (iVar2 != 0) {
    _dprintf(s_failed_to_set_mdp_clk_src_ret_____8f653b1c);
    _panic();
  }
  iVar2 = clk_get_set_enable(s_mdss_vsync_clk_8f653b40,0,1);
  if (iVar2 != 0) {
    _dprintf(s_failed_to_set_mdss_vsync_clk_ret_8f653b50);
    _panic();
  }
  iVar2 = clk_get_set_enable(s_mdss_mdp_clk_8f653b78,0,1);
  if (iVar2 != 0) {
    _dprintf(s_failed_to_set_mdp_clk_ret____d_8f653b88);
    _panic();
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f6039e4 | 116 bytes | mdp_clock_disable | matched */
void mdp_clock_disable()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  clk_get(s_mdss_vsync_clk_8f653b40);
  clk_disable();
  clk_get(s_mdss_mdp_clk_8f653b78);
  clk_disable();
  clk_get(s_mdss_mdp_clk_src_8f653b08);
  clk_disable();
  clk_get(s_mdp_ahb_clk_8f653ad8);
  if (iVar1 == iRam8f69d50c) {
    clk_disable();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f603a58 | 68 bytes | mdss_bus_clocks_disable | matched */
void mdss_bus_clocks_disable()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  clk_get(s_mdss_axi_clk_8f653ba8);
  if (iVar1 == iRam8f69d50c) {
    clk_disable();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f603a9c | 136 bytes | mdss_bus_clocks_enable | matched */
void mdss_bus_clocks_enable()
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = clk_get_set_enable(s_mdss_axi_clk_8f653ba8,0,1);
  if (iVar2 != 0) {
    _dprintf(s_failed_to_set_mdss_axi_clk_ret___8f653bb8);
    _panic();
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f603b24 | 88 bytes | gcc_dsi_clocks_disable | matched */
void gcc_dsi_clocks_disable()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  clk_get(s_mdss_esc0_clk_8f653be0);
  clk_disable();
  uRam0184d084 = 0;
  uRam0184d094 = 0;
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f603b7c | 244 bytes | gcc_dsi_clocks_enable | matched */
void gcc_dsi_clocks_enable(param_1, param_2, param_3)
undefined4 param_1; undefined4 param_2; undefined4 param_3;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  uRam0184d048 = 0x100;
  uRam0184d044 = 1;
  rcg_update_config(0x184d044);
  uRam0184d094 = 1;
  branch_clk_halt_check(0x184d094);
  uRam0184d004 = 0x100;
  uRam0184d000 = 1;
  uRam0184d008 = param_1;
  uRam0184d00c = param_2;
  uRam0184d010 = param_3;
  rcg_update_config(0x184d000);
  uRam0184d084 = 1;
  branch_clk_halt_check(0x184d084);
  iVar2 = clk_get_set_enable(s_mdss_esc0_clk_8f653be0,0,1);
  if (iVar2 != 0) {
    _dprintf(s_failed_to_set_esc0_clk_ret____d_8f653bf0);
    _panic();
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f603c70 | 276 bytes | clock_config_blsp_spi | matched */
void clock_config_blsp_spi(param_1, param_2)
int param_1; char param_2;
{
  char cVar1;
  undefined1 auStack_54 [64];
  int local_14;
  
  local_14 = iRam8f69d50c;
  if (param_1 != 1) {
    _dprintf(s_Incorrect_BLSP__d_configuration_8f653c14,param_1);
    _panic();
  }
  BIO_snprintf(auStack_54,0x40,s_blsp1_ahb_iface_clk_8f653c88);
  cVar1 = clk_get_set_enable(auStack_54,0,1);
  if (cVar1 == '\0') {
    BIO_snprintf(auStack_54,0x40,s_gcc_blsp1_qup_u_spi_apps_clk_8f653cbc,param_2 + '\x01');
    cVar1 = clk_get_set_enable(auStack_54,16000000,1);
    if (cVar1 != '\0') {
      _dprintf(s__s__Failed_to_enable__s_8f653cdc,s_clock_config_blsp_spi_8f653cf8,auStack_54);
    }
  }
  else {
    _dprintf(s__s__Failed_to_enable__s_clock_8f653c9c,s_clock_config_blsp_spi_8f653cf8,
                 auStack_54);
  }
  if (local_14 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




