/* Decompiled from stock aboot.bin — lib/openssl/crypto/rsa/rsa_asn1.c
 * 7 functions (7 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/rsa/rsa_asn1.c
 */

/* 0x8f63d3ec | 64 bytes | d2i_RSAPrivateKey | matched */
undefined4 d2i_RSAPrivateKey()
{
  if (true) {
    ASN1_item_d2i();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f63d42c | 64 bytes | i2d_RSAPrivateKey | matched */
undefined4 i2d_RSAPrivateKey(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  if (true) {
    FUN_8f638cc8(param_1,param_2,0x8f65e370);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f6498d0 | 124 bytes | rsa_cb | matched */
void rsa_cb(param_1, param_2)
int param_1; int * param_2;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == 0) {
    iVar3 = RSA_new();
    *param_2 = iVar3;
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 2;
    }
  }
  else if (param_1 == 2) {
    RSA_free(*param_2);
    *param_2 = 0;
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}




/* 0x8f64994c | 64 bytes | d2i_RSAPrivateKey | matched */
undefined4 d2i_RSAPrivateKey()
{
  if (true) {
    ASN1_item_d2i();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f64998c | 64 bytes | i2d_RSAPrivateKey | matched */
undefined4 i2d_RSAPrivateKey(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  if (true) {
    FUN_8f638cc8(param_1,param_2,0x8f66bb80);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f6499cc | 64 bytes | d2i_RSAPrivateKey | matched */
undefined4 d2i_RSAPrivateKey()
{
  if (true) {
    ASN1_item_d2i();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f649a0c | 64 bytes | i2d_RSAPrivateKey | matched */
undefined4 i2d_RSAPrivateKey(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  if (true) {
    FUN_8f638cc8(param_1,param_2,0x8f66bb64);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



