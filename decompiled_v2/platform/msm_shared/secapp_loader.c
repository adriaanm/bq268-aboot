/* Decompiled from stock aboot.bin — platform/msm_shared/secapp_loader.c
 * 3 functions (3 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/secapp_loader.c
 */

/* 0x8f6095bc | 128 bytes | load_sec_app | matched */
undefined4 load_sec_app()
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam8f69d50c;
  iRam8f688c18 = qseecom_start_app(s__keymaster_8f65508b + 1);
  if (iRam8f688c18 < 1) {
    _dprintf(s_Failure_to_load_TZ_app__lksecapp_8f655098,iRam8f688c18);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    uRam8f688c1c = 1;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}




/* 0x8f60967c | 144 bytes | send_delete_keys_to_tz | matched */
void send_delete_keys_to_tz()
{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  local_1c = 0x10e;
  local_14 = iRam8f69d50c;
  local_18 = 0;
  iVar1 = qseecom_send_command(uRam8f688c18,&local_1c,4,&local_18,4);
  if ((iVar1 < 0) || (local_18 < 0)) {
    _dprintf(s_Failed_to_send_delete_keys_comma_8f6550c8);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  if (local_14 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}




/* 0x8f60970c | 240 bytes | send_milestone_call_to_tz | matched */
undefined4 send_milestone_call_to_tz()
{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  local_1c = 0x204;
  local_14 = iRam8f69d50c;
  local_18 = 0;
  iVar1 = qseecom_send_command(uRam8f688c18,&local_1c,4,&local_18,4);
  if ((iVar1 < 0) || (local_18 < 0)) {
    _dprintf(s_Failed_to_send_milestone_end_com_8f6550f8);
    iVar1 = -1;
  }
  else {
    uVar2 = qseecom_get_version();
    iVar3 = allow_set_fuse();
    if (iVar3 == 0) {
      _dprintf(s_send_milestone_call_to_tz__TZ_di_8f65517c,uVar2 >> 0x16,(uVar2 << 10) >> 0x16,
                   uVar2 & 0x3ff);
    }
    else {
      iVar1 = set_tamper_fuse_cmd(0xb);
      if (iVar1 != 0) {
        _dprintf(s_send_milestone_call_to_tz__set_t_8f65512c);
      }
      _dprintf(s_Success_8f6551e4);
      iVar1 = 0;
    }
  }
  if (local_14 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}




