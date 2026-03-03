/* Decompiled from stock aboot.bin — lib/openssl/crypto/evp/evp_lib.c
 * 4 functions (4 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/evp/evp_lib.c
 */

/* 0x8f646f90 | 104 bytes | EVP_MD_size | matched */
undefined4 EVP_MD_size(param_1)
int param_1;
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == 0) {
    ERR_put_error(6,0xa2,0x9f,s_lib_openssl_crypto_evp_evp_lib_c_8f65ef2c,0x10a);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 8);
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f646ff8 | 64 bytes | EVP_MD_CTX_set_flags | matched */
void EVP_MD_CTX_set_flags(param_1, param_2)
int param_1; uint param_2;
{
  code *UNRECOVERED_JUMPTABLE;
  
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | param_2;
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f647030. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f647038 | 64 bytes | EVP_MD_CTX_clear_flags | matched */
void EVP_MD_CTX_clear_flags(param_1, param_2)
int param_1; uint param_2;
{
  code *UNRECOVERED_JUMPTABLE;
  
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & ~param_2;
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f647070. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f647078 | 60 bytes | EVP_MD_CTX_test_flags | matched */
undefined4 EVP_MD_CTX_test_flags(param_1, param_2)
int param_1; uint param_2;
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f6470ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_2 & *(uint *)(param_1 + 8));
}




