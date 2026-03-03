/* Decompiled from stock aboot.bin — platform/msm_shared/qtimer_mmap.c
 * 3 functions (3 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/qtimer_mmap.c
 */

/* 0x8f611a48 | 244 bytes | qtimer_set_physical_timer | matched */
void qtimer_set_physical_timer(param_1, param_2, param_3)
int param_1; undefined4 param_2; undefined4 param_3;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  uRam0b02102c = uRam0b02102c & 0xfffffffe | 2;
  DataSynchronizationBarrier(0xf);
  iVar2 = board_platform_id();
  uRam0b021028 = (uint)(param_1 * iVar2) / 1000;
  DataSynchronizationBarrier(0xf);
  iRam8f688dd4 = param_1;
  uRam8f688dd8 = param_3;
  uRam8f688ddc = param_2;
  uRam8f688de0 = uRam0b021028;
  display_bootveri[...](0x28,0x8f6119a8,0);
  delay(0x28);
  uRam0b02102c = uRam0b02102c & 0xfffffffd | 1;
  DataSynchronizationBarrier(0xf);
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f611b3c | 60 bytes | qtimer_get_frequency | matched */
undefined4 qtimer_get_frequency()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f611b70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(19200000);
}




/* 0x8f611bd0 | 92 bytes | qtimer_get_phy_timer_cnt | matched */
undefined4 qtimer_get_phy_timer_cnt()
{
  do {
  } while (false);
  if (true) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uRam0b021000);
}



