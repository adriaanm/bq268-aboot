/* Decompiled from stock aboot.bin — platform/msm_shared/rpmb/rpmb_listener.c
 * 3 functions (3 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/rpmb/rpmb_listener.c
 */

/* 0x8f620880 | 384 bytes | rpmb_cmd_handler | matched */
void rpmb_cmd_handler(param_1)
int * param_1;
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 extraout_r3;
  undefined1 uVar6;
  int iVar7;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == (int *)0x0) {
    _panic();
  }
  switch(*param_1) {
  case 0x101:
    piVar3 = (int *)BN_value_one();
    iVar2 = *piVar3;
    uVar6 = extraout_r3;
    if (piVar3 != (int *)0x0) {
      uVar6 = 0;
    }
    iVar7 = piVar3[1];
    iVar5 = piVar3[2];
    if (piVar3 != (int *)0x0) {
      *(undefined1 *)(param_1 + 2) = uVar6;
      *(undefined1 *)((int)param_1 + 9) = uVar6;
      *(undefined1 *)((int)param_1 + 10) = uVar6;
      *(undefined1 *)((int)param_1 + 0xb) = uVar6;
    }
    uVar4 = 0;
    param_1[3] = iVar2;
    param_1[4] = iVar7;
    param_1[5] = iVar5;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined1 *)((int)param_1 + 6) = 0;
    *(undefined1 *)((int)param_1 + 7) = 0;
    *(undefined1 *)(param_1 + 1) = 2;
    break;
  case 0x102:
  case 0x103:
    if (*param_1 == 0x103) {
      iVar2 = rpmb_write((int)param_1 + param_1[3],param_1[1],param_1[5],param_1 + 5,param_1 + 2);
      param_1[1] = iVar2;
    }
    else {
      iVar2 = rpmb_read((int)param_1 + param_1[3],param_1[1],param_1 + 5,param_1 + 2);
      param_1[1] = iVar2;
    }
    uVar4 = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
    *(undefined1 *)((int)param_1 + 0xe) = 0;
    *(undefined1 *)((int)param_1 + 0xf) = 0;
    *(undefined1 *)(param_1 + 3) = 0x14;
    break;
  case 0x104:
    uVar4 = 0xffffffff;
    break;
  default:
    _dprintf(s_Unsupported_Request_from_qseecom_8f65a614);
    _panic();
    uVar4 = 0;
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}




/* 0x8f620a10 | 128 bytes | rpmb_listener_start | matched */
undefined4 rpmb_listener_start()
{
  int iVar1;
  char *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  code *local_18;
  int local_14;
  
  local_24 = s_RPMB_system_services_8f65a63c;
  local_14 = iRam8f69d50c;
  local_18 = rpmb_cmd_handler;
  local_20 = 0x2000;
  local_1c = 0x6400;
  iVar1 = qseecom_register_listener(&local_24);
  if (iVar1 < 0) {
    _dprintf(s_Failed_to_register_rpmb_listener_8f65a654);
  }
  if (local_14 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}




/* 0x8f620a90 | 84 bytes | rpmb_listener_stop | matched */
undefined4 rpmb_listener_stop()
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = qseecom_deregister_listener();
  if (iVar2 < 0) {
    _dprintf(s_Failed_to_unregister_rpmb_listen_8f65a678);
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



