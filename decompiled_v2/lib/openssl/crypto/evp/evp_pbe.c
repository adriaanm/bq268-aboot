/* Decompiled from stock aboot.bin — lib/openssl/crypto/evp/evp_pbe.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/evp/evp_pbe.c
 */

/* 0x8f6470ec | 84 bytes | EVP_PBE_cleanup | matched */
void EVP_PBE_cleanup()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  sk_pop_free(uRam8f69d4b0,0x8f6470b4);
  uRam8f69d4b0 = 0;
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




