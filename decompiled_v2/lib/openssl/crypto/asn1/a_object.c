/* Decompiled from stock aboot.bin — lib/openssl/crypto/asn1/a_object.c
 * 3 functions (3 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/asn1/a_object.c
 */

/* 0x8f6370c8 | 152 bytes | ASN1_OBJECT_new | matched */
undefined4 ASN1_OBJECT_new()
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = iRam8f69d50c;
  puVar2 = (undefined4 *)CRYPTO_malloc(0x18,s_lib_openssl_crypto_asn1_a_object_8f65d974,0x15f);
  if (puVar2 == (undefined4 *)0x0) {
    ERR_put_error(0xd,0x7b,0x41,s_lib_openssl_crypto_asn1_a_object_8f65d974,0x162);
  }
  else {
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[2] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[5] = 1;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar2);
}



/* 0x8f637160 | 200 bytes | ASN1_OBJECT_free | matched */
void ASN1_OBJECT_free(param_1)
int * param_1;
{
  int iVar1;
  uint uVar2;
  
  iVar1 = iRam8f69d50c;
  if (param_1 != (int *)0x0) {
    uVar2 = param_1[5];
    if ((uVar2 & 4) != 0) {
      if (*param_1 != 0) {
        CRYPTO_free();
      }
      if (param_1[1] != 0) {
        CRYPTO_free();
      }
      uVar2 = param_1[5];
      param_1[1] = 0;
      *param_1 = 0;
    }
    if ((uVar2 & 8) != 0) {
      if (param_1[4] != 0) {
        CRYPTO_free();
        uVar2 = param_1[5];
      }
      param_1[4] = 0;
      param_1[3] = 0;
    }
    if ((uVar2 & 1) != 0) {
      if (iVar1 == iRam8f69d50c) {
        CRYPTO_free(param_1);
        return;
      }
      goto LAB_8f637224;
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
LAB_8f637224:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f637228 | 452 bytes | c2i_ASN1_OBJECT | matched */
undefined4 c2i_ASN1_OBJECT(param_1, param_2, param_3)
undefined4 * param_1; undefined4 * param_2; int param_3;
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar5;
  
  iVar1 = iRam8f69d50c;
  pcVar4 = (char *)*param_2;
  if (0 < param_3 + -1) {
    iVar2 = 0;
    pcVar5 = pcVar4;
    do {
      if ((pcVar5[1] == -0x80) && ((iVar2 == 0 || (-1 < *pcVar5)))) {
        ERR_put_error(0xd,0xc4,0xd8,s_lib_openssl_crypto_asn1_a_object_8f65d974,300);
        puVar3 = (undefined4 *)0x0;
        goto LAB_8f637360;
      }
      iVar2 = iVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (iVar2 != param_3 + -1);
  }
  if (((param_1 == (undefined4 *)0x0) ||
      (puVar3 = (undefined4 *)*param_1, puVar3 == (undefined4 *)0x0)) || ((puVar3[5] & 1) == 0)) {
    puVar3 = (undefined4 *)ASN1_OBJECT_new();
    if (puVar3 != (undefined4 *)0x0) {
      pcVar4 = (char *)*param_2;
      goto LAB_8f63729c;
    }
LAB_8f637388:
    puVar3 = (undefined4 *)0x0;
  }
  else {
LAB_8f63729c:
    iVar2 = puVar3[4];
    puVar3[4] = 0;
    if (iVar2 == 0) {
      puVar3[3] = 0;
LAB_8f6372c8:
      iVar2 = param_3;
      if (param_3 == 0) {
        iVar2 = 1;
      }
      iVar2 = CRYPTO_malloc(iVar2,s_lib_openssl_crypto_asn1_a_object_8f65d974,0x143);
      if (iVar2 == 0) {
        ERR_put_error(0xd,0xc4,0x41,s_lib_openssl_crypto_asn1_a_object_8f65d974,0x155);
        if ((param_1 == (undefined4 *)0x0) || ((undefined4 *)*param_1 != puVar3)) {
          ASN1_OBJECT_free(puVar3);
        }
        goto LAB_8f637388;
      }
      puVar3[5] = puVar3[5] | 8;
    }
    else if ((int)puVar3[3] < param_3) {
      puVar3[3] = 0;
      CRYPTO_free(iVar2);
      goto LAB_8f6372c8;
    }
    memmove(iVar2,pcVar4,param_3);
    puVar3[4] = iVar2;
    puVar3[3] = param_3;
    *puVar3 = 0;
    puVar3[1] = 0;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = puVar3;
    }
    *param_2 = pcVar4 + param_3;
  }
LAB_8f637360:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar3);
}



