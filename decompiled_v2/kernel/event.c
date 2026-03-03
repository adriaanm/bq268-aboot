/* Decompiled from stock aboot.bin — kernel/event.c
 * 6 functions (5 matched + 1 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/kernel/event.c
 */

/* 0x8f621d80 | 56 bytes | FUN_8f621d80 | unmatched */
undefined4 FUN_8f621d80()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f621db0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(1);
}




/* 0x8f62253c | 76 bytes | event_init | matched */
void event_init(param_1, param_2, param_3)
undefined4 * param_1; undefined4 param_2; undefined4 param_3;
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  param_1[1] = param_2;
  param_1[2] = param_3;
  iVar2 = iRam8f69d50c;
  *param_1 = 0x65766e74;
  iVar3 = iRam8f69d50c;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  param_1[3] = 0x77616974;
  iVar1 = iRam8f69d50c;
  param_1[5] = param_1 + 4;
  param_1[4] = param_1 + 4;
  param_1[6] = 0;
  if (iVar3 == iVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f622588 | 176 bytes | event_wait_timeout | matched */
void event_wait_timeout(param_1, param_2)
int param_1; undefined4 param_2;
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam8f69d50c;
  iRam8f673d1c = iRam8f673d1c + 1;
  if (iRam8f673d1c == 1) {
    arch_disable_ints();
  }
  if (*(int *)(param_1 + 4) == 0) {
    uVar2 = wait_queue_block(param_1 + 0xc,param_2);
  }
  else {
    uVar2 = 0;
    if ((*(uint *)(param_1 + 8) & 1) != 0) {
      uVar2 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
    }
  }
  iRam8f673d1c = iRam8f673d1c + -1;
  if (iRam8f673d1c == 0) {
    arch_enable_ints();
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



/* 0x8f622638 | 60 bytes | event_wait | matched */
void event_wait(param_1)
undefined4 param_1;
{
  if (true) {
    event_wait_timeout(param_1,0xffffffff);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f622674 | 196 bytes | event_signal | matched */
void event_signal(param_1, param_2)
int param_1; undefined4 param_2;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iRam8f673d1c = iRam8f673d1c + 1;
  if (iRam8f673d1c == 1) {
    arch_disable_ints();
  }
  if (*(int *)(param_1 + 4) == 0) {
    if ((*(uint *)(param_1 + 8) & 1) == 0) {
      *(undefined4 *)(param_1 + 4) = 1;
      wait_queue_wake_all(param_1 + 0xc,param_2);
    }
    else {
      iVar2 = wait_queue_wake_one(param_1 + 0xc,param_2,0);
      if (iVar2 < 1) {
        *(undefined4 *)(param_1 + 4) = 1;
      }
    }
  }
  iRam8f673d1c = iRam8f673d1c + -1;
  if (iRam8f673d1c == 0) {
    arch_enable_ints();
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* 0x8f622738 | 132 bytes | event_unsignal | matched */
void event_unsignal(param_1)
int param_1;
{
  int iVar1;
  bool bVar2;
  
  iVar1 = iRam8f69d50c;
  iRam8f673d1c = iRam8f673d1c + 1;
  if (iRam8f673d1c == 1) {
    arch_disable_ints();
  }
  iRam8f673d1c = iRam8f673d1c + -1;
  bVar2 = iRam8f673d1c == 0;
  *(undefined4 *)(param_1 + 4) = 0;
  if (bVar2) {
    arch_enable_ints();
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




