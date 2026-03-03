/* Decompiled from stock aboot.bin — platform/msm8909/gpio.c
 * 4 functions (4 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm8909/gpio.c
 */

/* 0x8f603dc8 | 84 bytes | gpio_tlmm_config | matched */
void gpio_tlmm_config(param_1, param_2, param_3, param_4, param_5, param_6)
int param_1; int param_2; undefined4 param_3; uint param_4; byte param_5; int param_6;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  *(uint *)((param_1 + 0x1000) * 0x1000) =
       param_4 | (uint)param_5 << 6 | param_6 << 9 | param_2 << 2;
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f603e1c | 64 bytes | gpio_set | matched */
undefined4 gpio_set(param_1, param_2)
int param_1; undefined4 param_2;
{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = iRam8f69d50c;
  *(undefined4 *)(param_1 * 0x1000 + 0x1000004) = param_2;
  if (iVar1 == iRam8f69d50c) {
                    /* WARNING: Could not recover jumptable at 0x8f603e54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f603e5c | 68 bytes | gpio_status | matched */
undefined4 gpio_status(param_1)
int param_1;
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f603e98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*(uint *)(param_1 * 0x1000 + 0x1000004) & 1);
}



/* 0x8f603ea0 | 240 bytes | gpio_config_blsp_spi | matched */
void gpio_config_blsp_spi(param_1, param_2)
int param_1; int param_2;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == 1) {
    if (param_2 == 4) {
      uRam01010000 = 0x3c4;
      uRam01011000 = 0x3c4;
      uRam01012000 = 0x3c4;
      uRam01013000 = 0x3c4;
    }
    else {
      _dprintf(s_Incorrect_QUP_id__d_8f654098);
      _panic();
    }
  }
  else {
    _dprintf(s_Incorrect_BLSP_id__d_8f6540c8,param_1);
    _panic();
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




