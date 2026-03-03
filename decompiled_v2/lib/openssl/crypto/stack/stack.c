/* Decompiled from stock aboot.bin — lib/openssl/crypto/stack/stack.c
 * 6 functions (5 matched + 1 file_known)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/stack/stack.c
 */

/* 0x8f64cb10 | 256 bytes | FUN_8f64cb10 | file_known */
undefined4 FUN_8f64cb10()
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = iRam8f69d50c;
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar2 = (undefined4 *)CRYPTO_malloc(0x14,s_lib_openssl_crypto_stack_stack_c_8f66bd64,0x7d);
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)CRYPTO_malloc(0x10,s_lib_openssl_crypto_stack_stack_c_8f66bd64,0x7f);
    puVar2[1] = puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      CRYPTO_free(puVar2);
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = 0;
      *(undefined4 *)(puVar2[1] + 4) = 0;
      *(undefined4 *)(puVar2[1] + 8) = 0;
      *(undefined4 *)(puVar2[1] + 0xc) = 0;
      *puVar2 = 0;
      puVar2[2] = 0;
      puVar2[4] = 0;
      puVar2[3] = 4;
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar2);
}



/* 0x8f64cd94 | 108 bytes | sk_free | matched */
void sk_free(param_1)
int param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == 0) {
    if (true) {
      return;
    }
  }
  else {
    if (*(int *)(param_1 + 4) != 0) {
      CRYPTO_free();
    }
    if (iVar1 == iRam8f69d50c) {
      CRYPTO_free(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f64ce00 | 148 bytes | sk_pop_free | matched */
void sk_pop_free(param_1, param_2)
int * param_1; code * param_2;
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == (int *)0x0) {
    if (true) {
      return;
    }
  }
  else {
    iVar2 = *param_1;
    if (0 < iVar2) {
      iVar3 = 0;
      do {
        if (*(int *)(param_1[1] + iVar3 * 4) != 0) {
          (*param_2)();
          iVar2 = *param_1;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar2);
    }
    if (iVar1 == iRam8f69d50c) {
      sk_free(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f64ce94 | 64 bytes | sk_num | matched */
undefined4 sk_num(param_1)
undefined4 * param_1;
{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *param_1;
  }
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x8f64cecc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return 0;
}



/* 0x8f64ced4 | 108 bytes | sk_value | matched */
undefined4 sk_value(param_1, param_2)
int * param_1; uint param_2;
{
  undefined4 uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = param_2 >> 0x1f;
  if (param_1 == (int *)0x0) {
    uVar2 = 1;
  }
  if (uVar2 == 0) {
    if ((int)param_2 < *param_1) {
      uVar1 = *(undefined4 *)(param_1[1] + param_2 * 4);
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f64cf28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar1);
}



/* 0x8f64cf40 | 112 bytes | sk_set | matched */
void sk_set(param_1, param_2, param_3)
int * param_1; uint param_2; undefined4 param_3;
{
  int iVar1;
  uint uVar2;
  
  iVar1 = iRam8f69d50c;
  uVar2 = param_2 >> 0x1f;
  if (param_1 == (int *)0x0) {
    uVar2 = 1;
  }
  if (uVar2 == 0) {
    if ((int)param_2 < *param_1) {
      *(undefined4 *)(param_1[1] + param_2 * 4) = param_3;
    }
    else {
      param_3 = 0;
    }
  }
  else {
    param_3 = 0;
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_3);
}



