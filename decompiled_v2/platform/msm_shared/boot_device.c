/* Decompiled from stock aboot.bin — platform/msm_shared/boot_device.c
 * 2 functions (2 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/boot_device.c
 */

/* 0x8f62017c | 76 bytes | platform_boot_dev_isemmc | matched */
undefined4 platform_boot_dev_isemmc()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail((uRam8f68b230 & 0xfffffffd) == 0);
  }
                    /* WARNING: Could not recover jumptable at 0x8f6201c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return 0;
}



/* 0x8f6201c8 | 240 bytes | platform_boot_dev_cmdline | matched */
void platform_boot_dev_cmdline(param_1)
undefined4 param_1;
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = iRam8f69d50c;
  puVar2 = (undefined4 *)board_platform_id();
  if (false) {
switchD_8f620200_caseD_1:
    _dprintf(s_ERROR__Unexpected_boot_device_va_8f65a3e8);
    _panic();
    if (iVar1 == iRam8f69d50c) {
      return;
    }
  }
  else {
    switch(uRam8f68b230) {
    case 0:
    case 2:
      if (iVar1 == iRam8f69d50c) {
        BIO_snprintf(param_1,0xf,0x8f65a3d0,*puVar2);
        return;
      }
      break;
    default:
      goto switchD_8f620200_caseD_1;
    case 4:
    case 5:
      if (iVar1 == iRam8f69d50c) {
        BIO_snprintf(param_1,0xf,0x8f65a3dc,puVar2[1]);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




