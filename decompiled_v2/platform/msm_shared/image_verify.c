/* Decompiled from stock aboot.bin — platform/msm_shared/image_verify.c
 * 4 functions (2 matched + 2 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/image_verify.c
 */

/* 0x8f61adbc | 148 bytes | FUN_8f61adbc | unmatched */
void FUN_8f61adbc(param_1)
uint * param_1;
{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = iRam8f68b10c;
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar2 = *(uint *)(iRam8f68b10c + 0x40);
  *param_1 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
             uVar2 >> 0x18;
  uVar2 = *(uint *)(iVar1 + 0x44);
  param_1[1] = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18;
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f61ab24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f61ae00 | 132 bytes | FUN_8f61ae00 | unmatched */
undefined4 FUN_8f61ae00()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f61ab68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail((uRam8f68b13c - 2) * (uint)uRam8f68b168);
}



/* 0x8f61afb4 | 104 bytes | image_decrypt_signature_rsa | matched */
undefined4 image_decrypt_signature_rsa(param_1, param_2, param_3)
undefined4 param_1; undefined4 param_2; int param_3;
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam8f69d50c;
  if (param_3 == 0) {
    _dprintf(s_ERROR__Boot_Invalid__RSA_KEY_is_N_8f6596c4,param_2,param_2);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = RSA_public_decrypt(0x100,param_1,param_2,param_3,1);
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



/* 0x8f61b01c | 68 bytes | image_find_digest | matched */
void image_find_digest(param_1, param_2, param_3, param_4)
undefined4 param_1; undefined4 param_2; undefined1 param_3; undefined4 param_4;
{
  if (true) {
    crypto5_send_data(param_1,param_2,param_4,param_3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



