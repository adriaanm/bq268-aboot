/* Decompiled from stock aboot.bin — kernel/timer.c
 * 6 functions (6 matched)
 * Compare with: /tmp/lk-build/lk-c25/kernel/timer.c
 */

/* 0x8f623ad8 | 188 bytes | insert_timer_in_queue | matched */
void insert_timer_in_queue(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = iRam8f69d50c;
  iVar4 = iRam8f690190;
  if (piRam8f690194 == (int *)0x8f690190) {
LAB_8f623b40:
    *(undefined4 *)(param_1 + 8) = 0x8f690190;
    iVar2 = param_1 + 4;
    *(int *)(param_1 + 4) = iRam8f690190;
    iRam8f690190 = iVar2;
    *(int *)(iVar4 + 4) = param_1 + 4;
  }
  else {
    iVar2 = piRam8f690194[2] - *(int *)(param_1 + 0xc);
    piVar3 = piRam8f690194;
    while (iVar2 < 1) {
      piVar3 = (int *)piVar3[1];
      if (piVar3 == (int *)0x8f690190) goto LAB_8f623b40;
      iVar2 = piVar3[2] - *(int *)(param_1 + 0xc);
    }
    iVar4 = *piVar3;
    *(int **)(param_1 + 8) = piVar3;
    *(int *)(param_1 + 4) = iVar4;
    *(int *)(*piVar3 + 4) = param_1 + 4;
    *piVar3 = param_1 + 4;
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f623b94 | 228 bytes | timer_set | matched */
void timer_set(param_1, param_2, param_3, param_4, param_5)
int param_1; int param_2; undefined4 param_3; undefined4 param_4; undefined4 param_5;
{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = iRam8f69d50c;
  if ((*(int *)(param_1 + 4) != 0) || (*(int *)(param_1 + 8) != 0)) {
    _panic();
  }
  iVar2 = clock_lib2_branc[...]();
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x14) = param_4;
  *(undefined4 *)(param_1 + 0x18) = param_5;
  iRam8f673d1c = iRam8f673d1c + 1;
  bVar3 = iRam8f673d1c == 1;
  *(int *)(param_1 + 0xc) = iVar2 + param_2;
  if (bVar3) {
    arch_disable_ints();
  }
  insert_timer_in_queue(param_1);
  iRam8f673d1c = iRam8f673d1c + -1;
  if (iRam8f673d1c == 0) {
    if (iVar1 == iRam8f69d50c) {
      arch_enable_ints();
      return;
    }
  }
  else if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f623c78 | 236 bytes | timer_tick | matched */
void timer_tick(param_1, param_2)
undefined4 param_1; int param_2;
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  int *piVar7;
  
  iVar2 = iRam8f69d50c;
  while ((((piVar1 = piRam8f690194, piRam8f690194 != (int *)0x8f690190 &&
           (piRam8f690194 != (int *)0x0)) && (piVar6 = piRam8f690194 + -1, piVar6 != (int *)0x0)) &&
         (-1 < param_2 - piRam8f690194[2]))) {
    piVar7 = (int *)piRam8f690194[1];
    iVar4 = piRam8f690194[3];
    pcVar5 = (code *)piRam8f690194[4];
    *piVar7 = *piRam8f690194;
    iVar3 = piVar1[5];
    *(int **)(*piVar1 + 4) = piVar7;
    piVar1[1] = 0;
    *piVar1 = 0;
    (*pcVar5)(piVar6,param_2,iVar3);
    if (((iVar4 != 0) && (*piVar1 == 0)) && ((piVar1[1] == 0 && (piVar1[3] != 0)))) {
      piVar1[2] = param_2 + piVar1[3];
      insert_timer_in_queue(piVar6);
    }
  }
  thread_timer_tick();
  if (iVar2 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(1);
}



/* 0x8f623d64 | 92 bytes | timer_initialize | matched */
void timer_initialize(param_1)
undefined4 * param_1;
{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = iRam8f69d50c;
  *param_1 = 0x74696d72;
  param_1[2] = 0;
  iVar2 = iRam8f69d50c;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  if (iVar1 == iVar2) {
                    /* WARNING: Could not recover jumptable at 0x8f623db8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f623dc0 | 76 bytes | timer_set_oneshot | matched */
void timer_set_oneshot(param_1, param_2, param_3, param_4)
undefined4 param_1; int param_2; undefined4 param_3; undefined4 param_4;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (param_2 == 0) {
    param_2 = 1;
  }
  timer_set(param_1,param_2,0,param_3,param_4);
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f623e0c | 200 bytes | timer_cancel | matched */
void timer_cancel(param_1)
int param_1;
{
  int iVar1;
  int *piVar2;
  bool bVar3;
  
  iVar1 = iRam8f69d50c;
  iRam8f673d1c = iRam8f673d1c + 1;
  if (iRam8f673d1c == 1) {
    arch_disable_ints();
  }
  piVar2 = *(int **)(param_1 + 8);
  if ((*(int *)(param_1 + 4) != 0) || (piVar2 != (int *)0x0)) {
    *piVar2 = *(int *)(param_1 + 4);
    *(int **)(*(int *)(param_1 + 4) + 4) = piVar2;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  iRam8f673d1c = iRam8f673d1c + -1;
  bVar3 = iRam8f673d1c == 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (bVar3) {
    if (iVar1 == iRam8f69d50c) {
      arch_enable_ints();
      return;
    }
  }
  else if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




