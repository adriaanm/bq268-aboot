/* Decompiled from stock aboot.bin — platform/msm8909/platform.c
 * 7 functions (7 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm8909/platform.c
 */

/* 0x8f602b24 | 64 bytes | platform_get_sclk_count | matched */
undefined4 platform_get_sclk_count()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f602b5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uRam004a3000);
}




/* 0x8f602b64 | 60 bytes | get_bs_info_addr | matched */
undefined4 get_bs_info_addr()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f602b98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0x86006b0);
}




/* 0x8f602dfc | 104 bytes | platform_get_smem_base_addr | matched */
undefined4 platform_get_smem_base_addr()
{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((piRam0193d000 == (int *)0x0) || (*piRam0193d000 != 0x49494953)) {
    iVar1 = -0x78300000;
  }
  else {
    iVar1 = piRam0193d000[2];
  }
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x8f602e5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return 0;
}




/* 0x8f602e64 | 84 bytes | platform_get_tz_app_add | matched */
undefined4 platform_get_tz_app_add()
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = iRam8f69d50c;
  iVar2 = is_scm_armv8_support();
  if (iVar2 == 0) {
    uVar3 = 0x87a00000;
  }
  else {
    uVar3 = 0x87900000;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return 0;
}




/* 0x8f602eb8 | 68 bytes | platform_get_tz_app_size | matched */
undefined4 platform_get_tz_app_size()
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = iRam8f69d50c;
  iVar2 = is_scm_armv8_support();
  if (iVar2 == 0) {
    uVar3 = 0x200000;
  }
  else {
    uVar3 = 0x300000;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return 0;
}



/* 0x8f602efc | 56 bytes | boot_device_mask | matched */
undefined4 boot_device_mask(param_1)
int param_1;
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f602f2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail((uint)(param_1 << 0x1c) >> 0x1d);
}




/* 0x8f602f34 | 64 bytes | platform_detect_panel | matched */
undefined4 platform_detect_panel()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f602f6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail((uint)(iRam0005e004 << 2) >> 0x1e);
}



