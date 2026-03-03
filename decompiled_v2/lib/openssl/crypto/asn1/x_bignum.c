/* Decompiled from stock aboot.bin — lib/openssl/crypto/asn1/x_bignum.c
 * 4 functions (4 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/asn1/x_bignum.c
 */

/* 0x8f63c24c | 156 bytes | bn_i2c | matched */
void bn_i2c(param_1, param_2)
int * param_1; undefined1 * param_2;
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = iRam8f69d50c;
  iVar4 = *param_1;
  if (iVar4 == 0) {
    iVar4 = -1;
  }
  else {
    uVar2 = BN_num_bits(iVar4);
    uVar2 = (uint)((uVar2 & 7) == 0);
    if (param_2 != (undefined1 *)0x0) {
      if (uVar2 != 0) {
        *param_2 = 0;
        param_2 = param_2 + 1;
      }
      BN_bn2bin(iVar4,param_2);
    }
    iVar4 = BN_num_bits(iVar4);
    iVar3 = iVar4 + 7;
    if (iVar3 < 0) {
      iVar3 = iVar4 + 0xe;
    }
    iVar4 = uVar2 + (iVar3 >> 3);
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}



/* 0x8f63c2e8 | 100 bytes | bn_free | matched */
void bn_free(param_1, param_2)
int * param_1; int param_2;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (*param_1 != 0) {
    if ((*(uint *)(param_2 + 0x14) & 1) == 0) {
      BN_free();
    }
    else {
      BN_clear_free();
    }
    *param_1 = 0;
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f63c34c | 72 bytes | bn_new | matched */
void bn_new(param_1)
int * param_1;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = BN_new();
  *param_1 = iVar2;
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2 != 0);
}



/* 0x8f63c394 | 152 bytes | bn_c2i | matched */
void bn_c2i(param_1, param_2, param_3, param_4, param_5, param_6)
int * param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4; undefined4 param_5; undefined4 param_6;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = *param_1;
  if (iVar2 == 0) {
    iVar2 = BN_new();
    *param_1 = iVar2;
  }
  iVar2 = BN_bin2bn(param_2,param_3,iVar2);
  if (iVar2 == 0) {
    bn_free(param_1,param_6);
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2 != 0);
}



