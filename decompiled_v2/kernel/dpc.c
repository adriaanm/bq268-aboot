/* Decompiled from stock aboot.bin — kernel/dpc.c
 * 4 functions (3 matched + 1 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/kernel/dpc.c
 */

/* 0x8f621b14 | 56 bytes | FUN_8f621b14 | unmatched */
undefined4 FUN_8f621b14()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f621b44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(1);
}




/* 0x8f621b88 | 88 bytes | dpc_init | matched */
undefined4 dpc_init()
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam8f69d50c;
  uVar2 = board_platform_id();
  if (true) {
    switch(uVar2) {
    case 0x125:
    case 0x126:
    case 0x127:
    case 0x12f:
    case 0x130:
    case 0x133:
    case 0x134:
    case 0x135:
    case 0x139:
    case 0x140:
    case 0x152:
    case 0x15f:
      uVar2 = 0x1bc;
      goto LAB_8f621ca8;
    }
  }
  uVar2 = 0x1b8;
LAB_8f621ca8:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}




/* 0x8f6223e4 | 148 bytes | dpc_init | matched */
void dpc_init()
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  event_init(0x8f690004,0,0);
  iVar2 = thread_create(0x8f65aae8,0x8f622314,0,0x1e,0x2000);
  if (iVar2 == 0) {
    _panic();
  }
  if (iVar1 == iRam8f69d50c) {
    thread_resume(iVar2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f622478 | 196 bytes | dpc_queue | matched */
void dpc_queue(param_1, param_2, param_3)
int param_1; int param_2; uint param_3;
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  
  iVar2 = iRam8f69d50c;
  piVar4 = (int *)malloc(0x10);
  iRam8f673d1c = iRam8f673d1c + 1;
  bVar5 = iRam8f673d1c == 1;
  piVar4[2] = param_1;
  piVar4[3] = param_2;
  if (bVar5) {
    arch_disable_ints();
  }
  piVar4[1] = -0x7098c2ec;
  iVar1 = (int)piRam8f673d14;
  piVar3 = piVar4;
  *piVar4 = (int)piRam8f673d14;
  piRam8f673d14 = piVar3;
  *(int **)(iVar1 + 4) = piVar4;
  event_signal(0x8f690004,param_3 & 1 ^ 1);
  iRam8f673d1c = iRam8f673d1c + -1;
  if (iRam8f673d1c == 0) {
    arch_enable_ints();
  }
  if (iVar2 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}



