/* Decompiled from stock aboot.bin — lib/ptable/ptable.c
 * 5 functions (5 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/ptable/ptable.c
 */

/* 0x8f602bd8 | 440 bytes | ptable_init | matched */
void ptable_init()
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 unaff_lr = 0;
  undefined1 auStack_74 [16];
  uint local_64;
  uint local_5c;
  int local_58;
  int local_50;
  int local_48;
  int local_2c;
  
  local_2c = iRam8f69d50c;
  iVar1 = smem_ram_ptable_init_v1();
  if (iVar1 == 0) {
    _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                 s_platform_msm8909_platform_c_8f6537f4,0x76,s_smem_ram_ptable_init_v1___8f6531ec);
  }
  iVar1 = board_hardware_id();
  if (iVar1 != 0) {
    iVar6 = 0;
LAB_8f602c34:
    do {
      smem_get_ram_ptable_entry(auStack_74,iVar6);
      if ((local_48 == 1) && (local_50 == 0xe || local_50 == 5)) {
        if ((local_64 & 0xfffff) != 0) {
          _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                       s_platform_msm8909_platform_c_8f6537f4,0x85,
                       s__ptn_entry_start____MB_1______0_8f653810);
        }
        uVar3 = local_5c >> 0x14 | local_58 << 0xc;
        if (uVar3 != 0) {
          iVar9 = (uVar3 + 0xfff) * 0x100000;
          do {
            iVar2 = iVar9 + local_64;
            iVar9 = iVar9 + -0x100000;
            arm_mmu_map_section(iVar2,iVar2,0x1c1c);
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
          iVar6 = iVar6 + 1;
          if (iVar6 == iVar1) break;
          goto LAB_8f602c34;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != iVar1);
  }
  iVar6 = iRam8f602d90 + -8;
  iVar9 = iRam8f602d90 + 0x70;
  iVar1 = iRam8f602d90;
  do {
    iVar2 = *(int *)(iVar6 + 8);
    if (iVar2 != 0) {
      iVar4 = *(int *)(iVar1 + -8);
      iVar7 = *(int *)(iVar1 + -4);
      uVar8 = *(undefined4 *)(iVar6 + 0xc);
      iVar5 = iVar4 + (iVar2 + 0xfff) * 0x100000;
      do {
        arm_mmu_map_section(iVar5,(iVar7 - iVar4) + iVar5,uVar8);
        iVar2 = iVar2 + -1;
        iVar5 = iVar5 + -0x100000;
      } while (iVar2 != 0);
    }
    iVar1 = iVar1 + 0x10;
    iVar6 = iVar6 + 0x10;
  } while (iVar1 != iVar9);
  if (local_2c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f632380 | 120 bytes | ptable_init | matched */
void ptable_init(param_1)
int param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == 0) {
    _panic();
  }
  if (iVar1 == iRam8f69d50c) {
    memset(param_1,0,0x404);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f6323f8 | 200 bytes | ptable_add | matched */
void ptable_add(param_1, param_2, param_3, param_4, param_5, param_6, param_7)
int param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4; undefined4 param_5; undefined1 param_6; undefined1 param_7;
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  if ((param_1 == 0) || (iVar2 = *(int *)(param_1 + 0x400), 0x1f < iVar2)) {
    _panic();
    iVar2 = *(int *)(param_1 + 0x400);
  }
  iVar3 = param_1 + iVar2 * 0x20;
  *(int *)(param_1 + 0x400) = iVar2 + 1;
  strlcpy(iVar3,param_2,0x10);
  iVar2 = iRam8f69d50c;
  *(undefined4 *)(iVar3 + 0x10) = param_3;
  *(undefined4 *)(iVar3 + 0x14) = param_4;
  *(undefined4 *)(iVar3 + 0x18) = param_5;
  *(undefined1 *)(iVar3 + 0x1c) = param_6;
  *(undefined1 *)(iVar3 + 0x1d) = param_7;
  if (iVar1 == iVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f6324c0 | 128 bytes | ptable_find | matched */
undefined4 ptable_find(param_1, param_2)
int param_1; undefined4 param_2;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = iRam8f69d50c;
  iVar4 = *(int *)(param_1 + 0x400);
  if (0 < iVar4) {
    iVar3 = 0;
    do {
      iVar2 = strcmp(param_1,param_2);
      if (iVar2 == 0) goto LAB_8f632524;
      iVar3 = iVar3 + 1;
      param_1 = param_1 + 0x20;
    } while (iVar3 != iVar4);
  }
  param_1 = 0;
LAB_8f632524:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return 0;
}



/* 0x8f632540 | 128 bytes | ptable_get_index | matched */
undefined4 ptable_get_index(param_1, param_2)
int param_1; undefined4 param_2;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = iRam8f69d50c;
  iVar4 = *(int *)(param_1 + 0x400);
  if (0 < iVar4) {
    iVar3 = 0;
    do {
      iVar2 = strcmp(param_1,param_2);
      if (iVar2 == 0) goto LAB_8f6325a4;
      iVar3 = iVar3 + 1;
      param_1 = param_1 + 0x20;
    } while (iVar3 != iVar4);
  }
  iVar3 = -1;
LAB_8f6325a4:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return 0;
}



