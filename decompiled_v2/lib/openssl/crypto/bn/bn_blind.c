/* Decompiled from stock aboot.bin — lib/openssl/crypto/bn/bn_blind.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/bn/bn_blind.c
 */

/* 0x8f63f8bc | 156 bytes | BN_BLINDING_free | matched */
void BN_BLINDING_free(param_1)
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
      BN_free();
    }
    if (param_1[1] != 0) {
      BN_free();
    }
    if (param_1[2] != 0) {
      BN_free();
    }
    if (param_1[3] != 0) {
      BN_free();
    }
    if (iVar1 == iRam8f69d50c) {
      CRYPTO_free(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




