/* Decompiled from stock aboot.bin — lib/openssl/crypto/x509/x_all.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/x509/x_all.c
 */

/* 0x8f64d41c | 80 bytes | X509_digest | matched */
void X509_digest(param_1, param_2, param_3, param_4)
undefined4 param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  ASN1_item_digest(0x8f65e408,param_2,param_1,param_3,param_4);
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



