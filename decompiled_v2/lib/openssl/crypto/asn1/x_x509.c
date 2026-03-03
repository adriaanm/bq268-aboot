/* Decompiled from stock aboot.bin — lib/openssl/crypto/asn1/x_x509.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/asn1/x_x509.c
 */

/* 0x8f63d4ac | 280 bytes | x509_cb | matched */
void x509_cb(param_1, param_2)
int param_1; undefined4 * param_2;
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = iRam8f69d50c;
  piVar3 = (int *)*param_2;
  if (param_1 == 3) {
    CRYPTO_free_ex_data(10,piVar3,piVar3 + 6);
    ASN1_OCTET_STRING_free(piVar3[0x19]);
    ASN1_OCTET_STRING_free(piVar3[0xe]);
    ASN1_OCTET_STRING_free(piVar3[0xf]);
    ASN1_OCTET_STRING_free(piVar3[0x11]);
    policy_cache_free(piVar3[0x10]);
    ASN1_OCTET_STRING_free(piVar3[0x12]);
    ASN1_OCTET_STRING_free(piVar3[0x13]);
    if (piVar3[5] != 0) {
      CRYPTO_free();
    }
  }
  else if (param_1 == 5) {
    if (piVar3[5] != 0) {
      CRYPTO_free();
    }
    iVar2 = X509_NAME_oneline(*(undefined4 *)(*piVar3 + 0x14),0,0);
    piVar3[5] = iVar2;
  }
  else if (param_1 == 1) {
    piVar3[3] = 0;
    piVar3[5] = 0;
    piVar3[10] = 0;
    piVar3[0xe] = 0;
    piVar3[0xf] = 0;
    piVar3[0x19] = 0;
    piVar3[0x11] = 0;
    piVar3[8] = -1;
    CRYPTO_new_ex_data(10,piVar3,piVar3 + 6);
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(1);
}



