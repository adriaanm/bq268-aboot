/* Decompiled from stock aboot.bin — dev/pmic/pmi8994/pm_fg_driver.c
 * 2 functions (2 matched)
 * Compare with: /tmp/lk-build/lk-c25/dev/pmic/pmi8994/pm_fg_driver.c
 */

/* 0x8f62e1b4 | 104 bytes | pm_fg_driver_init | matched */
void pm_fg_driver_init(param_1)
int param_1;
{
  param_1 = param_1 * 0xc;
  *(undefined4 *)(param_1 + -0x7094bb50) = 0x8f680b74;
  *(undefined4 *)(param_1 + -0x7094bb4c) = 0x8f680b64;
  *(undefined1 *)(param_1 + -0x7094bb48) = 0;
  if (true) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f62e21c | 76 bytes | pm_fg_get_data | matched */
undefined4 pm_fg_get_data(param_1)
uint param_1;
{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 < 4) {
    iVar1 = param_1 * 0xc + -0x7094bb50;
  }
  else {
    iVar1 = 0;
  }
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f62e260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}




