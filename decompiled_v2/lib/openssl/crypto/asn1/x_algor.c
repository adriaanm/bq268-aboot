/* Decompiled from stock aboot.bin — lib/openssl/crypto/asn1/x_algor.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/asn1/x_algor.c
 */

/* 0x8f63c13c | 208 bytes | X509_ALGOR_set0 | matched */
undefined4 X509_ALGOR_set0(param_1, param_2, param_3, param_4)
int * param_1; int param_2; int param_3; undefined4 param_4;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == (int *)0x0) {
LAB_8f63c200:
    uVar2 = 0;
    goto LAB_8f63c1c4;
  }
  if ((param_3 != -1) && (param_1[1] == 0)) {
    iVar3 = ASN1_OCTET_STRING_new();
    param_1[1] = iVar3;
    if (iVar3 == 0) goto LAB_8f63c200;
  }
  if (*param_1 != 0) {
    ASN1_OBJECT_free();
  }
  *param_1 = param_2;
  if (param_3 != 0) {
    if (param_3 != -1) {
      ASN1_TYPE_set(param_1[1],param_3,param_4);
      uVar2 = 1;
      goto LAB_8f63c1c4;
    }
    if (param_1[1] != 0) {
      ASN1_OCTET_STRING_free();
      uVar2 = 1;
      param_1[1] = 0;
      goto LAB_8f63c1c4;
    }
  }
  uVar2 = 1;
LAB_8f63c1c4:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



