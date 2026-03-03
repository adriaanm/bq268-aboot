/* Decompiled from stock aboot.bin — platform/msm_shared/bam.c
 * 38 functions (38 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/bam.c
 */

/* 0x8f600568 | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f600598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f602ba0 | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f602bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f60e638 | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f60e668. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f60e670 | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f60e6a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f60e6a8 | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f60e6d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f60e6e0 | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f60e710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f60e754 | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f60e784. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f61361c | 108 bytes | bam_pipe_reset | matched */
void bam_pipe_reset(param_1, param_2)
int * param_1; int param_2;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  *(undefined4 *)
   (*param_1 + 0x13004 + (uint)*(byte *)((int)param_1 + param_2 * 0x18 + 0x1a) * 0x1000) = 1;
  *(undefined4 *)
   (*param_1 + 0x13004 + (uint)*(byte *)((int)param_1 + param_2 * 0x18 + 0x1a) * 0x1000) = 0;
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f613688 | 168 bytes | bam_wait_for_interrupt | matched */
void bam_wait_for_interrupt(param_1, param_2, param_3)
int * param_1; int param_2; uint param_3;
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = iRam8f69d50c;
  uVar3 = (uint)*(byte *)((int)param_1 + (param_2 + 1) * 0x18 + 2);
  iVar5 = *param_1 + uVar3 * 0x1000;
  while( true ) {
    do {
    } while ((*(uint *)(*param_1 + (param_1[0x15] + 3) * 0x1000) & 1 << uVar3 & 0x7fffU) == 0);
    uVar4 = *(uint *)(iVar5 + 0x13010);
    if ((uVar4 & 0x10) != 0) break;
    if ((uVar4 & param_3) != 0) {
      *(undefined4 *)(iVar5 + 0x13014) = 0x29;
      uVar2 = 0;
LAB_8f613700:
      if (iVar1 == iRam8f69d50c) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar2);
    }
  }
  _dprintf(s_Unexpected_interrupt___val__u_8f658238);
  uVar2 = 1;
  goto LAB_8f613700;
}



/* 0x8f613730 | 184 bytes | bam_enable_interrupts | matched */
void bam_enable_interrupts(param_1, param_2)
int * param_1; int param_2;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  *(undefined4 *)
   (*param_1 + 0x13018 + (uint)*(byte *)((int)param_1 + param_2 * 0x18 + 0x1a) * 0x1000) = 0x19;
  *(uint *)(*param_1 + 0x3004 + param_1[0x15] * 0x1000) =
       *(uint *)(*param_1 + 0x3004 + param_1[0x15] * 0x1000) |
       1 << *(sbyte *)((int)param_1 + param_2 * 0x18 + 0x1a);
  if ((char)param_1[param_2 * 6 + 7] == '\0') {
    if (iVar1 == iRam8f69d50c) {
      return;
    }
  }
  else {
    display_bootveri[...](*(undefined1 *)((int)param_1 + param_2 * 0x18 + 0x1b),0x8f6135e4,0);
    if (iVar1 == iRam8f69d50c) {
      delay(*(undefined1 *)((int)param_1 + param_2 * 0x18 + 0x1b));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f61381c | 368 bytes | bam_pipe_fifo_init | matched */
undefined4 bam_pipe_fifo_init(param_1, param_2)
int * param_1; int param_2;
{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  iVar2 = iRam8f69d50c;
  if ((short)param_1[param_2 * 6 + 5] < 0) {
    _dprintf(s_Size_exceeds_max_size_for_a_desc_8f658258);
    uVar4 = 1;
  }
  else {
    iVar3 = ERR_put_error(param_1[param_2 * 6 + 3] & 7);
    if (iVar3 != 0) {
      _panic();
    }
    uVar5 = (uint)*(ushort *)(param_1 + param_2 * 6 + 5);
    if ((uVar5 - 1 & uVar5) != 0) {
      _panic();
      uVar5 = (uint)*(ushort *)(param_1 + param_2 * 6 + 5);
    }
    iVar3 = *param_1;
    param_1[param_2 * 6 + 4] = param_1[param_2 * 6 + 3];
    *(uint *)(iVar3 + 0x13820 + (uint)*(byte *)((int)param_1 + param_2 * 0x18 + 0x1a) * 0x1000) =
         uVar5 << 3;
    iVar3 = *param_1;
    bVar1 = *(byte *)((int)param_1 + param_2 * 0x18 + 0x1a);
    uVar4 = ERR_put_error();
    *(undefined4 *)(iVar3 + 0x1381c + (uint)bVar1 * 0x1000) = uVar4;
    uVar4 = 0;
    *(undefined2 *)((int)param_1 + param_2 * 0x18 + 0x16) = 8;
    iVar3 = *(byte *)((int)param_1 + param_2 * 0x18 + 0x1a) + 0x13;
    *(uint *)(*param_1 + iVar3 * 0x1000) = *(uint *)(*param_1 + iVar3 * 0x1000) | 2;
    *(undefined1 *)((int)param_1 + param_2 * 0x18 + 0x1d) = 1;
  }
  if (iVar2 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}



/* 0x8f61398c | 156 bytes | bam_sys_pipe_init | matched */
void bam_sys_pipe_init(param_1, param_2)
int * param_1; int param_2;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  *(undefined4 *)
   (*param_1 + 0x13004 + (uint)*(byte *)((int)param_1 + param_2 * 0x18 + 0x1a) * 0x1000) = 1;
  *(undefined4 *)
   (*param_1 + 0x13004 + (uint)*(byte *)((int)param_1 + param_2 * 0x18 + 0x1a) * 0x1000) = 0;
  bam_enable_interrupts();
  *(uint *)(*param_1 + (*(byte *)((int)param_1 + param_2 * 0x18 + 0x1a) + 0x13) * 0x1000) =
       (uint)*(byte *)((int)param_1 + param_2 * 0x18 + 9) << 3 |
       (uint)*(byte *)((int)param_1 + param_2 * 0x18 + 0x1e) << 0x10 | 0x20;
  iVar2 = iRam8f69d50c;
  *(undefined1 *)((int)param_1 + param_2 * 0x18 + 0x1d) = 0;
  if (iVar1 == iVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f613a28 | 160 bytes | bam_sys_gen_event | matched */
void bam_sys_gen_event(param_1, param_2, param_3)
int * param_1; int param_2; uint param_3;
{
  int iVar1;
  uint uVar2;
  
  iVar1 = iRam8f69d50c;
  if (param_3 < *(ushort *)(param_1 + param_2 * 6 + 5)) {
    uVar2 = (uint)*(byte *)((int)param_1 + (param_2 + 1) * 0x18 + 2);
    *(uint *)(*param_1 + 0x13818 + uVar2 * 0x1000) =
         *(int *)(*param_1 + 0x13818 + uVar2 * 0x1000) + param_3 * 8 &
         (uint)*(ushort *)(param_1 + param_2 * 6 + 5) * 8 - 1;
    if (iVar1 == iRam8f69d50c) {
      return;
    }
  }
  else if (true) {
    _dprintf(s_Max_allowed_desc_is_one_less_tha_8f65830c);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f613ac8 | 80 bytes | bam_read_offset_update | matched */
void bam_read_offset_update()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f613b10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f613b18 | 364 bytes | bam_add_one_desc | matched */
undefined4 bam_add_one_desc(param_1, param_2, param_3, param_4, param_5)
int param_1; int param_2; int param_3; uint param_4; byte param_5;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar1 = iRam8f69d50c;
  iVar3 = param_1 + param_2 * 0x18;
  piVar5 = *(int **)(iVar3 + 0x10);
  if (param_4 == 0 || param_3 == 0) {
    _dprintf(s_Wrong_params_for_BAM_transfer_8f658340);
    uVar2 = 1;
  }
  else if (*(char *)(iVar3 + 0x1d) == '\0') {
    _dprintf(s_Please_allocate_the_FIFO_for_the_8f658360,*(undefined1 *)(iVar3 + 0x1a));
    uVar2 = 1;
  }
  else if ((param_5 & 6) == 6) {
    _dprintf(s_Can_t_lock_and_unlock_in_the_sam_8f658390);
    uVar2 = 1;
  }
  else if ((param_5 & 0x48) == 0x48) {
    _dprintf(s_EOT_flag_set_on_the_CMD_desc_8f6583b8);
    uVar2 = 1;
  }
  else if (*(ushort *)(param_1 + 0x58) < param_4) {
    _dprintf(s_len_of_the_desc_exceeds_max_leng_8f6583d8,param_4,
                 (uint)*(ushort *)(param_1 + 0x58));
    uVar2 = 1;
  }
  else {
    *piVar5 = param_3;
    *(bool *)((int)piVar5 + 6) = param_4 == 0 || param_3 == 0;
    *(byte *)((int)piVar5 + 7) = param_5;
    iVar3 = param_1 + param_2 * 0x18 + 8;
    *(short *)(piVar5 + 1) = (short)param_4;
    uVar2 = ERR_put_error(param_3);
    arch_clean_invalidate_cache_range(uVar2,param_4);
    arch_clean_invalidate_cache_range(piVar5,8);
    piVar4 = *(int **)(iVar3 + 4);
    uVar2 = 0;
    if ((uint)(((int)piVar5 - (int)piVar4) * 0x2000) >> 0x10 != *(ushort *)(iVar3 + 0xc) - 1) {
      piVar4 = piVar5 + 2;
    }
    *(int **)(param_1 + param_2 * 0x18 + 0x10) = piVar4;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f613c84 | 276 bytes | bam_add_desc | matched */
undefined4 bam_add_desc(param_1, param_2, param_3, param_4, param_5)
int param_1; uint param_2; int param_3; uint param_4; undefined1 param_5;
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = iRam8f69d50c;
  uVar4 = (uint)(param_3 == 0 || param_4 == 0);
  if (param_3 == 0 || param_4 == 0) {
    _dprintf(s_Wrong_params_for_BAM_transfer_8f658340);
    uVar2 = 1;
  }
  else {
    uVar3 = (uint)*(ushort *)(param_1 + 0x58);
    if (*(ushort *)(param_1 + param_2 * 0x18 + 0x14) * uVar3 < param_4) {
      _dprintf(s_Data_transfer_exceeds_desc_fifo_l_8f658404);
      uVar2 = 1;
    }
    else {
      uVar5 = uVar4;
      if (uVar3 < param_4) {
        do {
          param_4 = param_4 - uVar3;
          uVar5 = uVar5 + 1;
          bam_add_one_desc(param_1,param_2,param_3,uVar3,uVar4);
          uVar3 = (uint)*(ushort *)(param_1 + 0x58);
          param_3 = param_3 + uVar3;
          if (param_4 == 0) goto LAB_8f613d40;
        } while (uVar3 < param_4);
      }
      uVar5 = uVar5 + 1;
      bam_add_one_desc(param_1,param_2,param_3,param_4,param_5);
LAB_8f613d40:
      bam_sys_gen_event(param_1,param_2 & 0xff,uVar5);
      uVar2 = 0;
    }
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f613d98 | 96 bytes | bam_add_cmd_element | matched */
undefined4 bam_add_cmd_element(param_1, param_2, param_3, param_4)
uint * param_1; uint param_2; uint param_3; int param_4;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  *param_1 = param_2 & 0xffffff | param_4 << 0x18;
  param_1[1] = param_3;
  iVar2 = iRam8f69d50c;
  *(undefined1 *)(param_1 + 2) = 0xff;
  *(undefined1 *)((int)param_1 + 9) = 0xff;
  *(undefined1 *)((int)param_1 + 10) = 0xff;
  *(undefined1 *)((int)param_1 + 0xb) = 0xff;
  if (iVar1 == iVar2) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f61dd18 | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f61dd48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f61dd50 | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f61dd80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f61dd88 | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f61ddb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f61ddc0 | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f61ddf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f61ddf8 | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f61de28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f61de30 | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f61de60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f61f560 | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f61f590. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f61f598 | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f61f5c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}



/* 0x8f6219c0 | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f6219f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f6219f8 | 56 bytes | bam_interrupt_handler | matched */
void bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f621a28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f621adc | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f621b0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f621f98 | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f621fc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f621fd0 | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f622000. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f622008 | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f622038. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f622040 | 56 bytes | bam_interrupt_handler | matched */
void bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f622070. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f6220b0 | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f6220e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f622120 | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f622150. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f622158 | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f622188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f6221fc | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f62222c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f622234 | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f622264. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f6222a4 | 56 bytes | bam_interrupt_handler | matched */
undefined4 bam_interrupt_handler()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f6222d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




