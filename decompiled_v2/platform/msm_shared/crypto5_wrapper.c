/* Decompiled from stock aboot.bin — platform/msm_shared/crypto5_wrapper.c
 * 4 functions (4 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/crypto5_wrapper.c
 */

/* 0x8f61abf4 | 68 bytes | ce_clock_init | matched */
void ce_clock_init()
{
  if (true) {
    clock_config_ce(uRam8f68b0fc);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f61acac | 116 bytes | crypto_set_sha_ctx | matched */
void crypto_set_sha_ctx(param_1, param_2, param_3, param_4, param_5)
int param_1; undefined4 param_2; undefined4 param_3; int param_4; int param_5;
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)(param_4 != 0);
  *(uint *)(param_1 + 0x50) = uVar3;
  iVar1 = iRam8f69d50c;
  if (param_5 != 0) {
    uVar3 = *(uint *)(param_1 + 0x50);
  }
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  if (param_5 != 0) {
    *(uint *)(param_1 + 0x50) = uVar3 | 2;
  }
  crypto5_set_ctx(0x8f68b0f8,param_1);
  iVar2 = iRam8f69d50c;
  *(undefined4 *)(param_1 + 0x50) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x8f61ad20 | 80 bytes | crypto_send_data | matched */
void crypto_send_data(param_1, param_2, param_3, param_4, param_5)
undefined4 param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4; undefined4 * param_5;
{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  iVar1 = iRam8f69d50c;
  uVar2 = crypto5_send_data(0x8f68b0f8,param_1,param_2);
  bVar3 = iVar1 == iRam8f69d50c;
  *param_5 = uVar2;
  if (bVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f61ad70 | 76 bytes | crypto_get_digest | matched */
void crypto_get_digest(param_1, param_2)
undefined4 param_1; undefined4 * param_2;
{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  iVar1 = iRam8f69d50c;
  uVar2 = crypto5_get_digest(0x8f68b0f8,param_1);
  bVar3 = iVar1 == iRam8f69d50c;
  *param_2 = uVar2;
  if (bVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



