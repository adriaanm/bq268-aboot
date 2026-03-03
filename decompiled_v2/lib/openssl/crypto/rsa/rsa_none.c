/* Decompiled from stock aboot.bin — lib/openssl/crypto/rsa/rsa_none.c
 * 2 functions (2 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/rsa/rsa_none.c
 */

/* 0x8f64b3c8 | 160 bytes | RSA_padding_add_none | matched */
undefined4 RSA_padding_add_none(param_1, param_2, param_3, param_4)
undefined4 param_1; int param_2; undefined4 param_3; int param_4;
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam8f69d50c;
  if (param_2 < param_4) {
    ERR_put_error(4,0x6b,0x6e,s_lib_openssl_crypto_rsa_rsa_none__8f66bca0,0x46);
    uVar2 = 0;
  }
  else if (param_4 < param_2) {
    ERR_put_error(4,0x6b,0x7a,s_lib_openssl_crypto_rsa_rsa_none__8f66bca0,0x4c);
    uVar2 = 0;
  }
  else {
    memmove(param_1,param_3,param_4);
    uVar2 = 1;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



/* 0x8f64b468 | 152 bytes | RSA_padding_check_none | matched */
undefined4 RSA_padding_check_none(param_1, param_2, param_3, param_4)
int param_1; int param_2; undefined4 param_3; int param_4;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (param_2 < param_4) {
    ERR_put_error(4,0x6f,0x6d,s_lib_openssl_crypto_rsa_rsa_none__8f66bca0,0x5a);
    param_2 = -1;
  }
  else {
    memset(param_1,0,param_2 - param_4);
    memmove(param_1 + (param_2 - param_4),param_3,param_4);
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_2);
}



