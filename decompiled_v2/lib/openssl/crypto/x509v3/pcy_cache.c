/* Decompiled from stock aboot.bin — lib/openssl/crypto/x509v3/pcy_cache.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/x509v3/pcy_cache.c
 */

/* 0x8f64d46c | 132 bytes | policy_cache_free | matched */
void policy_cache_free(param_1)
int * param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == (int *)0x0) {
    if (true) {
      return;
    }
  }
  else {
    if (*param_1 != 0) {
      policy_data_free();
    }
    if (param_1[1] != 0) {
      sk_pop_free(param_1[1],policy_data_free);
    }
    if (iVar1 == iRam8f69d50c) {
      CRYPTO_free(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



