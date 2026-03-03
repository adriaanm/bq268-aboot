/* Decompiled from stock aboot.bin — lib/openssl/crypto/asn1/x_pubkey.c
 * 3 functions (3 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/asn1/x_pubkey.c
 */

/* 0x8f63d0fc | 80 bytes | pubkey_cb | matched */
void pubkey_cb(param_1, param_2)
int param_1; int * param_2;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == 3) {
    EVP_PKEY_free(*(undefined4 *)(*param_2 + 8));
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(1);
}



/* 0x8f63d2e0 | 148 bytes | X509_PUBKEY_set0_param | matched */
undefined4 X509_PUBKEY_set0_param(param_1)
undefined4 * param_1;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_stack_00000000 = 0;
  undefined4 in_stack_00000004 = 0;
  
  iVar1 = iRam8f69d50c;
  iVar2 = X509_ALGOR_set0(*param_1);
  uVar3 = 0;
  if (iVar2 != 0) {
    if (in_stack_00000000 == 0) {
      uVar3 = 1;
    }
    else {
      puVar4 = (undefined4 *)param_1[1];
      if (puVar4[2] != 0) {
        CRYPTO_free();
        puVar4 = (undefined4 *)param_1[1];
      }
      uVar3 = 1;
      puVar4[2] = in_stack_00000000;
      *puVar4 = in_stack_00000004;
      puVar4[3] = puVar4[3] & 0xfffffff0 | 8;
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}



/* 0x8f63d374 | 120 bytes | X509_PUBKEY_get0_param | matched */
undefined4 X509_PUBKEY_get0_param(param_1, param_2, param_3, param_4, param_5)
undefined4 * param_1; undefined4 * param_2; undefined4 * param_3; undefined4 * param_4; undefined4 * param_5;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *(undefined4 *)*param_5;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_5[1] + 8);
    *param_3 = *(undefined4 *)param_5[1];
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *param_5;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return 0;
}




