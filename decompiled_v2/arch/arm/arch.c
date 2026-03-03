/* Decompiled from stock aboot.bin — arch/arm/arch.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/arch/arm/arch.c
 */

/* 0x8f620de8 | 144 bytes | arch_early_init | matched */
void arch_early_init()
{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 in_cr0 = 0;
  undefined4 in_cr9 = 0;
  undefined4 in_cr12 = 0;
  
  iVar1 = iRam8f69d50c;
  arch_disable_cache(3);
  coprocessor_moveto(0xf,0,0,0x8f600000,in_cr12,in_cr0);
  arm_mmu_init();
  arch_enable_cache(3);
  uVar2 = coproc_movefrom_Coprocessor_Access_Control();
  coproc_moveto_Coprocessor_Access_Control(uVar2 | 0xf00000);
  InstructionSynchronizationBarrier(0xf);
  uVar2 = coprocessor_movefromRt(0xf,0,0,in_cr9,in_cr12);
  coprocessor_moveto(0xf,0,0,uVar2 & 0xfffffff7 | 1,in_cr9,in_cr12);
  coprocessor_moveto(0xf,0,1,0x80000000,in_cr9,in_cr12);
  if (iVar1 == iRam8f69d50c) {
                    /* WARNING: Could not recover jumptable at 0x8f620e70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




