/* Decompiled from stock aboot.bin — lib/openssl/crypto/o_str.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/o_str.c
 */

/* 0x8f635d04 | 124 bytes | OPENSSL_memcmp | matched */
undefined4 OPENSSL_memcmp(param_1, param_2, param_3)
byte * param_1; byte * param_2; int param_3;
{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  
  iVar2 = 0;
  if ((param_3 != 0) && (iVar1 = (uint)*param_1 - (uint)*param_2, iVar2 = iVar1, iVar1 == 0)) {
    pbVar3 = param_1 + param_3 + -1;
    do {
      iVar2 = iVar1;
      if (param_1 == pbVar3) break;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      iVar2 = (uint)*param_1 - (uint)*param_2;
    } while (iVar2 == 0);
  }
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return 0;
}



