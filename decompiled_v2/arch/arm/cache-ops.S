/* Decompiled from stock aboot.bin — arch/arm/cache-ops.S
 * 6 functions (6 matched)
 * Compare with: /tmp/lk-build/lk-c25/arch/arm/cache-ops.S
 */

/* 0x8f620f24 | 104 bytes | arch_disable_cache | matched */
undefined4 arch_disable_cache(param_1)
uint param_1;
{
  uint uVar1;
  
  disableFIQinterrupts();
  disableIRQinterrupts();
  disableDataAbortInterrupts();
  if ((param_1 & 2) != 0) {
    uVar1 = coproc_movefrom_Control();
    if ((uVar1 & 4) != 0) {
      DataSynchronizationBarrier(0xf);
      coproc_moveto_Control(uVar1 & 0xfffffffb);
      InstructionSynchronizationBarrier(0xf);
      flush_invalidate_cache_v7(uVar1 & 0xfffffffb);
    }
    invalidate_cache_v7();
  }
  if ((param_1 & 1) != 0) {
    uVar1 = coproc_movefrom_Control();
    coproc_moveto_Control(uVar1 & 0xffffefff);
    InstructionSynchronizationBarrier(0xf);
  }
  coproc_moveto_Invalidate_Entire_Instruction(0);
  DataSynchronizationBarrier(0xf);
  return 0;
}



/* 0x8f620f8c | 88 bytes | arch_enable_cache | matched */
uint arch_enable_cache(param_1)
uint param_1;
{
  uint uVar1;
  
  disableFIQinterrupts();
  disableIRQinterrupts();
  disableDataAbortInterrupts();
  uVar1 = param_1;
  if (((param_1 & 2) != 0) && (uVar1 = coproc_movefrom_Control(), (uVar1 & 4) == 0)) {
    invalidate_cache_v7();
    uVar1 = coproc_movefrom_Control();
    uVar1 = uVar1 | 4;
    coproc_moveto_Control(uVar1);
  }
  if ((param_1 & 1) != 0) {
    coproc_moveto_Invalidate_Entire_Instruction(0);
    uVar1 = coproc_movefrom_Control();
    uVar1 = uVar1 | 0x1000;
    coproc_moveto_Control(uVar1);
  }
  return uVar1;
}




/* 0x8f620fe4 | 148 bytes | flush_invalidate_cache_v7 | matched */
void flush_invalidate_cache_v7()
{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 in_cr0 = 0;
  
  DataMemoryBarrier(0xf);
  uVar2 = coprocessor_movefromRt(0xf,1,1,in_cr0,in_cr0);
  if ((uVar2 & 0x7000000) != 0) {
    uVar7 = 0;
    do {
      if (1 < (uVar2 >> (uVar7 + (uVar7 >> 1) & 0xff) & 7)) {
        coprocessor_moveto(0xf,2,0,uVar7,in_cr0,in_cr0);
        InstructionSynchronizationBarrier(0xf);
        uVar3 = coprocessor_movefromRt(0xf,1,0,in_cr0,in_cr0);
        uVar4 = uRam8f62118c & uVar3 >> 3;
        uVar6 = uVar4;
        do {
          uVar5 = uRam8f621190 & uVar3 >> 0xd;
          do {
            coproc_moveto_Clean_Data_Cache_by_Index
                      (uVar7 | uVar6 << LZCOUNT(uVar4) | uVar5 << (uVar3 & 7) + 4);
            bVar1 = 0 < (int)uVar5;
            uVar5 = uVar5 - 1;
          } while (bVar1);
          bVar1 = 0 < (int)uVar6;
          uVar6 = uVar6 - 1;
        } while (bVar1);
      }
      uVar7 = uVar7 + 2;
    } while ((int)uVar7 < (int)((uVar2 & 0x7000000) >> 0x17));
  }
  coprocessor_moveto(0xf,2,0,0,in_cr0,in_cr0);
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  return;
}




/* 0x8f621078 | 144 bytes | invalidate_cache_v7 | matched */
void invalidate_cache_v7()
{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 in_cr0 = 0;
  undefined4 in_cr7 = 0;
  undefined4 in_cr14 = 0;
  
  uVar2 = coprocessor_movefromRt(0xf,1,1,in_cr0,in_cr0);
  if ((uVar2 & 0x7000000) != 0) {
    uVar7 = 0;
    do {
      if (1 < (uVar2 >> (uVar7 + (uVar7 >> 1) & 0xff) & 7)) {
        coprocessor_moveto(0xf,2,0,uVar7,in_cr0,in_cr0);
        InstructionSynchronizationBarrier(0xf);
        uVar3 = coprocessor_movefromRt(0xf,1,0,in_cr0,in_cr0);
        uVar4 = uRam8f62118c & uVar3 >> 3;
        uVar6 = uVar4;
        do {
          uVar5 = uRam8f621190 & uVar3 >> 0xd;
          do {
            coprocessor_moveto(0xf,0,2,uVar7 | uVar6 << LZCOUNT(uVar4) | uVar5 << (uVar3 & 7) + 4,
                               in_cr7,in_cr14);
            bVar1 = 0 < (int)uVar5;
            uVar5 = uVar5 - 1;
          } while (bVar1);
          bVar1 = 0 < (int)uVar6;
          uVar6 = uVar6 - 1;
        } while (bVar1);
      }
      uVar7 = uVar7 + 2;
    } while ((int)uVar7 < (int)((uVar2 & 0x7000000) >> 0x17));
  }
  coprocessor_moveto(0xf,2,0,0,in_cr0,in_cr0);
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  return;
}



/* 0x8f62112c | 40 bytes | arch_clean_invalidate_cache_range | matched */
undefined4 arch_clean_invalidate_cache_range(param_1, param_2)
uint param_1; int param_2;
{
  uint uVar1;
  
  DataSynchronizationBarrier(0xf);
  uVar1 = param_1 & 0xffffffc0;
  do {
    coproc_moveto_Invalidate_Data_Cache_by_MVA(uVar1);
    uVar1 = uVar1 + 0x40;
  } while (uVar1 < param_1 + param_2);
  DataSynchronizationBarrier(0xf);
  return 0;
}



/* 0x8f621154 | 36 bytes | arch_invalidate_cache_range | matched */
undefined4 arch_invalidate_cache_range(param_1, param_2)
uint param_1; int param_2;
{
  uint uVar1;
  
  uVar1 = param_1 & 0xffffffc0;
  do {
    coproc_moveto_Invalidate_Entire_Data_by_MVA(uVar1);
    uVar1 = uVar1 + 0x40;
  } while (uVar1 < param_1 + param_2);
  DataSynchronizationBarrier(0xf);
  return 0;
}




