/* Decompiled from stock aboot.bin — lib/openssl/crypto/mem.c
 * 7 functions (7 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/mem.c
 */

/* 0x8f6344ec | 68 bytes | default_malloc_ex | matched */
void default_malloc_ex()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  ((code *)PTR_FUN_8f680b90)();
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f634530 | 68 bytes | default_malloc_ex | matched */
void default_malloc_ex()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  ((code *)PTR_LAB_8f680b9c)();
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f634574 | 128 bytes | CRYPTO_free | matched */
void CRYPTO_free(param_1)
undefined4 param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (pcRam8f69d474 != (code *)0x0) {
    (*pcRam8f69d474)(param_1,0);
  }
  ((code *)PTR_FUN_8f680b94)(param_1);
  if (pcRam8f69d474 != (code *)0x0) {
    (*pcRam8f69d474)(0,1);
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f6345f4 | 256 bytes | CRYPTO_malloc | matched */
undefined4 CRYPTO_malloc(param_1, param_2, param_3)
int param_1; undefined4 param_2; undefined4 param_3;
{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  bool bVar5;
  bool bVar6;
  
  iVar2 = iRam8f69d50c;
  if (param_1 < 1) {
    puVar4 = (undefined1 *)0x0;
  }
  else {
    uRam8f680b88 = 0;
    if (pcRam8f69d478 != (code *)0x0) {
      uRam8f680b8c = 0;
      (*pcRam8f69d478)(0,param_1,param_2,param_3,0);
    }
    puVar3 = (undefined1 *)((code *)PTR_FUN_8f680ba0)(param_1,param_2,param_3);
    puVar4 = puVar3;
    if (pcRam8f69d478 != (code *)0x0) {
      puVar4 = (undefined1 *)(*pcRam8f69d478)(puVar3,param_1,param_2,param_3,1);
    }
    bVar6 = puVar3 != (undefined1 *)0x0;
    iVar1 = 0;
    if (bVar6) {
      iVar1 = param_1 + -0x800;
    }
    bVar5 = bVar6 && SBORROW4(param_1,0x800);
    if ((!bVar6 || param_1 == 0x800) || iVar1 < 0 != bVar5) {
      puVar4 = puVar3;
    }
    if ((bVar6 && param_1 != 0x800) && iVar1 < 0 == bVar5) {
      *puVar3 = uRam8f69d47c;
      puVar4 = puVar3;
    }
  }
  if (iVar2 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar4);
}



/* 0x8f6346f4 | 260 bytes | CRYPTO_realloc | matched */
undefined4 CRYPTO_realloc(param_1, param_2, param_3, param_4)
int param_1; int param_2; undefined4 param_3; undefined4 param_4;
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == 0) {
    uVar2 = 0;
    if (true) {
      CRYPTO_malloc(param_2,param_3,param_4);
      return 0;
    }
  }
  else {
    if (param_2 < 1) {
      uVar2 = 0;
    }
    else {
      if (pcRam8f69d470 != (code *)0x0) {
        (*pcRam8f69d470)(param_1,0,param_2,param_3,param_4,0);
      }
      uVar2 = ((code *)PTR_FUN_8f680ba4)(param_1,param_2,param_3,param_4);
      if (pcRam8f69d470 != (code *)0x0) {
        (*pcRam8f69d470)(param_1,uVar2,param_2,param_3,param_4,1);
      }
    }
    if (iVar1 == iRam8f69d50c) {
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



/* 0x8f6347f8 | 300 bytes | CRYPTO_realloc_clean | matched */
undefined4 CRYPTO_realloc_clean(param_1, param_2, param_3, param_4, param_5)
int param_1; undefined4 param_2; int param_3; undefined4 param_4; undefined4 param_5;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == 0) {
    iVar2 = 0;
    if (true) {
      CRYPTO_malloc(param_3,param_4,param_5);
      return 0;
    }
  }
  else {
    if (param_3 < 1) {
      iVar2 = 0;
    }
    else {
      if (pcRam8f69d470 != (code *)0x0) {
        (*pcRam8f69d470)();
      }
      iVar2 = ((code *)PTR_FUN_8f680ba0)(param_3,param_4,param_5);
      if (iVar2 != 0) {
        memmove(iVar2,param_1,param_2);
        OPENSSL_cleanse(param_1,param_2);
        ((code *)PTR_FUN_8f680b98)(param_1);
      }
      if (pcRam8f69d470 != (code *)0x0) {
        (*pcRam8f69d470)(param_1,iVar2,param_3,param_4,param_5,1);
      }
    }
    if (iVar1 == iRam8f69d50c) {
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f634924 | 128 bytes | CRYPTO_free | matched */
void CRYPTO_free(param_1)
undefined4 param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (pcRam8f69d474 != (code *)0x0) {
    (*pcRam8f69d474)(param_1,0);
  }
  ((code *)PTR_FUN_8f680b98)(param_1);
  if (pcRam8f69d474 != (code *)0x0) {
    (*pcRam8f69d474)(0,1);
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



