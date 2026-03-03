/* Decompiled from stock aboot.bin — lib/libc/malloc.c
 * 3 functions (3 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libc/malloc.c
 */

/* 0x8f62f9e8 | 60 bytes | malloc | matched */
undefined4 malloc(param_1)
undefined4 param_1;
{
  if (true) {
    heap_alloc(param_1,0);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f62fa24 | 84 bytes | memalign | matched */
undefined4 memalign(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam8f69d50c;
  uVar2 = heap_alloc(param_2,param_1);
  arch_clean_invalidate_cache_range(uVar2,param_2);
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



/* 0x8f62fa78 | 92 bytes | calloc | matched */
undefined4 calloc(param_1, param_2)
int param_1; int param_2;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = heap_alloc(param_2 * param_1,0);
  if (iVar2 != 0) {
    memset(iVar2,0,param_2 * param_1);
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}




