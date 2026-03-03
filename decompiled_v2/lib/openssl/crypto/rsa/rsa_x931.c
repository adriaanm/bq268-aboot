/* Decompiled from stock aboot.bin — lib/openssl/crypto/rsa/rsa_x931.c
 * 2 functions (2 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/rsa/rsa_x931.c
 */

/* 0x8f64bfc8 | 216 bytes | RSA_padding_add_X931 | matched */
undefined4 RSA_padding_add_X931(param_1, param_2, param_3, param_4)
undefined1 * param_1; int param_2; undefined4 param_3; int param_4;
{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  
  iVar1 = iRam8f69d50c;
  param_2 = param_2 - param_4;
  if (param_2 + -2 < 0) {
    ERR_put_error(4,0x7f,0x6e,s_lib_openssl_crypto_rsa_rsa_x931__8f66bd40,0x50);
    uVar2 = 0xffffffff;
  }
  else {
    if (param_2 == 2) {
      *param_1 = 0x6a;
    }
    else {
      puVar3 = param_1 + 1;
      *param_1 = 0x6b;
      param_1 = puVar3;
      if (param_2 + -2 != 1) {
        param_1 = puVar3 + param_2 + -3;
        memset(puVar3,0xbb);
      }
      *param_1 = 0xba;
    }
    memmove(param_1 + 1,param_3,param_4);
    uVar2 = 1;
    (param_1 + 1)[param_4] = 0xcc;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



/* 0x8f64c0a0 | 368 bytes | RSA_padding_check_X931 | matched */
undefined4 RSA_padding_check_X931(param_1, param_2, param_3, param_4, param_5)
undefined4 param_1; undefined4 param_2; char * param_3; int param_4; int param_5;
{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  
  iVar2 = iRam8f69d50c;
  if ((param_5 == param_4) && ((byte)(*param_3 + 0x96U) < 2)) {
    if (*param_3 == 'k') {
      param_5 = param_5 + -3;
      if (0 < param_5) {
        if (param_3[1] != -0x46) {
          if (param_3[1] == -0x45) {
            iVar4 = 0;
            pcVar3 = param_3 + 2;
            do {
              iVar4 = iVar4 + 1;
              param_3 = pcVar3;
              if (param_5 == iVar4) {
LAB_8f64c164:
                param_5 = param_5 - iVar4;
                if (iVar4 == 0) goto LAB_8f64c170;
                goto LAB_8f64c0e8;
              }
              param_3 = pcVar3 + 1;
              cVar1 = *pcVar3;
              if (cVar1 == -0x46) goto LAB_8f64c164;
              pcVar3 = param_3;
            } while (cVar1 == -0x45);
          }
          ERR_put_error(4,0x80,0x8a,s_lib_openssl_crypto_rsa_rsa_x931__8f66bd40,0x81);
          param_5 = -1;
          goto LAB_8f64c100;
        }
      }
LAB_8f64c170:
      ERR_put_error(4,0x80,0x8a,s_lib_openssl_crypto_rsa_rsa_x931__8f66bd40,0x8a);
      param_5 = -1;
    }
    else {
      param_3 = param_3 + 1;
      param_5 = param_5 + -2;
LAB_8f64c0e8:
      if (param_3[param_5] == -0x34) {
        memmove(param_1,param_3,param_5);
      }
      else {
        ERR_put_error(4,0x80,0x8b,s_lib_openssl_crypto_rsa_rsa_x931__8f66bd40,0x93);
        param_5 = -1;
      }
    }
  }
  else {
    ERR_put_error(4,0x80,0x89,s_lib_openssl_crypto_rsa_rsa_x931__8f66bd40,0x72);
    param_5 = -1;
  }
LAB_8f64c100:
  if (iVar2 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_5);
}



