/* Decompiled from stock aboot.bin — platform/msm_shared/crypto_hash.c
 * 2 functions (2 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/crypto_hash.c
 */

/* 0x8f619c1c | 156 bytes | crypto_sha1_init.constprop.0 | matched */
void crypto_sha1_init.constprop.0()
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uStack_34;
  undefined4 local_30 [5];
  int local_1c;
  
  local_30[0] = uRam8f6593ec;
  local_30[1] = uRam8f6593f0;
  local_30[2] = uRam8f6593f4;
  local_30[3] = uRam8f6593f8;
  local_30[4] = uRam8f6593fc;
  local_1c = iRam8f69d50c;
  uRam8f68b01c = 0;
  uRam8f68b020 = 0;
  memset(0x8f68b024,0,0x40);
  puVar1 = (undefined4 *)0x8f68b06c;
  puVar2 = &uStack_34;
  do {
    puVar2 = puVar2 + 1;
    puVar1 = puVar1 + 1;
    *puVar1 = *puVar2;
  } while (puVar2 != local_30 + 4);
  uRam8f68b064 = 0;
  if (local_1c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f619d54 | 432 bytes | do_sha_update.constprop.2 | matched */
undefined4 do_sha_update.constprop.2(param_1, param_2, param_3, param_4)
int param_1; int param_2; int param_3; undefined4 param_4;
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int local_30;
  int local_2c;
  
  uVar7 = (uint)*(byte *)(param_1 + 0x48);
  iVar3 = 0;
  local_2c = iRam8f69d50c;
  uVar5 = 1;
  local_30 = 1;
  while( true ) {
    uVar1 = FUN_8f61ae00();
    uVar2 = (param_3 + uVar7) - iVar3;
    iVar6 = param_2;
    if (uVar1 < uVar2) {
      uVar2 = FUN_8f61ae00();
      if (*(byte *)(param_1 + 0x48) == 0) {
        iVar6 = param_2 + (iVar3 - uVar7);
        uVar1 = uVar2;
      }
      else {
        uVar1 = uVar2 - *(byte *)(param_1 + 0x48);
      }
      iVar4 = 0;
    }
    else {
      iVar4 = 1;
      if (*(byte *)(param_1 + 0x48) == 0) {
        uVar1 = uVar2 - uVar7;
        iVar6 = param_2 + (iVar3 - uVar7);
      }
      else {
        uVar1 = uVar2 - *(byte *)(param_1 + 0x48);
      }
    }
    crypto_set_sha_ctx(param_1,uVar2,param_4,uVar5,iVar4);
    crypto_send_data(param_1,iVar6,uVar1,uVar2,&local_30);
    if (local_30 != 1) {
      _dprintf(s__do_sha_update_returns_error_fro_8f65941f + 1);
      uVar5 = 2;
      goto LAB_8f619ec8;
    }
    crypto_get_digest(param_1 + 0x54,&local_30,param_4,iVar4);
    if (local_30 != 1) {
      _dprintf(s_do_sha_update_returns_error_from_8f659454);
      uVar5 = 2;
      goto LAB_8f619ec8;
    }
    if (iVar4 == 0) {
      FUN_8f61adbc(param_1);
    }
    iVar3 = iVar3 + uVar2;
    *(undefined1 *)(param_1 + 0x48) = 0;
    if (param_3 + uVar7 == iVar3) break;
    uVar5 = 0;
  }
  uVar5 = 0;
LAB_8f619ec8:
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return 0;
}



