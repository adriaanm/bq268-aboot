/* Decompiled from stock aboot.bin — platform/msm_shared/reboot.c
 * 4 functions (3 matched + 1 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/reboot.c
 */

/* 0x8f6200ec | 152 bytes | FUN_8f6200ec | unmatched */
void FUN_8f6200ec()
{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = iRam8f69d50c;
  iRam8f68b230 = boot_device_mask(uRam0005e02c);
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uRam8f673aec = uRam8f673aec | iRam8f68b230 << 0x10;
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f613010. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f6202d0 | 80 bytes | check_hard_reboot_mode | matched */
void check_hard_reboot_mode()
{
  int iVar1;
  uint uVar2;
  
  iVar1 = iRam8f69d50c;
  uVar2 = pm8x41_reg_read(0x88f);
  pm8x41_reg_write(0x88f,uVar2 & 3);
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail((uVar2 << 0x16) >> 0x18);
}



/* 0x8f620320 | 224 bytes | reboot_device | matched */
void reboot_device(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar1 = iRam8f69d50c;
  iVar2 = set_download_mode();
  if (iVar2 == 0) {
    if (param_1 + 0xfffffffU < 2) {
      uVar3 = 1;
    }
    else {
      uVar4 = pm8x41_reg_read(0x88f);
      pm8x41_reg_write(0x88f,(uVar4 | param_1 << 2) & 0xff);
      uVar3 = 7;
    }
    FUN_8f601358(uVar3);
    iVar2 = is_scm_call_available(9,1);
    if ((0 < iVar2) && (iVar2 = scm_halt_pmic_arbiter(), iVar2 != 0)) {
      _dprintf(s_Failed_to_halt_pmic_arbiter___d_8f65a45c);
    }
    uRam004ab000 = 0;
    iVar2 = qgic_dist_init(5000);
  }
  if (iVar1 == iRam8f69d50c) {
    _dprintf();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}




/* 0x8f620400 | 152 bytes | shutdown_device | matched */
void shutdown_device()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  _dprintf(s_Going_down_for_shutdown__8f65a494);
  FUN_8f601358(4);
  uRam004ab000 = 0;
  qgic_dist_init(5000);
  _dprintf(s_Shutdown_failed_8f65a4b0);
  _panic();
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




