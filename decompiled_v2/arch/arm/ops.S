/* Decompiled from stock aboot.bin — arch/arm/ops.S
 * 8 functions (8 matched)
 * Compare with: /tmp/lk-build/lk-c25/arch/arm/ops.S
 */

/* 0x8f621194 | 16 bytes | arch_enable_ints | matched */
int arch_enable_ints()
{
  char in_NG = 0;
  char in_ZR = 0;
  char in_CY = 0;
  char in_OV = 0;
  byte in_Q = 0;
  
  return (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
}




/* 0x8f6211a4 | 16 bytes | arch_disable_ints | matched */
uint arch_disable_ints()
{
  char in_NG = 0;
  char in_ZR = 0;
  char in_CY = 0;
  char in_OV = 0;
  byte in_Q = 0;
  
  return (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b | 0x80;
}




/* 0x8f621238 | 8 bytes | arch_idle | matched */
void arch_idle()
{
  WaitForInterrupt();
  return;
}




/* 0x8f621240 | 8 bytes | arm_read_cr1 | matched */
undefined4 arm_read_cr1()
{
  undefined4 uVar1;
  
  uVar1 = coproc_movefrom_Control();
  return uVar1;
}



/* 0x8f621248 | 12 bytes | arm_write_cr1 | matched */
void arm_write_cr1(param_1)
undefined4 param_1;
{
  coproc_moveto_Control(param_1);
  InstructionSynchronizationBarrier(0xf);
  return;
}



/* 0x8f621264 | 8 bytes | arm_write_ttbr | matched */
void arm_write_ttbr(param_1)
undefined4 param_1;
{
  coproc_moveto_Translation_table_base_0(param_1);
  return;
}



/* 0x8f62126c | 8 bytes | arm_write_dacr | matched */
void arm_write_dacr(param_1)
undefined4 param_1;
{
  coproc_moveto_Domain_Access_Control(param_1);
  return;
}




/* 0x8f621274 | 28 bytes | arm_invalidate_tlb | matched */
undefined4 arm_invalidate_tlb()
{
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  coproc_moveto_Invalidate_unified_TLB_unlocked(0);
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  return 0;
}



