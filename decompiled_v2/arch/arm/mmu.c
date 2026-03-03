/* Decompiled from stock aboot.bin — arch/arm/mmu.c
 * 3 functions (3 matched)
 * Compare with: /tmp/lk-build/lk-c25/arch/arm/mmu.c
 */

/* 0x8f621810 | 84 bytes | arm_mmu_map_section | matched */
void arm_mmu_map_section(param_1, param_2, param_3)
uint param_1; uint param_2; uint param_3;
{
  *(uint *)((param_2 >> 0x14) * 4 + -0x70974000) = param_3 | 2 | param_1 & 0xfff00000;
  if (true) {
    arm_invalidate_tlb();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f621864 | 160 bytes | arm_mmu_init | matched */
void arm_mmu_init()
{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = iRam8f69d50c;
  uVar2 = arm_read_cr1();
  arm_write_cr1(uVar2 & 0xcffffffe);
  iVar3 = bam_interrupt_handler();
  if (iVar3 != 0) {
    uVar2 = 0;
    do {
      uVar4 = uVar2 & 0xfff;
      uVar2 = uVar2 + 1;
      *(uint *)(uVar4 * 4 + -0x70974000) = uVar4 << 0x14 | 0xc02;
      arm_invalidate_tlb();
    } while (uVar2 != 0x1000);
  }
  ptable_init();
  arm_write_ttbr(0x8f68c000);
  arm_write_dacr(1);
  uVar2 = arm_read_cr1();
  if (iVar1 == iRam8f69d50c) {
    arm_write_cr1(uVar2 | 1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f621904 | 80 bytes | arch_disable_mmu | matched */
void arch_disable_mmu()
{
  int iVar1;
  uint uVar2;
  
  iVar1 = iRam8f69d50c;
  DataSynchronizationBarrier(0xf);
  uVar2 = arm_read_cr1();
  arm_write_cr1(uVar2 & 0xfffffffe);
  if (iVar1 == iRam8f69d50c) {
    arm_invalidate_tlb();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




