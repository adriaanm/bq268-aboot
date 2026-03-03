/* Decompiled from stock aboot.bin — platform/msm_shared/smd.c
 * 8 functions (8 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/smd.c
 */

/* 0x8f609ca4 | 120 bytes | smd_get_channel_entry | matched */
undefined4 smd_get_channel_entry(param_1, param_2)
undefined4 param_1; uint param_2;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = iRam8f69d50c;
  iVar3 = 0x40;
  iVar4 = iRam8f69d5a4;
  do {
    if (*(byte *)(iVar4 + 0x18) == param_2) {
      memmove(param_1,iVar4,0x20);
      uVar2 = 0;
      goto LAB_8f609cf8;
    }
    iVar3 = iVar3 + -1;
    iVar4 = iVar4 + 0x20;
  } while (iVar3 != 0);
  uVar2 = 0xffffffff;
LAB_8f609cf8:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}




/* 0x8f609d1c | 156 bytes | smd_get_channel_info | matched */
/* WARNING: Type propagation algorithm not settling */undefined4 smd_get_channel_info(param_1)
int param_1;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_1c [3];
  
  local_1c[0] = 0;
  local_1c[1] = 0;
  local_1c[2] = iRam8f69d50c;
  iVar1 = smd_get_channel_entry();
  if (iVar1 == 0) {
    uVar2 = smem_get_alloc_entry(*(int *)(param_1 + 0x14) + 0xeU & 0xffff,local_1c + 1);
    *(undefined4 *)(param_1 + 0x2c) = uVar2;
    iVar3 = smem_get_alloc_entry(*(int *)(param_1 + 0x14) + 0x152U & 0xffff,local_1c);
    *(uint *)(param_1 + 0x28) = local_1c[0] >> 1;
    *(int *)(param_1 + 0x20) = iVar3;
    *(uint *)(param_1 + 0x24) = iVar3 + (local_1c[0] >> 1);
  }
  if (local_1c[2] == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}



/* 0x8f609db8 | 508 bytes | smd_read | matched */
void smd_read(param_1, param_2, param_3, param_4)
int param_1; uint * param_2; undefined4 param_3; undefined4 * param_4;
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint uVar10;
  uint local_3c;
  uint local_38 [5];
  int local_24;
  
  puVar7 = &local_3c;
  local_3c = 0;
  local_24 = iRam8f69d50c;
  iVar3 = smem_get_alloc_entry(*(int *)(param_1 + 0x14) + 0xeU & 0xffff,puVar7);
  *(int *)(param_1 + 0x2c) = iVar3;
  if (iVar3 == 0) {
    _dprintf(s__s__unable_to_find_index_in_smem_8f655280,s_smd_read_8f655274);
    _panic();
    iVar3 = *(int *)(param_1 + 0x2c);
  }
  if (*(int *)(iVar3 + 0x30) != 0) goto LAB_8f609e28;
  _dprintf(s__s__DTR_is_off_8f6552c0,s_smd_read_8f655274);
  _panic();
  while( true ) {
    iVar3 = *(int *)(param_1 + 0x2c);
LAB_8f609e28:
    uVar5 = *(uint *)(iVar3 + 0x50);
    if (0x13 < *(int *)(iVar3 + 0x54) - uVar5) break;
    arch_invalidate_cache_range(iVar3,local_3c);
  }
  puVar9 = *(uint **)(param_1 + 0x24);
  uVar10 = *(uint *)(param_1 + 0x28);
  puVar6 = (uint *)((int)puVar9 + uVar5);
  do {
    uVar4 = *puVar6;
    uVar5 = uVar5 + 4;
    if (uVar5 < uVar10) {
      puVar6 = puVar6 + 1;
    }
    puVar7 = puVar7 + 1;
    *puVar7 = uVar4;
    if (uVar10 <= uVar5) {
      uVar5 = 0;
      puVar6 = puVar9;
    }
  } while (puVar7 != local_38 + 4);
  *(uint *)(iVar3 + 0x50) = uVar5;
  arch_invalidate_cache_range(local_38,0x14);
  iVar3 = *(int *)(param_1 + 0x2c);
  *param_2 = local_38[0];
  uVar5 = *(uint *)(iVar3 + 0x50);
  if (*(int *)(iVar3 + 0x54) - uVar5 < local_38[0]) {
    do {
      arch_invalidate_cache_range(iVar3,local_3c);
      iVar3 = *(int *)(param_1 + 0x2c);
      uVar5 = *(uint *)(iVar3 + 0x50);
    } while (*(int *)(iVar3 + 0x54) - uVar5 < local_38[0]);
  }
  puVar8 = *(undefined4 **)(param_1 + 0x24);
  puVar1 = (undefined4 *)((int)puVar8 + uVar5);
  puVar2 = param_4;
  while (local_38[0] != 0) {
    uVar5 = uVar5 + 4;
    local_38[0] = local_38[0] - 4;
    *puVar2 = *puVar1;
    if (uVar5 < *(uint *)(param_1 + 0x28)) {
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
    }
    else {
      uVar5 = 0;
      puVar1 = puVar8;
      puVar2 = puVar2 + 1;
    }
  }
  *(uint *)(iVar3 + 0x50) = uVar5;
  arch_invalidate_cache_range(param_4);
  if (local_24 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f609fb4 | 104 bytes | smd_signal_read_complete | matched */
void smd_signal_read_complete(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = iRam8f69d50c;
  iVar2 = *(int *)(param_1 + 0x2c);
  *(undefined4 *)(iVar2 + 0x40) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 1;
  *(undefined4 *)(iVar2 + 0x20) = 1;
  DataSynchronizationBarrier(0xf);
  uRam0b011008 = 1;
  if (iVar1 == iRam8f69d50c) {
                    /* WARNING: Could not recover jumptable at 0x8f60a014. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f60a01c | 520 bytes | smd_write | matched */
undefined4 smd_write(param_1, param_2, param_3)
int param_1; int * param_2; int param_3;
{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 local_3c;
  int local_38;
  int local_34 [4];
  int local_24;
  
  local_3c = 0;
  local_24 = iRam8f69d50c;
  memset(&local_38,0,0x14);
  if (*(uint *)(param_1 + 0x28) < param_3 + 0x14U) {
    _dprintf(s__s__len_is_greater_than_fifo_sz_8f6552d0,s_smd_write_8f6553b8);
    uVar2 = 0xffffffff;
  }
  else {
    piVar1 = (int *)smem_get_alloc_entry(*(int *)(param_1 + 0x14) + 0xeU & 0xffff,&local_3c);
    *(int **)(param_1 + 0x2c) = piVar1;
    if (piVar1 == (int *)0x0) {
      _dprintf(s__s__unable_to_find_index_in_smem_8f655280,s_smd_write_8f6553b8);
      _panic();
      piVar1 = *(int **)(param_1 + 0x2c);
    }
    if ((*piVar1 == 2) && (piVar1[0xb] - 2U < 2)) {
      if (piVar1[1] == 0) {
        _dprintf(s__s__DTR_is_off_8f6552c0,s_smd_write_8f6553b8);
        uVar2 = 0xffffffff;
      }
      else {
        piVar7 = *(int **)(param_1 + 0x20);
        uVar5 = piVar1[10];
        piVar4 = &local_38;
        piVar3 = (int *)((int)piVar7 + uVar5);
        piVar1[0x11] = 0;
        iVar6 = param_3;
        while( true ) {
          *piVar3 = iVar6;
          uVar5 = uVar5 + 4;
          if (uVar5 < *(uint *)(param_1 + 0x28)) {
            piVar3 = piVar3 + 1;
          }
          else {
            uVar5 = 0;
            piVar3 = piVar7;
          }
          if (piVar4 == local_34 + 3) break;
          piVar4 = piVar4 + 1;
          iVar6 = *piVar4;
        }
        piVar1[10] = uVar5;
        piVar3 = (int *)((int)piVar7 + uVar5);
        iVar6 = param_3;
        while (iVar6 != 0) {
          uVar5 = uVar5 + 4;
          iVar6 = iVar6 + -4;
          *piVar3 = *param_2;
          if (uVar5 < *(uint *)(param_1 + 0x28)) {
            piVar3 = piVar3 + 1;
            param_2 = param_2 + 1;
          }
          else {
            uVar5 = 0;
            piVar3 = piVar7;
            param_2 = param_2 + 1;
          }
        }
        piVar1[10] = uVar5;
        DataSynchronizationBarrier(0xf);
        iVar6 = *(int *)(param_1 + 0x2c);
        *(undefined4 *)(iVar6 + 0x14) = 1;
        *(undefined4 *)(iVar6 + 0x20) = 0;
        DataSynchronizationBarrier(0xf);
        uVar2 = 0;
        uRam0b011008 = 1;
        local_38 = param_3;
      }
    }
    else {
      _dprintf(s__s__channel_is_not_in_OPEN_state_8f6552f4,s_smd_write_8f6553b8);
      uVar2 = 0xffffffff;
    }
  }
  if (local_24 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f60a224 | 352 bytes | smd_set_state | matched */
void smd_set_state(param_1, param_2, param_3)
int param_1; undefined4 param_2; uint param_3;
{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 local_20;
  int local_1c;
  
  puVar3 = *(uint **)(param_1 + 0x2c);
  local_20 = 0;
  local_1c = iRam8f69d50c;
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)smem_get_alloc_entry(*(int *)(param_1 + 0x14) + 0xeU & 0xffff,&local_20);
    *(uint **)(param_1 + 0x2c) = puVar3;
    if (puVar3 == (uint *)0x0) {
      _panic();
      puVar3 = *(uint **)(param_1 + 0x2c);
    }
  }
  uVar2 = *puVar3;
  if (false) goto switchD_8f60a268_caseD_3;
  switch(param_2) {
  case 0:
    if (uVar2 != 2) {
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      *puVar3 = 0;
      puVar3 = *(uint **)(param_1 + 0x2c);
      break;
    }
    goto LAB_8f60a290;
  case 1:
    if ((uVar2 & 0xfffffffb) == 0) {
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[0x14] = 0;
      puVar3[10] = 0;
      puVar3[8] = 0;
      *puVar3 = 1;
      puVar3 = *(uint **)(param_1 + 0x2c);
    }
    break;
  case 2:
    if (uVar2 == 1) {
      puVar3[1] = 1;
      puVar3[2] = 1;
      puVar3[3] = 1;
      *puVar3 = 2;
      puVar3 = *(uint **)(param_1 + 0x2c);
    }
    break;
  case 4:
    if (uVar2 != 2) break;
LAB_8f60a290:
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    *puVar3 = 4;
    puVar3 = *(uint **)(param_1 + 0x2c);
  }
switchD_8f60a268_caseD_3:
  iVar1 = iRam8f69d50c;
  *(undefined4 *)(param_1 + 0x30) = param_2;
  puVar3[7] = param_3;
  if (local_1c == iVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f60a398 | 400 bytes | smd_init | matched */
void smd_init(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar1 = iRam8f69d50c;
  iRam8f69d5a4 = memalign(0x40,0x800);
  if (iRam8f69d5a4 == 0) {
    _panic();
  }
  iVar5 = 0;
  iVar4 = 1000000;
  do {
    iVar2 = smem_read_alloc_entry(0xd,iRam8f69d5a4,0x800);
    if (iVar2 != 0) {
      _dprintf(s_ERROR_reading_smem_channel_alloc_8f655340);
      uVar3 = 0xffffffff;
      goto LAB_8f60a458;
    }
    bVar6 = iVar4 == 0;
    iVar4 = iVar4 + -1;
    iVar5 = iVar5 - (uint)bVar6;
    iVar2 = smd_get_channel_info(param_1,param_2);
    udelay(10);
  } while (iVar2 != 0 && (iVar4 != 0 || iVar5 != 0));
  if (iVar4 == 0 && iVar5 == 0) {
    _dprintf(s_Apps_timed_out_waiting_for_RPM___8f655368);
    _panic();
  }
  display_bootveri[...](200,smd_irq_handler,param_1);
  smd_set_state(param_1,1,1);
  uRam0b011008 = 1;
  delay(200);
  uVar3 = 0;
LAB_8f60a458:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}



/* 0x8f60a5a0 | 260 bytes | smd_irq_handler | matched */
void smd_irq_handler(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  iVar3 = *(int *)(param_1 + 0x30);
  if (iVar3 == 0) {
    iVar3 = 0;
    do {
      iVar2 = iRam8f69d5a4 + iVar3;
      iVar3 = iVar3 + 0x20;
      arch_invalidate_cache_range(iVar2);
    } while (iVar3 != 0x800);
    if (iRam8f69d5a4 != 0) {
      app_info_LHASH_COMP();
      iRam8f69d5a4 = 0;
    }
    event_signal(0x8f688c24,0);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2c);
    if (*(int *)(iVar2 + 0x48) != 0) {
      *(undefined4 *)(iVar2 + 0x48) = 0;
    }
    if (iVar3 != *(int *)(iVar2 + 0x2c)) {
      smd_set_state(param_1,*(int *)(iVar2 + 0x2c),0);
      iVar3 = *(int *)(param_1 + 0x30);
    }
    if (iVar3 == 4) {
      smd_set_state(param_1,0,1);
      uRam0b011008 = 1;
      _dprintf(s_Channel_alloc_freed_8f6553a0);
    }
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



