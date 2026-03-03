/* Decompiled from stock aboot.bin — lib/openssl/crypto/asn1/p8_pkey.c
 * 2 functions (2 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/asn1/p8_pkey.c
 */

/* 0x8f638308 | 232 bytes | PKCS8_pkey_set0 | matched */
undefined4 PKCS8_pkey_set0(param_1, param_2, param_3, param_4, param_5, param_6, param_7)
int * param_1; undefined4 param_2; int param_3; undefined4 param_4; undefined4 param_5; int param_6; undefined4 param_7;
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  
  iVar1 = iRam8f69d50c;
  if ((param_3 < 0) || (iVar2 = ASN1_INTEGER_set(param_1[1],param_3), iVar2 != 0)) {
    if (param_6 == 0) {
      iVar2 = X509_ALGOR_set0(param_1[2],param_2,param_4,param_5);
      bVar6 = iVar2 != 0;
      goto LAB_8f6383ac;
    }
    puVar3 = (undefined4 *)ASN1_OCTET_STRING_new();
    if (puVar3 != (undefined4 *)0x0) {
      iVar4 = *param_1;
      iVar2 = param_1[3];
      puVar3[2] = param_6;
      *puVar3 = param_7;
      if (iVar4 == 1) {
        uVar5 = 0x10;
      }
      else {
        uVar5 = 4;
      }
      ASN1_TYPE_set(iVar2,uVar5,puVar3);
      iVar2 = X509_ALGOR_set0(param_1[2],param_2,param_4,param_5);
      if (iVar2 == 0) {
        puVar3[2] = 0;
        bVar6 = false;
      }
      else {
        bVar6 = true;
      }
      goto LAB_8f6383ac;
    }
  }
  bVar6 = false;
LAB_8f6383ac:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar6);
}



/* 0x8f6383f0 | 188 bytes | PKCS8_pkey_get0 | matched */
undefined4 PKCS8_pkey_get0(param_1, param_2, param_3, param_4, param_5)
undefined4 * param_1; undefined4 * param_2; undefined4 * param_3; undefined4 * param_4; undefined4 * param_5;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = iRam8f69d50c;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *(undefined4 *)param_5[2];
  }
  iVar2 = *(int *)param_5[3];
  if (iVar2 == 4) {
    *param_5 = 0;
  }
  else {
    if (iVar2 != 0x10) {
      uVar3 = 0;
      goto LAB_8f638438;
    }
    *param_5 = 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(((int *)param_5[3])[1] + 8);
    *param_3 = **(undefined4 **)(param_5[3] + 4);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = param_5[2];
  }
  uVar3 = 1;
LAB_8f638438:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return 0;
}



