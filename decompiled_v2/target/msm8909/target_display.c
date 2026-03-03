/* Decompiled from stock aboot.bin — target/msm8909/target_display.c
 * 4 functions (4 matched)
 * Compare with: /tmp/lk-build/lk-c25/target/msm8909/target_display.c
 */

/* 0x8f60153c | 88 bytes | dsi_pll_toggle_lock_detect_8909 | matched */
void dsi_pll_toggle_lock_detect_8909(param_1)
int param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  *(undefined4 *)(param_1 + 100) = 4;
  udelay(1);
  *(undefined4 *)(param_1 + 100) = 5;
  if (iVar1 == iRam8f69d50c) {
    udelay(0x200);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f601594 | 136 bytes | target_splash_disable | matched */
undefined4 target_splash_disable()
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = iRam8f69d50c;
  iVar2 = board_hardware_id();
  iVar3 = board_hardware_subtype();
  iVar4 = board_platform_id();
  if (iVar4 == 0x109) {
    if ((iVar3 == 8 && iVar2 == 8) || ((uVar5 = 0, iVar2 == 0x15 && (iVar3 - 2U < 2)))) {
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 0;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return 0;
}



/* 0x8f601bb0 | 156 bytes | target_dsi_phy_config | matched */
void target_dsi_phy_config(param_1)
int param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  memmove(param_1,0x8f6532f8,0x1c);
  memmove(param_1 + 0xbc,0x8f653270,0x10);
  memmove(param_1 + 0xcc,0x8f653238,8);
  memmove(param_1 + 0xf4,0x8f6532f0,6);
  memmove(param_1 + 0xfa,0x8f653240,0x2d);
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}



/* 0x8f601cb8 | 276 bytes | target_display_init | matched */
void target_display_init()
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_170 [176];
  undefined1 auStack_c0 [128];
  int local_40;
  int local_3c;
  int local_14;
  
  local_14 = iRam8f69d50c;
  pm_pwm_config();
  mdss_dsi_get_oem_data(auStack_170);
  memmove(auStack_c0,auStack_170,0xac);
  iVar1 = strcmp(auStack_c0,0x8f6532c8);
  if ((((iVar1 != 0) && (iVar1 = strcmp(auStack_c0,s_sim_video_panel_8f6532d0), iVar1 != 0))
      && (iVar1 = strcmp(auStack_c0,s_sim_cmd_panel_8f6532e0), iVar1 != 0)) &&
     ((local_3c == 0 && (iVar1 = target_splash_disable(), iVar1 == 0)))) {
    uVar3 = 0;
    do {
      target_force_cont_splash_disable(0);
      iVar1 = mdss_dsi_mipi_dfps_config(auStack_c0,6,0x83200000);
      if (iVar1 == -0x18 || iVar1 == 0) break;
      uVar3 = uVar3 + 1;
      target_force_cont_splash_disable();
      msm_display_init();
      uVar2 = oem_panel_max_auto_detect_panels();
    } while (uVar3 <= uVar2);
    if (local_40 == 0) {
      target_force_cont_splash_disable(1);
    }
  }
  if (local_14 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




