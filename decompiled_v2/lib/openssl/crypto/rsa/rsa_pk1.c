/* Decompiled from stock aboot.bin — lib/openssl/crypto/rsa/rsa_pk1.c
 * 4 functions (4 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/rsa/rsa_pk1.c
 */

/* 0x8f64b500 | 188 bytes | RSA_padding_add_PKCS1_type_1 | matched */
undefined4 RSA_padding_add_PKCS1_type_1(param_1, param_2, param_3, param_4)
undefined1 * param_1; int param_2; undefined4 param_3; int param_4;
{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  
  iVar2 = iRam8f69d50c;
  bVar1 = param_2 + -0xb < param_4;
  if (bVar1) {
    ERR_put_error(4,0x6c,0x6e,s_lib_openssl_crypto_rsa_rsa_pk1_c_8f66bcc4,0x49);
  }
  else {
    iVar4 = (param_2 + -3) - param_4;
    puVar3 = param_1 + 2;
    *param_1 = 0;
    param_1[1] = 1;
    memset(puVar3,0xff,iVar4);
    puVar3[iVar4] = 0;
    memmove(puVar3 + iVar4 + 1,param_3,param_4);
  }
  if (iVar2 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(!bVar1);
}



/* 0x8f64b5bc | 416 bytes | RSA_padding_check_PKCS1_type_1 | matched */
undefined4 RSA_padding_check_PKCS1_type_1(param_1, param_2, param_3, param_4, param_5)
undefined4 param_1; int param_2; char * param_3; int param_4; int param_5;
{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char cVar5;
  
  iVar1 = iRam8f69d50c;
  if ((param_4 + 1 != param_5) || (pcVar3 = param_3 + 1, *param_3 != '\x01')) {
    ERR_put_error(4,0x70,0x6a,s_lib_openssl_crypto_rsa_rsa_pk1_c_8f66bcc4,100);
    param_4 = -1;
    goto LAB_8f64b69c;
  }
  param_4 = param_4 + -1;
  if (param_4 < 1) {
    if (param_4 == 0) {
LAB_8f64b634:
      ERR_put_error(4,0x70,0x71,s_lib_openssl_crypto_rsa_rsa_pk1_c_8f66bcc4,0x7a);
      param_4 = -1;
      goto LAB_8f64b69c;
    }
  }
  else {
    cVar5 = param_3[1];
    if (cVar5 == -1) {
      iVar4 = 0;
      pcVar2 = param_3 + 2;
      do {
        pcVar3 = pcVar2;
        iVar4 = iVar4 + 1;
        if (param_4 == iVar4) goto LAB_8f64b634;
        cVar5 = *pcVar3;
        pcVar2 = pcVar3 + 1;
      } while (cVar5 == -1);
    }
    else {
      iVar4 = 0;
    }
    if (cVar5 != '\0') {
      ERR_put_error(4,0x70,0x66,s_lib_openssl_crypto_rsa_rsa_pk1_c_8f66bcc4,0x71);
      param_4 = -1;
      goto LAB_8f64b69c;
    }
    if (param_4 == iVar4) goto LAB_8f64b634;
    if (7 < iVar4) {
      param_4 = param_4 - (iVar4 + 1);
      if (param_2 < param_4) {
        ERR_put_error(4,0x70,0x6d,s_lib_openssl_crypto_rsa_rsa_pk1_c_8f66bcc4,0x87);
        param_4 = -1;
      }
      else {
        memmove(param_1,pcVar3 + 1,param_4);
      }
      goto LAB_8f64b69c;
    }
  }
  ERR_put_error(4,0x70,0x67,s_lib_openssl_crypto_rsa_rsa_pk1_c_8f66bcc4,0x80);
  param_4 = -1;
LAB_8f64b69c:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_4);
  }
  return 0;
}




/* 0x8f64b75c | 68 bytes | RSA_padding_add_PKCS1_type_2 | matched */
undefined4 RSA_padding_add_PKCS1_type_2()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  printf(s_Openssl_LK__Removing_rand_depend_8f66bce8);
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0xffffffff);
}



/* 0x8f64b7a0 | 348 bytes | RSA_padding_check_PKCS1_type_2 | matched */
undefined4 RSA_padding_check_PKCS1_type_2(param_1, param_2, param_3, param_4, param_5)
undefined4 param_1; int param_2; char * param_3; int param_4; int param_5;
{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar2 = iRam8f69d50c;
  if ((param_4 + 1 == param_5) && (*param_3 == '\x02')) {
    param_4 = param_4 + -1;
    if (param_4 < 1) {
      if (param_4 == 0) {
LAB_8f64b814:
        ERR_put_error(4,0x71,0x71,s_lib_openssl_crypto_rsa_rsa_pk1_c_8f66bcc4,0xd5);
        param_4 = -1;
        goto LAB_8f64b864;
      }
    }
    else if (param_3[1] != '\0') {
      iVar4 = 0;
      pcVar6 = param_3 + 2;
      do {
        iVar3 = iVar4;
        iVar4 = iVar3 + 1;
        if (param_4 == iVar4) goto LAB_8f64b814;
        pcVar5 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar5;
      } while (cVar1 != '\0');
      if (7 < iVar4) {
        param_4 = param_4 - (iVar3 + 2);
        if (param_2 < param_4) {
          ERR_put_error(4,0x71,0x6d,s_lib_openssl_crypto_rsa_rsa_pk1_c_8f66bcc4,0xe2);
          param_4 = -1;
        }
        else {
          memmove(param_1,pcVar5,param_4);
        }
        goto LAB_8f64b864;
      }
    }
    ERR_put_error(4,0x71,0x67,s_lib_openssl_crypto_rsa_rsa_pk1_c_8f66bcc4,0xdb);
    param_4 = -1;
  }
  else {
    ERR_put_error(4,0x71,0x6b,s_lib_openssl_crypto_rsa_rsa_pk1_c_8f66bcc4,199);
    param_4 = -1;
  }
LAB_8f64b864:
  if (iVar2 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_4);
  }
  return 0;
}



