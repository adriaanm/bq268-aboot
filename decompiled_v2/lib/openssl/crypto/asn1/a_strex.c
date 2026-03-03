/* Decompiled from stock aboot.bin — lib/openssl/crypto/asn1/a_strex.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/asn1/a_strex.c
 */

/* 0x8f6373ec | 172 bytes | ASN1_STRING_to_UTF8 | matched */
undefined4 ASN1_STRING_to_UTF8(param_1, param_2)
undefined4 * param_1; undefined4 * param_2;
{
  int iVar1;
  uint uVar2;
  int *local_28;
  int local_24 [2];
  undefined4 local_1c;
  int local_14;
  
  local_28 = local_24;
  local_14 = iRam8f69d50c;
  if ((param_2 == (undefined4 *)0x0) || (0x1e < (uint)param_2[1])) {
    iVar1 = -1;
  }
  else {
    uVar2 = (uint)*(char *)(param_2[1] + 0x8f65d9ac);
    if (uVar2 == 0xffffffff) {
      iVar1 = -1;
    }
    else {
      local_1c = 0;
      iVar1 = ASN1_mbstring_copy(&local_28,param_2[2],*param_2,uVar2 | 0x1000,0x2000);
      if (-1 < iVar1) {
        *param_1 = local_1c;
        iVar1 = local_24[0];
      }
    }
  }
  if (local_14 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return 0;
}



