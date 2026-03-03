/* Decompiled from stock aboot.bin — platform/msm_shared/rpmb/rpmb.c
 * 6 functions (6 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/rpmb/rpmb.c
 */

/* 0x8f620498 | 216 bytes | rpmb_init | matched */
undefined4 rpmb_init()
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = iRam8f69d50c;
  iRam8f68b234 = board_platform_id();
  iVar2 = platform_boot_dev_isemmc();
  if (iVar2 != 0) {
    iVar2 = *(int *)(iRam8f68b234 + 0x58);
    uRam8f69dda4 = *(uint *)(iRam8f68b234 + 0x74) >> 9;
    if ((iVar2 == 0) || ((7 < *(byte *)(iVar2 + 0xc0) && ((*(byte *)(iVar2 + 0xa6) & 0x10) != 0))))
    {
      uRam8f69dda8 = 0x20;
    }
    else {
      uRam8f69dda8 = 1;
    }
    uVar3 = qseecom_get_version();
    if (uVar3 < 0x1000000) {
      uRam8f69dda8 = 1;
    }
    uRam8f69ddac = 3;
  }
  iVar2 = rpmb_listener_start();
  if (iVar2 < 0) {
    _dprintf(s_Error_registering_the_handler_8f65a4e4);
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return 0;
}




/* 0x8f6205ac | 112 bytes | rpmb_read | matched */
undefined4 rpmb_read(param_1, param_2, param_3, param_4)
undefined4 param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = platform_boot_dev_isemmc();
  if (iVar2 != 0) {
    rpmb_read_emmc(uRam8f68b234,param_1,param_2,param_3,param_4);
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f62061c | 120 bytes | rpmb_write | matched */
undefined4 rpmb_write(param_1, param_2, param_3, param_4, param_5)
undefined4 param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4; undefined4 param_5;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = platform_boot_dev_isemmc();
  if (iVar2 != 0) {
    rpmb_write_emmc(uRam8f68b234,param_1,param_2,param_3,param_4,param_5);
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f620694 | 184 bytes | read_device_info_rpmb | matched */
undefined4 read_device_info_rpmb(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  
  local_34 = 0x202;
  local_1c = iRam8f69d50c;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_30 = param_1;
  local_2c = param_2;
  arch_clean_invalidate_cache_range();
  uVar1 = board_platform_id();
  iVar2 = qseecom_send_command(uVar1,&local_34,0xc,&local_28,0xc);
  arch_invalidate_cache_range(param_1,param_2);
  if ((iVar2 < 0) || (local_20 < 0)) {
    _dprintf(s_Reading_device_info_failed__Erro_8f65a504);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  if (local_1c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return 0;
}



/* 0x8f62074c | 184 bytes | read_device_info_rpmb | matched */
undefined4 read_device_info_rpmb(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  
  local_34 = 0x203;
  local_1c = iRam8f69d50c;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_30 = param_1;
  local_2c = param_2;
  arch_clean_invalidate_cache_range();
  uVar1 = board_platform_id();
  iVar2 = qseecom_send_command(uVar1,&local_34,0xc,&local_28,0xc);
  arch_invalidate_cache_range(param_1,param_2);
  if ((iVar2 < 0) || (local_20 < 0)) {
    _dprintf(s_Writing_device_info_failed__Erro_8f65a52c);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  if (local_1c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return 0;
}




/* 0x8f620804 | 124 bytes | rpmb_uninit | matched */
undefined4 rpmb_uninit()
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = rpmb_listener_stop(0x2000);
  if (iVar2 < 0) {
    _dprintf(s_Failed_to_stop_Qseecom_Listener_8f65a5a8);
  }
  else {
    iVar2 = qseecom_exit();
    if (iVar2 < 0) {
      _dprintf(s_Failed_to_exit_qseecom_8f65a5cc);
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



