/* Decompiled from stock aboot.bin — platform/msm_shared/rpmb.c
 * 2 functions (2 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/rpmb.c
 */

/* 0x8f6205ac | 112 bytes | FUN_8f6205ac | unmatched */
undefined4 FUN_8f6205ac(param_1, param_2, param_3, param_4)
undefined4 param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = platform_read_boot_config();
  if (iVar2 != 0) {
    FUN_8f620cd8(uRam8f68b234,param_1,param_2,param_3,param_4);
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f62061c | 120 bytes | FUN_8f62061c | unmatched */
undefined4 FUN_8f62061c(param_1, param_2, param_3, param_4, param_5)
undefined4 param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4; undefined4 param_5;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = platform_read_boot_config();
  if (iVar2 != 0) {
    FUN_8f620ae4(uRam8f68b234,param_1,param_2,param_3,param_4,param_5);
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



