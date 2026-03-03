/* Decompiled from stock aboot.bin — lib/openssl/crypto/bn/bn_mod.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/bn/bn_mod.c
 */

/* 0x8f642d64 | 152 bytes | BN_nnmod | matched */
undefined4 BN_nnmod(param_1, param_2, param_3, param_4)
int param_1; undefined4 param_2; int param_3; undefined4 param_4;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  iVar1 = iRam8f69d50c;
  iVar2 = BN_div(0,param_1,param_2,param_3,param_4);
  uVar3 = 0;
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      uVar3 = 1;
    }
    else {
      pcVar4 = BN_sub;
      if (*(int *)(param_3 + 0xc) == 0) {
        pcVar4 = BN_add;
      }
      uVar3 = (*pcVar4)(param_1,param_1,param_3);
    }
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return 0;
}



