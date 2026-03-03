/* Decompiled from stock aboot.bin — arch/arm/faults.c
 * 3 functions (3 matched)
 * Compare with: /tmp/lk-build/lk-c25/arch/arm/faults.c
 */

/* 0x8f6213a8 | 564 bytes | dump_fault_frame | matched */
void dump_fault_frame(param_1)
uint * param_1;
{
  undefined4 uVar1;
  int iVar2;
  int local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  int local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  
  local_14 = iRam8f69d50c;
  _dprintf(s_r0_0x_08x_r1_0x_08x_r2_0x_08x_r3_8f65a8d0,param_1[3],param_1[4],param_1[5],
               param_1[6]);
  _dprintf(s_r4_0x_08x_r5_0x_08x_r6_0x_08x_r7_8f65a900,param_1[7],param_1[8],param_1[9],
               param_1[10]);
  _dprintf(s_r8_0x_08x_r9_0x_08x_r10_0x_08x_r_8f65a930,param_1[0xb],param_1[0xc],param_1[0xd],
               param_1[0xe]);
  _dprintf(s_r12_0x_08x_usp_0x_08x_ulr_0x_08x_8f65a960,param_1[0xf],param_1[1],param_1[2],
               param_1[0x10]);
  _dprintf(s_spsr_0x_08x_8f65a990,*param_1);
  arm_save_mode_regs(&local_44);
  if ((*param_1 & 0x1f) == 0x11) {
    uVar1 = 0x2a;
  }
  else {
    uVar1 = 0x20;
  }
  _dprintf(s__c_s_r13_0x_08x_r14_0x_08x_8f65a9a0,uVar1,0x8f65a9bc,local_44,local_40);
  if ((*param_1 & 0x1f) == 0x12) {
    uVar1 = 0x2a;
  }
  else {
    uVar1 = 0x20;
  }
  _dprintf(s__c_s_r13_0x_08x_r14_0x_08x_8f65a9a0,uVar1,0x8f65a9c0,local_3c,local_38);
  if ((*param_1 & 0x1f) == 0x13) {
    uVar1 = 0x2a;
  }
  else {
    uVar1 = 0x20;
  }
  _dprintf(s__c_s_r13_0x_08x_r14_0x_08x_8f65a9a0,uVar1,0x8f65a9c4,local_34,local_30);
  if ((*param_1 & 0x1f) == 0x1b) {
    uVar1 = 0x2a;
  }
  else {
    uVar1 = 0x20;
  }
  _dprintf(s__c_s_r13_0x_08x_r14_0x_08x_8f65a9a0,uVar1,0x8f65a9c8,local_24,local_20);
  if ((*param_1 & 0x1f) == 0x1f) {
    uVar1 = 0x2a;
  }
  else {
    uVar1 = 0x20;
  }
  _dprintf(s__c_s_r13_0x_08x_r14_0x_08x_8f65a9a0,uVar1,0x8f65a9cc,local_1c,local_18);
  if (true) {
    switch(*param_1 & 0x1f) {
    case 0x11:
      iVar2 = local_44;
      break;
    case 0x12:
      iVar2 = local_3c;
      break;
    case 0x13:
      iVar2 = local_34;
      break;
    default:
      goto switchD_8f621570_caseD_14;
    case 0x1b:
      iVar2 = local_24;
      break;
    case 0x1f:
      iVar2 = local_1c;
    }
    if (iVar2 != 0) {
      _dprintf(s_bottom_of_stack_at_0x_08x__8f65a9d0,iVar2);
      hexdump(iVar2,0x80);
    }
  }
switchD_8f621570_caseD_14:
  if (local_14 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f621618 | 84 bytes | exception_die | matched */
void exception_die(param_1, param_2, param_3)
int param_1; int param_2; undefined4 param_3;
{
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + param_2;
  iRam8f673d1c = iRam8f673d1c + 1;
  _dprintf(param_3);
  dump_fault_frame(param_1);
  FUN_8f62e404();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* 0x8f621a68 | 56 bytes | arm_undefined_handler | matched */
undefined4 arm_undefined_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f621a98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(1);
}




