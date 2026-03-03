/* Decompiled from stock aboot.bin — platform/msm_shared/rpm-smd.c
 * 3 functions (3 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/rpm-smd.c
 */

/* 0x8f6099c8 | 68 bytes | rpm_smd_init | matched */
void rpm_smd_init()
{
  if (true) {
    smd_init(0x8f69d538,0xf);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f609a4c | 160 bytes | rpm_smd_recv_data | matched */
undefined4 rpm_smd_recv_data(param_1)
undefined4 param_1;
{
  undefined4 uVar1;
  int local_20;
  int local_1c;
  int local_c;
  
  local_c = iRam8f69d50c;
  smd_read(0x8f69d538,param_1,0xf,&local_20);
  arch_invalidate_cache_range(&local_20,8);
  if (((local_20 == 0x646d63) || (local_20 == 0x716572)) && (local_1c == 0xc)) {
    uVar1 = 0x14;
  }
  else {
    _dprintf(s_Received_ERROR_ACK_8f655230);
    uVar1 = 1;
  }
  if (local_c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar1);
}



/* 0x8f609aec | 440 bytes | rpm_smd_send_data | matched */
void rpm_smd_send_data(param_1, param_2, param_3)
undefined4 * param_1; int param_2; int param_3;
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  
  local_48 = 0;
  local_24 = iRam8f69d50c;
  if (param_3 == 0) {
    local_30 = param_1[1];
    local_34 = *param_1;
    iRam8f688c20 = iRam8f688c20 + 1;
    local_40 = param_2 + 0x14;
    local_44 = 0x716572;
    local_3c = iRam8f688c20;
    local_38 = param_3;
    local_2c = param_2;
    fill_kvp_object(&local_28,param_1,param_2);
    iVar4 = local_2c + 0x28;
    iVar1 = malloc(iVar4);
    if (iVar1 == 0) {
      _panic();
    }
    memmove(iVar1,&local_44,8);
    memmove(iVar1 + 8,&local_3c,0x14);
    memmove(iVar1 + 0x1c,local_28,param_2);
    uVar3 = smd_write(0x8f69d538,iVar1,iVar4,0xf);
    uVar2 = rpm_smd_recv_data(&local_48);
    smd_signal_read_complete(0x8f69d538,uVar2);
    app_info_LHASH_COMP(iVar1);
    free_kvp_object(&local_28);
  }
  else if (param_3 == 1) {
    local_40 = 8;
    local_44 = 0x646d63;
    fill_kvp_object(&local_3c,param_1,param_2);
    uVar3 = smd_write(0x8f69d538,&local_44,0xc,0xf);
    free_kvp_object(&local_3c);
  }
  else {
    uVar3 = 0;
  }
  if (local_24 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}



