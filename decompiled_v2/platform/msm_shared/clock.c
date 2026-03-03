/* Decompiled from stock aboot.bin — platform/msm_shared/clock.c
 * 6 functions (6 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/clock.c
 */

/* 0x8f611840 | 144 bytes | clk_get_set_enable | matched */
void clk_get_set_enable()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uRam0b02102c = uRam0b02102c & 0xfffffffe | 2;
  DataSynchronizationBarrier(0xf);
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f611bc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f611cdc | 144 bytes | clk_get | matched */
void clk_get(param_1)
uint param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  *(int *)(((param_1 >> 5) + 0x2c00060) * 4) = 1 << (param_1 & 0x1f);
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}



/* 0x8f611d84 | 148 bytes | clk_disable | matched */
void clk_disable(param_1)
int param_1;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  if ((param_1 != 0) && (iVar3 = *(int *)(param_1 + 0x10), iVar3 != 0)) {
    if (iVar3 == 1) {
      iVar3 = *(int *)(param_1 + 8);
      if (*(code **)(iVar3 + 4) != (code *)0x0) {
        (**(code **)(iVar3 + 4))();
        iVar3 = *(int *)(param_1 + 8);
      }
      if (*(code **)(iVar3 + 0x34) == (code *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (**(code **)(iVar3 + 0x34))(param_1);
      }
      clk_disable(uVar2);
      iVar3 = *(int *)(param_1 + 0x10);
    }
    *(int *)(param_1 + 0x10) = iVar3 + -1;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x8f611e18 | 188 bytes | clk_enable | matched */
undefined4 clk_enable(param_1)
int param_1;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == 0) {
    iVar3 = 0;
    goto LAB_8f611ea0;
  }
  iVar4 = *(int *)(param_1 + 0x10);
  if (iVar4 == 0) {
    pcVar5 = *(code **)(*(int *)(param_1 + 8) + 0x34);
    if (pcVar5 == (code *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (*pcVar5)();
    }
    iVar3 = clk_enable(uVar2);
    if (iVar3 != 0) goto LAB_8f611ea0;
    if (((code *)**(undefined4 **)(param_1 + 8) != (code *)0x0) &&
       (iVar3 = ((code *)**(undefined4 **)(param_1 + 8))(param_1), iVar3 != 0)) {
      clk_disable(uVar2);
      goto LAB_8f611ea0;
    }
    iVar4 = *(int *)(param_1 + 0x10);
  }
  iVar3 = 0;
  *(int *)(param_1 + 0x10) = iVar4 + 1;
LAB_8f611ea0:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return 0;
}



/* 0x8f611f6c | 180 bytes | clk_get | matched */
undefined4 clk_get(param_1)
undefined4 param_1;
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar2 = iRam8f69d50c;
  iVar1 = iRam8f688de8;
  if (puRam8f688de4 == (undefined4 *)0x0 || iRam8f688de8 == 0) {
    _dprintf(s_Alert___clock_list_not_defined__8f657fbc);
    uVar4 = 0;
  }
  else {
    iVar6 = 0;
    puVar5 = puRam8f688de4;
    do {
      iVar3 = strcmp(*puVar5,param_1);
      if (iVar3 == 0) {
        uVar4 = puVar5[1];
        goto LAB_8f611fd8;
      }
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 2;
    } while (iVar6 != iVar1);
    _dprintf(s_Alert___Requested_clock___s__is_n_8f657fe0,param_1);
    uVar4 = 0;
  }
LAB_8f611fd8:
  if (iVar2 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return 0;
}



/* 0x8f612020 | 220 bytes | clk_get_set_enable | matched */
undefined4 clk_get_set_enable(param_1, param_2, param_3)
undefined4 param_1; int param_2; int param_3;
{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  
  iVar1 = iRam8f69d50c;
  iVar2 = clk_get();
  if (iVar2 == 0) {
    iVar3 = -7;
    _dprintf(s_Can_t_find_clock_with_id___s_8f658010,param_1);
    goto LAB_8f612064;
  }
  if (param_2 == 0) {
joined_r0x8f6120a4:
    iVar3 = 0;
    if ((param_3 != 0) && (iVar3 = clk_enable(iVar2), iVar3 != 0)) {
      _dprintf(s_Clock_enable_failed__8f658048);
    }
  }
  else {
    pcVar4 = *(code **)(*(int *)(iVar2 + 8) + 0x10);
    if (pcVar4 == (code *)0x0) {
      iVar3 = -7;
    }
    else {
      iVar3 = (*pcVar4)(iVar2,param_2);
      if (iVar3 == 0) goto joined_r0x8f6120a4;
    }
    _dprintf(s_Clock_set_rate_failed__8f658030);
  }
LAB_8f612064:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}



