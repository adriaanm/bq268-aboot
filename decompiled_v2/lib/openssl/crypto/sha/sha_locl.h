/* Decompiled from stock aboot.bin — lib/openssl/crypto/sha/sha_locl.h
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/sha/sha_locl.h
 */

/* 0x8f64c570 | 132 bytes | SHA1_Init | matched */
undefined4 SHA1_Init(param_1)
undefined4 * param_1;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  memset(param_1,0,0x60);
  iVar2 = iRam8f69d50c;
  *param_1 = 0x67452301;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  param_1[4] = 0xc3d2e1f0;
  if (iVar1 == iVar2) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(1);
}



