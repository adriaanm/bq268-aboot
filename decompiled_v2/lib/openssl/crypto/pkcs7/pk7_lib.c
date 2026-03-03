/* Decompiled from stock aboot.bin — lib/openssl/crypto/pkcs7/pk7_lib.c
 * 2 functions (2 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/pkcs7/pk7_lib.c
 */

/* 0x8f649308 | 88 bytes | PKCS7_SIGNER_INFO_get0_algs | matched */
void PKCS7_SIGNER_INFO_get0_algs(param_1, param_2, param_3, param_4)
int param_1; undefined4 * param_2; undefined4 * param_3; undefined4 * param_4;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x1c);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 8);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(param_1 + 0x10);
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x8f649360 | 64 bytes | PKCS7_RECIP_INFO_get0_alg | matched */
void PKCS7_RECIP_INFO_get0_alg(param_1, param_2)
int param_1; undefined4 * param_2;
{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = iRam8f69d50c;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 8);
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Could not recover jumptable at 0x8f649398. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



