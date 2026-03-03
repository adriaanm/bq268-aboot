/* Decompiled from stock aboot.bin — lib/openssl/crypto/x509v3/pcy_data.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/x509v3/pcy_data.c
 */

/* 0x8f64d4f0 | 116 bytes | policy_data_free | matched */
void policy_data_free(param_1)
uint * param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  ASN1_OBJECT_free(param_1[1]);
  if ((*param_1 & 4) == 0) {
    sk_pop_free(param_1[2],0x8f64d5a4);
  }
  sk_pop_free(param_1[3],ASN1_OBJECT_free);
  if (iVar1 == iRam8f69d50c) {
    CRYPTO_free(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



