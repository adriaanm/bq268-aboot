/* Decompiled from stock aboot.bin — kernel/thread.c
 * 17 functions (16 matched + 1 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/kernel/thread.c
 */

/* 0x8f622b04 | 128 bytes | thread_sleep_handler | matched */
void thread_sleep_handler(param_1, param_2, param_3)
undefined4 param_1; undefined4 param_2; int param_3;
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(uint *)(param_3 + 0x14) * 8;
  *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(iVar1 + -0x7096ffd8);
  piVar2 = *(int **)(iVar1 + -0x7096ffd8);
  *(int *)(param_3 + 0xc) = iVar1 + -0x7096ffdc;
  *(undefined1 *)(param_3 + 0x18) = 1;
  uRam8f690020 = uRam8f690020 | 1 << (*(uint *)(param_3 + 0x14) & 0xff);
  *piVar2 = param_3 + 0xc;
  *(int *)(iVar1 + -0x7096ffd8) = param_3 + 0xc;
  if (true) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(1);
}



/* 0x8f622b84 | 176 bytes | thread_cleanup_dpc | matched */
void thread_cleanup_dpc(param_1)
int param_1;
{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  iVar1 = iRam8f69d50c;
  iRam8f673d1c = iRam8f673d1c + 1;
  if (iRam8f673d1c == 1) {
    arch_disable_ints();
  }
  iRam8f673d1c = iRam8f673d1c + -1;
  puVar2 = *(undefined4 **)(param_1 + 8);
  bVar3 = iRam8f673d1c == 0;
  *puVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined4 **)(*(int *)(param_1 + 4) + 4) = puVar2;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  if (bVar3) {
    arch_enable_ints();
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    app_info_LHASH_COMP();
  }
  if (iVar1 == iRam8f69d50c) {
    app_info_LHASH_COMP(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f622c34 | 376 bytes | FUN_8f622c34 | unmatched */
undefined4 FUN_8f622c34()
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined1 local_2c [8];
  int local_24;
  
  piVar4 = piRam8f69ddb4;
  iVar3 = iRam8f69d50c;
  uVar2 = uRam8f690020;
  local_24 = iRam8f69d50c;
  iVar8 = LZCOUNT(uRam8f690020);
  iVar1 = (0x1fU - iVar8) * 8;
  piVar5 = *(int **)(iVar1 + -0x7096ffd8);
  if ((int *)(iVar1 + -0x7096ffdc) == piVar5) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)piVar5[1];
    *piVar7 = *piVar5;
    *(int **)(*piVar5 + 4) = piVar7;
    piVar5[1] = 0;
    piVar6 = *(int **)(iVar1 + -0x7096ffd8);
    piVar7 = piVar5 + -3;
    *piVar5 = 0;
    if ((int *)(iVar1 + -0x7096ffdc) != piVar6) {
      *(undefined1 *)(piVar5 + 3) = 2;
      iVar1 = iRam8f69d50c;
      goto joined_r0x8f622d28;
    }
  }
  uRam8f690020 = uVar2 & ~(1 << (0x1fU - iVar8 & 0xff));
  *(undefined1 *)(piVar7 + 6) = 2;
  iVar1 = iRam8f69d50c;
joined_r0x8f622d28:
  iRam8f69d50c = iVar1;
  if (piVar7 == piVar4) {
    if (iVar3 == iVar1) {
      return 0;
    }
  }
  else {
    piRam8f69ddb4 = piVar7;
    if (piVar7[8] < 1) {
      piVar7[8] = 5;
    }
    piVar4[7] = iRam8f673d1c;
    iRam8f673d1c = piVar7[7];
    if (iVar3 == iVar1) {
      if (true) {
        piVar4[0xb] = (int)local_2c;
        ClearExclusiveLocal();
        return 0;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f622d48 | 328 bytes | thread_create | matched */
undefined4 thread_create(param_1, param_2, param_3, param_4, param_5)
undefined4 param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4; undefined4 param_5;
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = iRam8f69d50c;
  puVar2 = (undefined4 *)malloc(100);
  if (puVar2 != (undefined4 *)0x0) {
    memset(puVar2,0,100);
    *puVar2 = 0x74687264;
    strlcpy(puVar2 + 0x11,param_1,0x20);
    puVar2[5] = param_4;
    puVar2[0xe] = param_2;
    puVar2[0xf] = param_3;
    puVar2[7] = 1;
    *(undefined1 *)(puVar2 + 6) = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    iVar3 = malloc(param_5);
    puVar2[0xc] = iVar3;
    if (iVar3 == 0) {
      app_info_LHASH_COMP(puVar2);
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[0xd] = param_5;
      arch_thread_initialize(puVar2);
      iRam8f673d1c = iRam8f673d1c + 1;
      if (iRam8f673d1c == 1) {
        arch_disable_ints();
      }
      iRam8f673d1c = iRam8f673d1c + -1;
      puVar4 = puVar2 + 1;
      puVar2[1] = 0x8f690124;
      puVar2[2] = puRam8f690128;
      *puRam8f690128 = puVar4;
      puRam8f690128 = puVar4;
      if (iRam8f673d1c == 0) {
        arch_enable_ints();
      }
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar2);
}



/* 0x8f622f18 | 224 bytes | thread_yield | matched */
undefined4 thread_yield()
{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = iRam8f69d50c;
  iRam8f673d1c = iRam8f673d1c + 1;
  if (iRam8f673d1c == 1) {
    arch_disable_ints();
  }
  iVar2 = iRam8f69ddb4;
  iVar5 = iRam8f69ddb4 + 0xc;
  uVar3 = *(uint *)(iRam8f69ddb4 + 0x14);
  *(undefined4 *)(iRam8f69ddb4 + 0x20) = 0;
  uVar4 = *(undefined4 *)(uVar3 * 8 + -0x7096ffdc);
  *(undefined1 *)(iVar2 + 0x18) = 1;
  uRam8f690020 = uRam8f690020 | 1 << (uVar3 & 0xff);
  *(uint *)(iVar2 + 0x10) = uVar3 * 8 + -0x7096ffdc;
  *(undefined4 *)(iVar2 + 0xc) = uVar4;
  *(int *)(*(int *)(uVar3 * 8 + -0x7096ffdc) + 4) = iVar5;
  *(int *)(uVar3 * 8 + -0x7096ffdc) = iVar5;
  FUN_8f622c34();
  iRam8f673d1c = iRam8f673d1c + -1;
  if (iRam8f673d1c == 0) {
    if (iVar1 == iRam8f69d50c) {
      arch_enable_ints();
      return 0;
    }
  }
  else if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f622ff8 | 232 bytes | thread_resume | matched */
void thread_resume(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = iRam8f69d50c;
  if ((byte)(*(char *)(param_1 + 0x18) - 1U) < 2) {
    uVar3 = 0xfffffff6;
  }
  else {
    iRam8f673d1c = iRam8f673d1c + 1;
    if (iRam8f673d1c == 1) {
      arch_disable_ints();
    }
    iVar1 = *(uint *)(param_1 + 0x14) * 8;
    *(undefined1 *)(param_1 + 0x18) = 1;
    uVar3 = *(undefined4 *)(iVar1 + -0x7096ffd8);
    uRam8f690020 = uRam8f690020 | 1 << (*(uint *)(param_1 + 0x14) & 0xff);
    *(int *)(param_1 + 0xc) = iVar1 + -0x7096ffdc;
    *(undefined4 *)(param_1 + 0x10) = uVar3;
    **(int **)(iVar1 + -0x7096ffd8) = param_1 + 0xc;
    *(int *)(iVar1 + -0x7096ffd8) = param_1 + 0xc;
    uVar3 = thread_yield();
    iRam8f673d1c = iRam8f673d1c + -1;
    if (iRam8f673d1c == 0) {
      arch_enable_ints(uVar3);
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
    }
  }
  if (iVar2 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}




/* 0x8f6230e0 | 296 bytes | thread_preempt | matched */
void thread_preempt()
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  
  iVar3 = iRam8f69d50c;
  iRam8f673d1c = iRam8f673d1c + 1;
  if (iRam8f673d1c == 1) {
    arch_disable_ints();
  }
  iVar4 = iRam8f69ddb4;
  piVar2 = (int *)(iRam8f69ddb4 + 0x20);
  *(undefined1 *)(iRam8f69ddb4 + 0x18) = 1;
  if (*piVar2 < 1) {
    uVar5 = *(uint *)(iVar4 + 0x14);
    uVar6 = *(undefined4 *)(uVar5 * 8 + -0x7096ffdc);
    *(uint *)(iVar4 + 0x10) = uVar5 * 8 + -0x7096ffdc;
    *(undefined4 *)(iVar4 + 0xc) = uVar6;
    uRam8f690020 = uRam8f690020 | 1 << (uVar5 & 0xff);
    *(int *)(*(int *)(uVar5 * 8 + -0x7096ffdc) + 4) = iVar4 + 0xc;
    *(int *)(uVar5 * 8 + -0x7096ffdc) = iVar4 + 0xc;
  }
  else {
    iVar1 = *(uint *)(iVar4 + 0x14) * 8;
    uVar6 = *(undefined4 *)(iVar1 + -0x7096ffd8);
    *(int *)(iVar4 + 0xc) = iVar1 + -0x7096ffdc;
    uRam8f690020 = uRam8f690020 | 1 << (*(uint *)(iVar4 + 0x14) & 0xff);
    *(undefined4 *)(iVar4 + 0x10) = uVar6;
    **(int **)(iVar1 + -0x7096ffd8) = iVar4 + 0xc;
    *(int *)(iVar1 + -0x7096ffd8) = iVar4 + 0xc;
  }
  FUN_8f622c34();
  iRam8f673d1c = iRam8f673d1c + -1;
  if (iRam8f673d1c == 0) {
    if (iVar3 == iRam8f69d50c) {
      arch_enable_ints();
      return;
    }
  }
  else if (iVar3 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f623208 | 132 bytes | thread_block | matched */
void thread_block()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  iRam8f673d1c = iRam8f673d1c + 1;
  if (iRam8f673d1c == 1) {
    arch_disable_ints();
  }
  FUN_8f622c34();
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




/* 0x8f62328c | 116 bytes | thread_timer_tick | matched */
void thread_timer_tick()
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = iRam8f69d50c;
  if (iRam8f69ddb4 == iRam8f69ddb0) {
    uVar3 = 0;
  }
  else {
    iVar2 = *(int *)(iRam8f69ddb4 + 0x20) + -1;
    *(int *)(iRam8f69ddb4 + 0x20) = iVar2;
    if (iVar2 < 1) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
                    /* WARNING: Could not recover jumptable at 0x8f6232f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* 0x8f623300 | 172 bytes | thread_sleep | matched */
void thread_sleep(param_1)
undefined4 param_1;
{
  undefined1 auStack_38 [28];
  int local_1c;
  
  local_1c = iRam8f69d50c;
  timer_initialize(auStack_38);
  iRam8f673d1c = iRam8f673d1c + 1;
  if (iRam8f673d1c == 1) {
    arch_disable_ints();
  }
  timer_set_oneshot(auStack_38,param_1,thread_sleep_handler,iRam8f69ddb4);
  *(undefined1 *)(iRam8f69ddb4 + 0x18) = 4;
  FUN_8f622c34();
  iRam8f673d1c = iRam8f673d1c + -1;
  if (iRam8f673d1c == 0) {
    arch_enable_ints();
  }
  if (local_1c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f6233ac | 216 bytes | thread_init_early | matched */
void thread_init_early()
{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = iRam8f69d50c;
  iVar2 = -0x7096ffdc;
  do {
    *(int *)(iVar2 + 4) = iVar2;
    *(int *)iVar2 = iVar2;
    iVar2 = iVar2 + 8;
  } while (iVar2 != -0x7096fedc);
  puRam8f690128 = (undefined4 *)0x8f690124;
  uRam8f690124 = 0x8f690124;
  memset(0x8f69012c,0,100);
  uRam8f69012c = 0x74687264;
  strlcpy(0x8f690170,s_bootstrap_8f65ac5c,0x20);
  bVar3 = iVar1 == iRam8f69d50c;
  uRam8f690130 = 0x8f690124;
  uRam8f690140 = 0x1f;
  uRam8f690144 = 2;
  uRam8f690148 = 1;
  puRam8f690134 = puRam8f690128;
  *puRam8f690128 = 0x8f690130;
  puRam8f690128 = (undefined4 *)0x8f690130;
  uRam8f69ddb4 = 0x8f69012c;
  if (bVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f6234b8 | 88 bytes | thread_become_idle | matched */
void thread_become_idle()
{
  strlcpy(iRam8f69ddb4 + 0x44,0x8f65ac68,0x20);
  iRam8f69ddb0 = iRam8f69ddb4;
  *(undefined4 *)(iRam8f69ddb4 + 0x14) = 0;
  do {
    arch_idle();
  } while( true );
}



/* 0x8f623564 | 212 bytes | wait_queue_block | matched */
undefined4 wait_queue_block(param_1, param_2)
int param_1; int param_2;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_38 [28];
  int local_1c;
  
  iVar1 = iRam8f69ddb4;
  local_1c = iRam8f69d50c;
  if (param_2 == 0) {
    uVar2 = 0xfffffff3;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xc);
    iVar5 = iRam8f69ddb4 + 0xc;
    *(undefined4 *)(iRam8f69ddb4 + 0xc) = *(undefined4 *)(param_1 + 4);
    iVar4 = *(int *)(param_1 + 4);
    *(undefined4 **)(iVar1 + 0x10) = (undefined4 *)(param_1 + 4);
    *(int *)(iVar4 + 4) = iVar5;
    *(int *)(param_1 + 4) = iVar5;
    *(int *)(param_1 + 0xc) = iVar3 + 1;
    *(int *)(iVar1 + 0x24) = param_1;
    *(undefined1 *)(iVar1 + 0x18) = 3;
    *(undefined4 *)(iVar1 + 0x28) = 0;
    if (param_2 == -1) {
      thread_block();
    }
    else {
      timer_initialize(auStack_38);
      timer_set_oneshot(auStack_38,param_2,wait_queue_timeout_handler,iRam8f69ddb4);
      thread_block();
      timer_cancel(auStack_38);
    }
    uVar2 = *(undefined4 *)(iRam8f69ddb4 + 0x28);
  }
  if (local_1c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



/* 0x8f623638 | 348 bytes | wait_queue_wake_one | matched */
undefined4 wait_queue_wake_one(param_1, param_2, param_3)
int param_1; int param_2; int param_3;
{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  
  iVar3 = iRam8f69d50c;
  piVar11 = *(int **)(param_1 + 8);
  if (piVar11 != (int *)(param_1 + 4)) {
    piVar5 = (int *)piVar11[1];
    *piVar5 = *piVar11;
    *(int **)(*piVar11 + 4) = piVar5;
    piVar11[1] = 0;
    *piVar11 = 0;
    if (piVar11 != (int *)0xc) {
      uVar6 = 1;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      piVar11[7] = param_3;
      piVar11[6] = 0;
      *(undefined1 *)(piVar11 + 3) = 1;
      iVar4 = iRam8f69ddb4;
      if (param_2 == 0) {
        uVar6 = 1;
        iVar4 = piVar11[2] * 8;
        iVar8 = *(int *)(iVar4 + -0x7096ffd8);
        *piVar11 = iVar4 + -0x7096ffdc;
        uRam8f690020 = uRam8f690020 | 1 << (piVar11[2] & 0xffU);
        piVar11[1] = iVar8;
        **(undefined4 **)(iVar4 + -0x7096ffd8) = piVar11;
        *(int **)(iVar4 + -0x7096ffd8) = piVar11;
      }
      else {
        uVar9 = piVar11[2];
        iVar8 = uVar9 * 8;
        puVar2 = (uint *)(iRam8f69ddb4 + 0x14);
        iVar7 = iRam8f69ddb4 + 0xc;
        *(undefined1 *)(iRam8f69ddb4 + 0x18) = 1;
        iVar1 = *puVar2 * 8;
        uRam8f690020 = uRam8f690020 | 1 << (*puVar2 & 0xff) | 1 << (uVar9 & 0xff);
        uVar10 = *(undefined4 *)(iVar1 + -0x7096ffd8);
        *(int *)(iVar4 + 0xc) = iVar1 + -0x7096ffdc;
        *(undefined4 *)(iVar4 + 0x10) = uVar10;
        **(int **)(iVar1 + -0x7096ffd8) = iVar7;
        *(int *)(iVar1 + -0x7096ffd8) = iVar7;
        iVar4 = *(int *)(iVar8 + -0x7096ffd8);
        *piVar11 = iVar8 + -0x7096ffdc;
        piVar11[1] = iVar4;
        **(undefined4 **)(iVar8 + -0x7096ffd8) = piVar11;
        *(int **)(iVar8 + -0x7096ffd8) = piVar11;
        FUN_8f622c34();
      }
      goto LAB_8f6236f0;
    }
  }
  uVar6 = 0;
LAB_8f6236f0:
  if (iVar3 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}




/* 0x8f623794 | 456 bytes | wait_queue_wake_all | matched */
/* WARNING: Restarted to delay deadcode elimination for space: ram */void wait_queue_wake_all(param_1, param_2, param_3)
int param_1; int param_2; int param_3;
{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  
  iVar6 = iRam8f69ddb4;
  iVar2 = iRam8f69d50c;
  if ((param_2 != 0) && (0 < *(int *)(param_1 + 0xc))) {
    iVar8 = iRam8f69ddb4 + 0xc;
    puVar1 = (uint *)(iRam8f69ddb4 + 0x14);
    *(undefined1 *)(iRam8f69ddb4 + 0x18) = 1;
    iVar5 = *puVar1 * 8;
    uRam8f690020 = uRam8f690020 | 1 << (*puVar1 & 0xff);
    uVar3 = *(undefined4 *)(iVar5 + -0x7096ffd8);
    *(int *)(iVar6 + 0xc) = iVar5 + -0x7096ffdc;
    *(undefined4 *)(iVar6 + 0x10) = uVar3;
    **(int **)(iVar5 + -0x7096ffd8) = iVar8;
    *(int *)(iVar5 + -0x7096ffd8) = iVar8;
  }
  piVar4 = *(int **)(param_1 + 8);
  if ((int *)(param_1 + 4) != piVar4) {
    piVar9 = (int *)piVar4[1];
    iVar6 = 0;
    *piVar9 = *piVar4;
    *(int **)(*piVar4 + 4) = piVar9;
    piVar4[1] = 0;
    piVar9 = piVar4 + -3;
    *piVar4 = 0;
    if (piVar9 != (int *)0x0) {
      iVar5 = *(int *)(param_1 + 0xc);
      do {
        uRam8f690020 = uRam8f690020 | 1 << (piVar9[5] & 0xffU);
        *(undefined1 *)(piVar9 + 6) = 1;
        iVar8 = piVar9[5] * 8;
        piVar9[9] = 0;
        piVar9[10] = param_3;
        iVar7 = *(int *)(iVar8 + -0x7096ffd8);
        piVar9[3] = iVar8 + -0x7096ffdc;
        piVar9[4] = iVar7;
        iVar7 = (iVar5 + -1) - iVar6;
        iVar6 = iVar6 + 1;
        **(undefined4 **)(iVar8 + -0x7096ffd8) = piVar9 + 3;
        *(int **)(iVar8 + -0x7096ffd8) = piVar9 + 3;
        piVar4 = *(int **)(param_1 + 8);
        if (piVar4 == (int *)(param_1 + 4)) {
          *(int *)(param_1 + 0xc) = iVar7;
          goto LAB_8f623908;
        }
        piVar9 = (int *)piVar4[1];
        *piVar9 = *piVar4;
        *(int **)(*piVar4 + 4) = piVar9;
        piVar4[1] = 0;
        piVar9 = piVar4 + -3;
        *piVar4 = 0;
      } while (piVar9 != (int *)0x0);
      *(int *)(param_1 + 0xc) = iVar7;
LAB_8f623908:
      iVar5 = 0;
      if (param_2 != 0) {
        iVar5 = iVar6;
      }
      if ((param_2 != 0 && iVar6 != 0) && -1 < iVar5) {
        FUN_8f622c34();
      }
      goto LAB_8f623918;
    }
  }
  iVar6 = 0;
LAB_8f623918:
  if (iVar2 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar6);
}



/* 0x8f62395c | 304 bytes | thread_unblock_from_wait_queue | matched */
undefined4 thread_unblock_from_wait_queue(param_1, param_2, param_3)
int param_1; int param_2; undefined4 param_3;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  
  iVar2 = iRam8f69d50c;
  iRam8f673d1c = iRam8f673d1c + 1;
  if (iRam8f673d1c == 1) {
    arch_disable_ints();
  }
  if (*(char *)(param_1 + 0x18) == '\x03') {
    puVar6 = *(undefined4 **)(param_1 + 0x10);
    uVar5 = *(uint *)(param_1 + 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    *puVar6 = *(undefined4 *)(param_1 + 0xc);
    iVar1 = uVar5 * 8;
    iVar8 = *(int *)(iVar3 + 0xc);
    *(undefined4 **)(*(int *)(param_1 + 0xc) + 4) = puVar6;
    *(undefined4 *)(param_1 + 0x10) = 0;
    uVar7 = *(undefined4 *)(iVar1 + -0x7096ffd8);
    uRam8f690020 = uRam8f690020 | 1 << (uVar5 & 0xff);
    *(int *)(iVar3 + 0xc) = iVar8 + -1;
    *(int *)(param_1 + 0xc) = iVar1 + -0x7096ffdc;
    *(undefined4 *)(param_1 + 0x10) = uVar7;
    piVar4 = *(int **)(iVar1 + -0x7096ffd8);
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = param_3;
    *(undefined1 *)(param_1 + 0x18) = 1;
    *piVar4 = param_1 + 0xc;
    *(int *)(iVar1 + -0x7096ffd8) = param_1 + 0xc;
    if (param_2 != 0) {
      param_1 = FUN_8f622c34();
    }
    iRam8f673d1c = iRam8f673d1c + -1;
    if (iRam8f673d1c == 0) {
      arch_enable_ints(param_1);
      uVar7 = 0;
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 0xfffffff4;
  }
  if (iVar2 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return 0;
}



/* 0x8f623a8c | 76 bytes | wait_queue_timeout_handler | matched */
void wait_queue_timeout_handler(param_1, param_2, param_3)
undefined4 param_1; undefined4 param_2; undefined4 param_3;
{
  int iVar1;
  uint uVar2;
  
  iVar1 = iRam8f69d50c;
  uVar2 = thread_unblock_from_wait_queue(param_3,0,0xfffffff3);
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(~uVar2 >> 0x1f);
}



