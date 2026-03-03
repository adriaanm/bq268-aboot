/* Decompiled from stock aboot.bin — arch/arm/thread.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/arch/arm/thread.c
 */

/* 0x8f621764 | 108 bytes | arch_thread_initialize | matched */
void arch_thread_initialize(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = iRam8f69d50c;
  uVar4 = *(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x34) & 0xfffffff8;
  iVar3 = uVar4 - 0x2c;
  memset(iVar3,0,0x2c);
  iVar2 = iRam8f69d50c;
  *(undefined4 *)(uVar4 - 0xc) = 0x8f62170c;
  *(int *)(param_1 + 0x2c) = iVar3;
  if (iVar1 == iVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



