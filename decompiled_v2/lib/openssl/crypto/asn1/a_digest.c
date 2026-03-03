/* Decompiled from stock aboot.bin — lib/openssl/crypto/asn1/a_digest.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/asn1/a_digest.c
 */

/* 0x8f636048 | 144 bytes | ASN1_item_digest | matched */
void ASN1_item_digest(param_1, param_2, param_3, param_4, param_5)
undefined4 param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4; undefined4 param_5;
{
  undefined4 uVar1;
  bool bVar2;
  int local_20;
  int local_1c;
  
  local_20 = 0;
  local_1c = iRam8f69d50c;
  uVar1 = FUN_8f638cc8(param_3,&local_20,param_1);
  bVar2 = local_20 != 0;
  if (bVar2) {
    EVP_Digest(local_20,uVar1,param_4,param_5,param_2,0);
    CRYPTO_free(local_20);
  }
  if (local_1c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}



