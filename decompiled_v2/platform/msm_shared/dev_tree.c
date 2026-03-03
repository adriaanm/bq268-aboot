/* Decompiled from stock aboot.bin — platform/msm_shared/dev_tree.c
 * 9 functions (8 matched + 1 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/dev_tree.c
 */

/* 0x8f617ce0 | 144 bytes | dt_entry_list_delete | matched */
void dt_entry_list_delete(param_1)
int * param_1;
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = iRam8f69d50c;
  piVar3 = (int *)param_1[1];
  if ((*param_1 == 0) && (piVar3 == (int *)0x0)) {
    if (true) {
      return;
    }
  }
  else {
    *piVar3 = *param_1;
    iVar2 = param_1[2];
    *(int **)(*param_1 + 4) = piVar3;
    param_1[1] = 0;
    *param_1 = 0;
    app_info_LHASH_COMP(iVar2);
    if (iVar1 == iRam8f69d50c) {
      app_info_LHASH_COMP(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f617d70 | 524 bytes | FUN_8f617d70 | unmatched */
undefined4 FUN_8f617d70(param_1, param_2)
int * param_1; int param_2;
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  
  iVar1 = iRam8f69d50c;
  piVar5 = (int *)param_1[1];
  if ((param_1 != piVar5) && (piVar5 != (int *)0x0)) {
    uVar8 = 0;
    do {
      switch(param_2 + -1) {
      case 0:
        uVar6 = *(uint *)(piVar5[2] + 0xc);
        uVar3 = board_soc_version();
        goto LAB_8f617df0;
      case 1:
        uVar6 = *(uint *)(piVar5[2] + 4);
        uVar3 = board_target_id();
        uVar6 = uVar6 & 0xffff00;
        uVar3 = uVar3 & 0xffff00;
        goto LAB_8f617df0;
      case 2:
        uVar4 = 0;
        uVar6 = *(uint *)(piVar5[2] + 0x10);
        break;
      case 3:
        uVar4 = 1;
        uVar6 = *(uint *)(piVar5[2] + 0x14);
        break;
      case 4:
        uVar4 = 2;
        uVar6 = *(uint *)(piVar5[2] + 0x18);
        break;
      case 5:
        uVar4 = 3;
        uVar6 = *(uint *)(piVar5[2] + 0x1c);
        break;
      default:
        goto switchD_8f617db0_default;
      }
      uVar3 = board_pmic_target(uVar4);
      uVar6 = uVar6 & 0xffff00;
      uVar3 = uVar3 & 0xffff00;
LAB_8f617df0:
      if (uVar6 == uVar3) {
        piVar5 = (int *)param_1[1];
        goto joined_r0x8f617e4c;
      }
      uVar2 = uVar6;
      if ((uVar3 <= uVar6 || uVar6 <= uVar8) && (uVar2 = uVar8, uVar6 < uVar8)) {
        piVar7 = (int *)*piVar5;
        dt_entry_list_delete(piVar5);
        piVar5 = piVar7;
      }
      uVar8 = uVar2;
      piVar5 = (int *)piVar5[1];
    } while ((param_1 != piVar5) && (piVar5 != (int *)0x0));
    piVar5 = (int *)param_1[1];
    uVar6 = uVar8;
joined_r0x8f617e4c:
    do {
      if ((piVar5 == param_1) || (piVar5 == (int *)0x0)) break;
      switch(param_2 + -1) {
      case 0:
        uVar8 = *(uint *)(piVar5[2] + 0xc);
        break;
      case 1:
        uVar8 = *(uint *)(piVar5[2] + 4) & 0xffff00;
        break;
      case 2:
        uVar8 = *(uint *)(piVar5[2] + 0x10) & 0xffff00;
        break;
      case 3:
        uVar8 = *(uint *)(piVar5[2] + 0x14) & 0xffff00;
        break;
      case 4:
        uVar8 = *(uint *)(piVar5[2] + 0x18) & 0xffff00;
        break;
      case 5:
        uVar8 = *(uint *)(piVar5[2] + 0x1c) & 0xffff00;
        break;
      default:
        goto switchD_8f617db0_default;
      }
      if (uVar8 != uVar6) {
        piVar5 = (int *)*piVar5;
        dt_entry_list_delete();
      }
      piVar5 = (int *)piVar5[1];
    } while( true );
  }
  uVar4 = 1;
LAB_8f617ef0:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return 0;
switchD_8f617db0_default:
  _dprintf(s_ERROR__Unsupported_version___d__i_8f658d44,param_2);
  uVar4 = 0;
  goto LAB_8f617ef0;
}



/* 0x8f617fac | 664 bytes | update_dtb_entry_node | matched */
undefined4 update_dtb_entry_node(param_1, param_2)
undefined4 * param_1; undefined4 param_2;
{
  byte *pbVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uStack_60;
  uint local_5c [14];
  
  puVar6 = (undefined4 *)param_1[1];
  local_5c[0] = 0;
  local_5c[1] = 0;
  local_5c[0xc] = iRam8f69d50c;
  local_5c[2] = 0;
  local_5c[3] = 0;
  local_5c[4] = 0;
  local_5c[5] = 0;
  local_5c[6] = 0;
  local_5c[7] = 0;
  local_5c[8] = 0;
  local_5c[9] = 0;
  local_5c[10] = 0;
  local_5c[0xb] = 0;
  if ((param_1 != puVar6) && (puVar6 != (undefined4 *)0x0)) {
    do {
      if (false) goto switchD_8f618018_caseD_1;
      switch(param_2) {
      case 0:
        uVar7 = *(uint *)puVar6[2];
        iVar8 = board_foundry_id();
        uVar7 = uVar7 & 0xff0000;
        uVar2 = iVar8 << 0x10;
        break;
      default:
        goto switchD_8f618018_caseD_1;
      case 7:
        iVar8 = 0;
        uVar2 = 0;
        do {
          iVar4 = uVar2 + 4;
          uVar7 = uVar2 & 0xff;
          uVar2 = uVar2 + 1;
          *(uint *)((int)local_5c + iVar8) = (uint)*(byte *)(puVar6[2] + iVar4 * 4);
          uVar7 = board_pmic_target(uVar7);
          *(uint *)((int)local_5c + iVar8 + 0x10) = uVar7 & 0xff;
          iVar8 = iVar8 + 4;
        } while (uVar2 != 4);
        if ((((local_5c[0] != local_5c[4]) || (local_5c[1] != local_5c[5])) ||
            (local_5c[2] != local_5c[6])) || (local_5c[3] != local_5c[7])) goto LAB_8f618064;
        uVar7 = 0;
        puVar6 = (undefined4 *)param_1[1];
        local_5c[8] = local_5c[0];
        local_5c[9] = local_5c[1];
        local_5c[10] = local_5c[2];
        local_5c[0xb] = local_5c[3];
        goto LAB_8f618080;
      case 8:
        uVar7 = *(uint *)(puVar6[2] + 8);
        uVar2 = FUN_8f601320();
        uVar7 = uVar7 & 0x1800;
        uVar2 = uVar2 & 0x1800;
        break;
      case 9:
        uVar7 = *(uint *)(puVar6[2] + 8);
        uVar2 = FUN_8f601320();
        uVar7 = uVar7 & 0xf0000;
        uVar2 = uVar2 & 0xf0000;
      }
      if (uVar7 == uVar2) {
        puVar6 = (undefined4 *)param_1[1];
        goto LAB_8f618080;
      }
LAB_8f618064:
      puVar6 = (undefined4 *)puVar6[1];
    } while ((param_1 != puVar6) && (puVar6 != (undefined4 *)0x0));
    puVar6 = (undefined4 *)param_1[1];
    uVar7 = 0;
LAB_8f618080:
    if ((param_1 != puVar6) && (puVar6 != (undefined4 *)0x0)) {
      do {
        if (false) goto switchD_8f618018_caseD_1;
        switch(param_2) {
        case 0:
          uVar2 = *(uint *)puVar6[2] & 0xff0000;
          break;
        default:
          goto switchD_8f618018_caseD_1;
        case 7:
          iVar8 = puVar6[2];
          puVar5 = &uStack_60;
          do {
            pbVar1 = (byte *)(iVar8 + 0x10);
            iVar8 = iVar8 + 4;
            puVar5 = puVar5 + 1;
            *puVar5 = (uint)*pbVar1;
          } while (puVar5 != local_5c + 3);
          if ((((local_5c[0] != local_5c[8]) || (local_5c[1] != local_5c[9])) ||
              (local_5c[2] != local_5c[10])) || (local_5c[3] != local_5c[0xb])) goto LAB_8f6181d4;
          goto LAB_8f6181e0;
        case 8:
          uVar2 = *(uint *)(puVar6[2] + 8) & 0x1800;
          break;
        case 9:
          uVar2 = *(uint *)(puVar6[2] + 8) & 0xf0000;
        }
        if (uVar2 != uVar7) {
LAB_8f6181d4:
          puVar9 = (undefined4 *)*puVar6;
          dt_entry_list_delete(puVar6);
          puVar6 = puVar9;
        }
LAB_8f6181e0:
        puVar6 = (undefined4 *)puVar6[1];
      } while ((param_1 != puVar6) && (puVar6 != (undefined4 *)0x0));
    }
  }
  uVar3 = 1;
LAB_8f6181a8:
  if (local_5c[0xc] != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return 0;
switchD_8f618018_caseD_1:
  _dprintf(s_ERROR__Unsupported_version___d__i_8f658d44,param_2);
  uVar3 = 0;
  goto LAB_8f6181a8;
}



/* 0x8f618294 | 524 bytes | platform_dt_absolute_match | matched */
undefined4 platform_dt_absolute_match(param_1, param_2)
short * param_1; int * param_2;
{
  short sVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  iVar2 = iRam8f69d50c;
  sVar1 = *param_1;
  uVar8 = *(uint *)(param_1 + 2);
  uVar9 = *(uint *)(param_1 + 4);
  sVar3 = board_platform_id();
  if ((sVar3 == sVar1) && (uVar5 = board_hardware_id(), uVar5 == (uVar8 & 0xff))) {
    uVar8 = board_hardware_subtype();
    if (uVar8 == (uVar9 & 0xff)) {
      uVar8 = FUN_8f601320();
      if (((((uVar8 & 0x700) == (uVar9 & 0x700)) &&
           (uVar9 = *(uint *)(param_1 + 6), uVar8 = board_soc_version(), uVar9 <= uVar8)) &&
          (uVar9 = *(uint *)(param_1 + 2), uVar8 = board_target_id(),
          (uVar9 & 0xffff00) <= (uVar8 & 0xffff00))) &&
         (((uVar9 = *(uint *)(param_1 + 8), uVar8 = board_pmic_target(0),
           (uVar9 & 0xffff00) <= (uVar8 & 0xffff00) &&
           (uVar9 = *(uint *)(param_1 + 10), uVar8 = board_pmic_target(1),
           (uVar9 & 0xffff00) <= (uVar8 & 0xffff00))) &&
          ((uVar9 = *(uint *)(param_1 + 0xc), uVar8 = board_pmic_target(2),
           (uVar9 & 0xffff00) <= (uVar8 & 0xffff00) &&
           (uVar9 = *(uint *)(param_1 + 0xe), uVar8 = board_pmic_target(3),
           (uVar9 & 0xffff00) <= (uVar8 & 0xffff00))))))) {
        piVar6 = (int *)malloc(0xc);
        if (piVar6 == (int *)0x0) {
          _panic();
        }
        piVar6[1] = 0;
        *piVar6 = 0;
        iVar7 = malloc(0x28);
        piVar6[2] = iVar7;
        if (iVar7 == 0) {
          _panic();
        }
        memset(piVar6[2],0,0x28);
        memmove(piVar6[2],param_1,0x28);
        iVar7 = *param_2;
        uVar4 = 1;
        *piVar6 = iVar7;
        piVar6[1] = (int)param_2;
        *(int **)(iVar7 + 4) = piVar6;
        *param_2 = (int)piVar6;
        goto LAB_8f6182d8;
      }
    }
  }
  uVar4 = 0;
LAB_8f6182d8:
  if (iVar2 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}



/* 0x8f6184a0 | 316 bytes | platform_dt_match_best | matched */
undefined4 platform_dt_match_best(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  iVar2 = update_dtb_entry_node(param_1,0);
  if ((((((iVar2 != 0) && (iVar2 = update_dtb_entry_node(param_1,7), iVar2 != 0)) &&
        (iVar2 = update_dtb_entry_node(param_1,8), iVar2 != 0)) &&
       ((iVar2 = update_dtb_entry_node(param_1,9), iVar2 != 0 &&
        (iVar2 = FUN_8f617d70(param_1,1), iVar2 != 0)))) &&
      ((iVar2 = FUN_8f617d70(param_1,2), iVar2 != 0 &&
       ((iVar2 = FUN_8f617d70(param_1,3), iVar2 != 0 &&
        (iVar2 = FUN_8f617d70(param_1,4), iVar2 != 0)))))) &&
     ((iVar2 = FUN_8f617d70(param_1,5), iVar2 != 0 && (iVar2 = FUN_8f617d70(param_1,6), iVar2 != 0))
     )) {
    for (iVar2 = *(int *)(param_1 + 4); param_1 != iVar2; iVar2 = *(int *)(iVar2 + 4)) {
      if (iVar2 == 0) {
        _dprintf(s_ERROR__Couldn_t_find_the_suitabl_8f658dc4);
        break;
      }
      iVar3 = *(int *)(iVar2 + 8);
      if (iVar3 != 0) goto LAB_8f6185c0;
    }
  }
  iVar3 = 0;
LAB_8f6185c0:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}



/* 0x8f6185dc | 508 bytes | fdt_check_header_ext | matched */
undefined4 fdt_check_header_ext(param_1)
uint param_1;
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar1 = iRam8f69d50c;
  uVar3 = *(uint *)(param_1 + 4);
  if (CARRY4(param_1,((uVar3 << 0x10) >> 0x18) << 0x10 | uVar3 << 0x18 | uVar3 >> 0x18 |
                     ((uVar3 << 8) >> 0x18) << 8)) {
    _dprintf(s_Integer_over_in_fdt_header__s__d_8f658dec,s_fdt_check_header_ext_8f658d2c,0x5b);
    uVar2 = 4;
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 8);
    uVar4 = ((uVar7 << 0x10) >> 0x18) << 0x10 | uVar7 << 0x18 | uVar7 >> 0x18 |
            ((uVar7 << 8) >> 0x18) << 8;
    uVar6 = ((uVar5 << 0x10) >> 0x18) << 0x10 | uVar5 << 0x18 | uVar5 >> 0x18 |
            ((uVar5 << 8) >> 0x18) << 8;
    if (((char)(CARRY4(uVar4,uVar6) + CARRY4(uVar4 + uVar6,param_1)) == '\0') &&
       (uVar3 = (((uVar3 << 0x10) >> 0x18) << 0x10 | uVar3 << 0x18 | uVar3 >> 0x18 |
                ((uVar3 << 8) >> 0x18) << 8) + param_1,
       (((uVar5 << 0x10) >> 0x18) << 0x10 | uVar5 << 0x18 | uVar5 >> 0x18 |
       ((uVar5 << 8) >> 0x18) << 8) +
       (((uVar7 << 0x10) >> 0x18) << 0x10 | uVar7 << 0x18 | uVar7 >> 0x18 |
       ((uVar7 << 8) >> 0x18) << 8) + param_1 <= uVar3)) {
      uVar6 = *(uint *)(param_1 + 0x20);
      uVar5 = *(uint *)(param_1 + 0xc);
      uVar4 = ((uVar6 << 0x10) >> 0x18) << 0x10 | uVar6 << 0x18 | uVar6 >> 0x18 |
              ((uVar6 << 8) >> 0x18) << 8;
      uVar5 = ((uVar5 << 0x10) >> 0x18) << 0x10 | uVar5 << 0x18 | uVar5 >> 0x18 |
              ((uVar5 << 8) >> 0x18) << 8;
      if (((char)(CARRY4(uVar4,uVar5) + CARRY4(param_1,uVar4 + uVar5)) == '\0') &&
         (uVar5 + (((uVar6 << 0x10) >> 0x18) << 0x10 | uVar6 << 0x18 | uVar6 >> 0x18 |
                  ((uVar6 << 8) >> 0x18) << 8) + param_1 <= uVar3)) {
        uVar2 = 0;
        goto LAB_8f6186a0;
      }
    }
    uVar2 = 4;
  }
LAB_8f6186a0:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f6187d8 | 2980 bytes | dev_tree_appended | matched */
undefined4 dev_tree_appended(param_1, param_2, param_3, param_4)
uint param_1; int param_2; uint param_3; undefined4 param_4;
{
  ulonglong uVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int extraout_r1;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  undefined4 uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  undefined4 unaff_lr = 0;
  uint uVar27;
  int local_10c;
  uint *local_fc;
  int local_f8;
  undefined4 local_dc;
  uint *local_cc;
  int local_bc;
  uint local_b4;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  int local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  undefined1 auStack_54 [4];
  uint local_50;
  int local_2c;
  
  local_2c = iRam8f69d50c;
  local_a8 = 0;
  piVar3 = (int *)malloc(0xc);
  if (piVar3 == (int *)0x0) {
    _dprintf(s_Out_of_memory_8f658e10);
    param_4 = 0;
  }
  else {
    if (param_3 != 0) {
      local_a8 = param_3;
    }
    piVar3[1] = (int)piVar3;
    *piVar3 = (int)piVar3;
    if (param_3 == 0) {
      memmove(&local_a8,param_1 + 0x2c,4);
      param_3 = local_a8;
    }
    uVar17 = param_1 + param_3;
    if (CARRY4(param_1,param_3)) {
      param_4 = 0;
    }
    else {
      for (; uVar17 + 0x28 < param_1 + param_2; uVar17 = uVar17 + uVar18) {
        memmove(auStack_54,uVar17,0x28);
        iVar4 = fdt_check_header(auStack_54);
        if ((((iVar4 != 0) || (iVar4 = fdt_check_header_ext(auStack_54), iVar4 != 0)) ||
            (local_a4 = local_50,
            CARRY4(uVar17,((local_50 << 0x10) >> 0x18) << 0x10 | local_50 << 0x18 | local_50 >> 0x18
                          | ((local_50 << 8) >> 0x18) << 8))) ||
           (local_a0 = local_50,
           param_1 + param_2 <
           uVar17 + (((local_50 << 0x10) >> 0x18) << 0x10 | local_50 << 0x18 | local_50 >> 0x18 |
                    ((local_50 << 8) >> 0x18) << 8))) break;
        local_9c = local_50;
        uVar18 = ((local_50 << 0x10) >> 0x18) << 0x10 | local_50 << 0x18 | local_50 >> 0x18 |
                 ((local_50 << 8) >> 0x18) << 8;
        iVar4 = fdt_path_offset(uVar17,0x8f658e20);
        if (-1 < iVar4) {
          iVar5 = fdt_getprop(uVar17,iVar4,s_model_8f658e24,&local_98);
          if (iVar5 == 0) {
            local_f8 = 0;
          }
          else if (local_98 < 1) {
            local_f8 = 0;
          }
          else {
            local_f8 = malloc();
            if (local_f8 == 0) {
              _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                           s_platform_msm_shared_dev_tree_c_8f658d78,0xb6,s_model_8f658e24);
            }
            strlcpy(local_f8,iVar5,local_98);
          }
          local_fc = (uint *)fdt_getprop(uVar17,iVar4,s_qcom_pmic_id_8f658e2c,&local_8c);
          puVar6 = (uint *)fdt_getprop(uVar17,iVar4,s_qcom_board_id_8f658e3c,&local_94);
          if ((local_fc == (uint *)0x0) || ((int)local_8c < 1)) {
            if (puVar6 != (uint *)0x0) {
              if ((int)local_94 < 1) goto LAB_8f618eb4;
              if ((local_94 & 7) == 0) {
                local_10c = 2;
                uVar22 = 8;
                goto LAB_8f6189fc;
              }
              _dprintf(s_qcom_board_id_in_device_tree_is___8f658ea0,local_94,8);
              goto LAB_8f618da0;
            }
LAB_8f618ea4:
            local_10c = 1;
            uVar22 = 0xc;
          }
          else if (puVar6 == (uint *)0x0) {
LAB_8f618eb4:
            uVar22 = 0xc;
            local_10c = 1;
          }
          else {
            if ((int)local_94 < 1) goto LAB_8f618ea4;
            if (((local_94 | local_8c) & 7) != 0) {
              _dprintf(s_qcom_pmic_id__d__or_qcom_board_i_8f658e4c);
              goto LAB_8f618da0;
            }
            uVar22 = 8;
            local_10c = 3;
          }
LAB_8f6189fc:
          puVar7 = (uint *)fdt_getprop(uVar17,iVar4,0x8f658ee0,&local_90);
          uVar23 = local_90;
          if (((puVar7 != (uint *)0x0) && (0 < (int)local_90)) &&
             (__aeabi_idivmod(local_90,uVar22), uVar11 = local_8c, extraout_r1 == 0)) {
            if (local_10c == 1) {
              puVar6 = (uint *)malloc(0x28);
              if (puVar6 != (uint *)0x0) {
                memset(puVar6,0,0x28);
                puVar7 = puVar7 + 3;
                while (local_90 != 0) {
                  local_58 = puVar7[-3];
                  local_64 = puVar7[-2];
                  local_60 = puVar7[-1];
                  *puVar6 = ((local_58 << 0x10) >> 0x18) << 0x10 | local_58 << 0x18 |
                            local_58 >> 0x18 | ((local_58 << 8) >> 0x18) << 8;
                  puVar6[2] = local_64 & 0xff;
                  puVar6[1] = ((local_64 << 0x10) >> 0x18) << 0x10 | local_64 << 0x18 |
                              local_64 >> 0x18 | ((local_64 << 8) >> 0x18) << 8;
                  puVar6[3] = ((local_60 << 0x10) >> 0x18) << 0x10 | local_60 << 0x18 |
                              local_60 >> 0x18 | ((local_60 << 8) >> 0x18) << 8;
                  local_5c = local_64;
                  uVar23 = board_pmic_target(0);
                  puVar6[4] = uVar23;
                  uVar23 = board_pmic_target(1);
                  puVar6[5] = uVar23;
                  uVar23 = board_pmic_target(2);
                  puVar6[6] = uVar23;
                  uVar23 = board_pmic_target(3);
                  puVar6[8] = uVar17;
                  puVar6[9] = uVar18;
                  puVar6[7] = uVar23;
                  iVar4 = platform_dt_absolute_match(puVar6,piVar3);
                  if (iVar4 == 0) {
                    puVar7 = puVar7 + 3;
                    local_90 = local_90 - 0xc;
                  }
                }
                app_info_LHASH_COMP(puVar6);
                goto LAB_8f618fe8;
              }
              _dprintf(s_Out_of_memory_8f658e10);
            }
            else {
              uVar15 = local_94;
              if ((int)local_94 < 0) {
                uVar15 = local_94 + 7;
              }
              uVar15 = (int)uVar15 >> 3;
              puVar8 = (uint *)malloc(uVar15 * 8);
              if (puVar8 == (uint *)0x0) {
                _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                             s_platform_msm_shared_dev_tree_c_8f658d78,299,s_board_data_8f658eec);
              }
              uVar10 = local_90;
              if ((int)local_90 < 0) {
                uVar10 = local_90 + 7;
              }
              puVar9 = (uint *)malloc(uVar10 & 0xfffffff8);
              if (puVar9 == (uint *)0x0) {
                _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                             s_platform_msm_shared_dev_tree_c_8f658d78,0x12d,
                             s_platform_data_8f658ef8);
              }
              if (local_10c == 3) {
                uVar10 = local_8c;
                if ((int)local_8c < 0) {
                  uVar10 = local_8c + 7;
                }
                local_cc = (uint *)malloc(((int)uVar10 >> 3) << 4);
                if (local_cc == (uint *)0x0) {
                  _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                               s_platform_msm_shared_dev_tree_c_8f658d78,0x130,s_pmic_data_8f658f08)
                  ;
                }
              }
              else {
                local_cc = (uint *)0x0;
              }
              if (uVar15 != 0) {
                iVar4 = 0;
                do {
                  local_68 = *puVar6;
                  puVar14 = (uint *)((int)puVar8 + iVar4);
                  *puVar14 = ((local_68 << 0x10) >> 0x18) << 0x10 | local_68 << 0x18 |
                             local_68 >> 0x18 | ((local_68 << 8) >> 0x18) << 8;
                  local_6c = puVar6[1];
                  iVar4 = iVar4 + 8;
                  uVar10 = ((local_6c << 0x10) >> 0x18) << 0x10 | local_6c << 0x18 |
                           local_6c >> 0x18 | ((local_6c << 8) >> 0x18) << 8;
                  puVar14[1] = uVar10;
                  if (uVar10 == 0) {
                    local_70 = *puVar6;
                    puVar14[1] = local_70 & 0xff;
                  }
                  puVar6 = puVar6 + 2;
                } while (uVar15 * 8 != iVar4);
                local_94 = local_94 + uVar15 * -8;
              }
              uVar10 = (int)uVar23 >> 3;
              if (uVar10 != 0) {
                iVar4 = 0;
                do {
                  local_74 = *puVar7;
                  puVar6 = (uint *)((int)puVar9 + iVar4);
                  *puVar6 = ((local_74 << 0x10) >> 0x18) << 0x10 | local_74 << 0x18 |
                            local_74 >> 0x18 | ((local_74 << 8) >> 0x18) << 8;
                  local_78 = puVar7[1];
                  iVar4 = iVar4 + 8;
                  puVar6[1] = ((local_78 << 0x10) >> 0x18) << 0x10 | local_78 << 0x18 |
                              local_78 >> 0x18 | ((local_78 << 8) >> 0x18) << 8;
                  puVar7 = puVar7 + 2;
                } while (iVar4 != uVar10 * 8);
                local_90 = local_90 + uVar10 * -8;
              }
              uVar19 = uVar11 + 7;
              if (-1 < (int)uVar11) {
                uVar19 = uVar11;
              }
              uVar19 = (int)uVar19 >> 3;
              if (local_fc == (uint *)0x0 || local_10c != 3) {
                local_bc = uVar15 * uVar10;
                iVar4 = uVar19 * local_bc;
              }
              else {
                if (uVar19 != 0) {
                  uVar11 = 0;
                  puVar7 = local_cc;
                  puVar6 = local_fc;
                  do {
                    local_7c = *puVar6;
                    uVar11 = uVar11 + 1;
                    *puVar7 = ((local_7c << 0x10) >> 0x18) << 0x10 | local_7c << 0x18 |
                              local_7c >> 0x18 | ((local_7c << 8) >> 0x18) << 8;
                    local_80 = puVar6[1];
                    puVar7[1] = ((local_80 << 0x10) >> 0x18) << 0x10 | local_80 << 0x18 |
                                local_80 >> 0x18 | ((local_80 << 8) >> 0x18) << 8;
                    local_84 = puVar6[2];
                    puVar7[2] = ((local_84 << 0x10) >> 0x18) << 0x10 | local_84 << 0x18 |
                                local_84 >> 0x18 | ((local_84 << 8) >> 0x18) << 8;
                    local_88 = puVar6[3];
                    puVar7[3] = ((local_88 << 0x10) >> 0x18) << 0x10 | local_88 << 0x18 |
                                local_88 >> 0x18 | ((local_88 << 8) >> 0x18) << 8;
                    puVar7 = puVar7 + 4;
                    puVar6 = puVar6 + 4;
                  } while (uVar19 != uVar11);
                  local_8c = local_8c + uVar19 * -0x10;
                  local_fc = local_fc + uVar19 * 4;
                }
                iVar4 = uVar19 * uVar15 * uVar10;
                local_bc = iVar4;
              }
              uVar1 = (ulonglong)uVar10 * (ulonglong)uVar15;
              iVar5 = uVar15 * ((int)uVar23 >> 0x1f) + (int)(uVar1 >> 0x20);
              lVar2 = (ulonglong)uVar19 * (uVar1 & 0xffffffff);
              if ((uVar19 * iVar5 + (int)((ulonglong)lVar2 >> 0x20) == 0 && (int)lVar2 == iVar4) &&
                 (iVar5 == 0 && (int)uVar1 == uVar15 * uVar10)) {
                iVar4 = malloc(local_bc * 0x28);
                if (iVar4 == 0) {
                  _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                               s_platform_msm_shared_dev_tree_c_8f658d78,0x172,
                               s_dt_entry_array_8f658f14);
                }
                if (uVar10 != 0) {
                  iVar5 = 0;
                  local_b4 = 0;
                  puVar6 = puVar9;
                  do {
                    if (uVar15 != 0) {
                      uVar23 = 0;
                      puVar7 = puVar8;
                      iVar20 = iVar5;
                      do {
                        if (local_fc == (uint *)0x0 || local_10c != 3) {
                          iVar5 = iVar20 + 1;
                          iVar25 = iVar4 + iVar20 * 0x28;
                          uVar13 = puVar6[1];
                          uVar11 = *puVar7;
                          *(uint *)(iVar4 + iVar20 * 0x28) = *puVar6;
                          uVar24 = puVar7[1];
                          *(uint *)(iVar25 + 0xc) = uVar13;
                          *(uint *)(iVar25 + 4) = uVar11;
                          *(uint *)(iVar25 + 8) = uVar24;
                          uVar22 = board_pmic_target(0);
                          *(undefined4 *)(iVar25 + 0x10) = uVar22;
                          uVar22 = board_pmic_target(1);
                          *(undefined4 *)(iVar25 + 0x14) = uVar22;
                          uVar22 = board_pmic_target(2);
                          *(undefined4 *)(iVar25 + 0x18) = uVar22;
                          uVar22 = board_pmic_target(3);
                          *(uint *)(iVar25 + 0x20) = uVar17;
                          *(uint *)(iVar25 + 0x24) = uVar18;
                          *(undefined4 *)(iVar25 + 0x1c) = uVar22;
                        }
                        else {
                          iVar5 = iVar20;
                          if (uVar19 != 0) {
                            uVar24 = *puVar6;
                            uVar27 = puVar6[1];
                            uVar13 = 0;
                            uVar26 = *puVar7;
                            uVar11 = puVar7[1];
                            puVar14 = local_cc;
                            puVar16 = (uint *)(iVar4 + iVar20 * 0x28 + 0x10);
                            do {
                              uVar21 = puVar14[1];
                              uVar13 = uVar13 + 1;
                              puVar16[-4] = uVar24;
                              puVar16[-1] = uVar27;
                              puVar16[1] = uVar21;
                              uVar21 = puVar14[2];
                              puVar16[-3] = uVar26;
                              puVar16[-2] = uVar11;
                              puVar16[2] = uVar21;
                              uVar21 = *puVar14;
                              puVar16[4] = uVar17;
                              puVar16[5] = uVar18;
                              *puVar16 = uVar21;
                              puVar16[3] = puVar14[3];
                              puVar14 = puVar14 + 4;
                              puVar16 = puVar16 + 10;
                            } while (uVar19 != uVar13);
                            iVar5 = iVar20 + uVar19;
                          }
                        }
                        uVar23 = uVar23 + 1;
                        puVar7 = puVar7 + 2;
                        iVar20 = iVar5;
                      } while (uVar15 != uVar23);
                    }
                    puVar6 = puVar6 + 2;
                    local_b4 = local_b4 + 1;
                  } while (uVar10 != local_b4);
                }
                if (local_bc != 0) {
                  iVar20 = 0;
                  iVar5 = iVar4;
                  do {
                    iVar20 = iVar20 + 1;
                    platform_dt_absolute_match(iVar5,piVar3);
                    iVar5 = iVar5 + 0x28;
                  } while (iVar20 != local_bc);
                }
                app_info_LHASH_COMP(puVar8);
                app_info_LHASH_COMP(puVar9);
                if (local_cc != (uint *)0x0) {
                  app_info_LHASH_COMP(local_cc);
                }
                app_info_LHASH_COMP(iVar4);
LAB_8f618fe8:
                if (local_f8 != 0) {
                  app_info_LHASH_COMP(local_f8);
                }
              }
              else {
                app_info_LHASH_COMP(puVar8);
                app_info_LHASH_COMP(puVar9);
                if (local_cc != (uint *)0x0) {
                  app_info_LHASH_COMP(local_cc);
                }
                if (local_f8 != 0) {
                  app_info_LHASH_COMP(local_f8);
                }
              }
            }
          }
        }
LAB_8f618da0:
      }
      iVar4 = platform_dt_match_best(piVar3);
      if (iVar4 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(iVar4 + 0x20);
        local_dc = *(undefined4 *)(iVar4 + 0x24);
      }
      piVar12 = (int *)piVar3[1];
      while (piVar3 != piVar12) {
        iVar4 = *piVar12;
        dt_entry_list_delete();
        piVar12 = *(int **)(iVar4 + 4);
      }
      if (iVar5 == 0) {
        _dprintf(s_DTB_offset_is_incorrect__kernel_i_8f658f54);
        param_4 = 0;
      }
      else {
        iVar4 = check_aboot_addr_range_overlap(param_4,local_dc);
        if (iVar4 == 0) {
          memmove(param_4,iVar5,local_dc);
          *(undefined4 *)(param_1 + local_a8) = 0;
        }
        else {
          _dprintf(s_Tags_addresses_overlap_with_aboo_8f658f24);
          param_4 = 0;
        }
      }
    }
  }
  if (local_2c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_4);
}



/* 0x8f61937c | 1140 bytes | dev_tree_add_mem_info | matched */
undefined4 dev_tree_add_mem_info(param_1, param_2, param_3, param_4, param_5, param_6)
undefined4 param_1; undefined4 param_2; uint param_3; uint param_4; uint param_5; uint param_6;
{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  
  local_2c = iRam8f69d50c;
  iVar1 = board_chip_serial();
  uRam8f68b008 = param_2;
  if (iVar1 == 0) {
    uRam8f68b010 = 1;
    uRam8f68b014 = 1;
    if (iRam8f68b00c != 0) goto LAB_8f6193e0;
LAB_8f6194b4:
    local_54 = ((param_3 << 0x10) >> 0x18) << 0x10 | param_3 << 0x18 | param_3 >> 0x18 |
               ((param_3 << 8) >> 0x18) << 8;
    local_50 = param_3;
    uVar2 = fdt_setprop(param_1,uRam8f68b008,0x8f659064,&local_54,4);
    if (uVar2 != 0) {
LAB_8f61976c:
      _dprintf(s_ERROR__Could_not_set_prop_reg_fo_8f6591e4);
      goto LAB_8f619498;
    }
LAB_8f6194f8:
    iRam8f68b00c = 1;
LAB_8f619424:
    if (uRam8f68b014 == 2) {
      local_38 = param_6;
      local_3c = ((param_6 << 0x10) >> 0x18) << 0x10 | param_6 << 0x18 | param_6 >> 0x18 |
                 ((param_6 << 8) >> 0x18) << 8;
      uVar2 = fdt_appendprop(param_1,uRam8f68b008,0x8f659064,&local_3c,4);
      if (uVar2 != 0) goto LAB_8f619674;
    }
    local_34 = ((param_5 << 0x10) >> 0x18) << 0x10 | param_5 << 0x18 | param_5 >> 0x18 |
               ((param_5 << 8) >> 0x18) << 8;
    local_30 = param_5;
    uVar2 = fdt_appendprop(param_1,uRam8f68b008,0x8f659064,&local_34,4);
    if (uVar2 != 0) {
      _dprintf(s_Failed_to_add_the_memory_informa_8f659098,uVar2);
    }
  }
  else {
    uVar2 = fdt_path_offset(param_1,0x8f658e20);
    if ((int)uVar2 < 0) {
      _dprintf(s_Could_not_find_memory_node__8f6590c8);
LAB_8f619798:
      _dprintf(s_Could_not_find__address_cells_an_8f6591a0,uVar2);
      goto LAB_8f619498;
    }
    puVar3 = (uint *)fdt_getprop(param_1,uVar2,s__address_cells_8f6590e8,&local_30);
    if ((int)local_30 < 1) {
      if (local_30 == 0xffffffff) {
        uRam8f68b010 = 2;
        _dprintf(s_Using_default__addr_cell_size____8f6590f8,2);
        goto LAB_8f619570;
      }
LAB_8f6196b0:
      _dprintf(s_Error_finding_the__address_cells_8f65911c);
LAB_8f6196c0:
      uVar2 = local_30;
      if ((int)local_30 < 0) goto LAB_8f619798;
    }
    else {
      if (puVar3 == (uint *)0x0) goto LAB_8f6196b0;
      uVar4 = *puVar3;
      uRam8f68b010 = ((uVar4 << 0x10) >> 0x18) << 0x10 | uVar4 << 0x18 | uVar4 >> 0x18 |
                     ((uVar4 << 8) >> 0x18) << 8;
LAB_8f619570:
      puVar3 = (uint *)fdt_getprop(param_1,uVar2,s__size_cells_8f659148,&local_30);
      if (0 < (int)local_30) {
        if (puVar3 != (uint *)0x0) {
          uVar2 = *puVar3;
          uRam8f68b014 = ((uVar2 << 0x10) >> 0x18) << 0x10 | uVar2 << 0x18 | uVar2 >> 0x18 |
                         ((uVar2 << 8) >> 0x18) << 8;
          goto LAB_8f6195c0;
        }
LAB_8f6197b4:
        _dprintf(s_Error_finding_the__size_cells_pr_8f659178);
        goto LAB_8f6196c0;
      }
      if (local_30 != 0xffffffff) goto LAB_8f6197b4;
      uRam8f68b014 = 1;
      _dprintf(s_Using_default__size_cell_size____8f659154,1);
    }
LAB_8f6195c0:
    if (iRam8f68b00c == 0) {
      if (uRam8f68b010 != 2) goto LAB_8f6194b4;
      local_64 = ((param_4 << 0x10) >> 0x18) << 0x10 | param_4 << 0x18 | param_4 >> 0x18 |
                 ((param_4 << 8) >> 0x18) << 8;
      local_60 = param_4;
      uVar2 = fdt_setprop(param_1,uRam8f68b008,0x8f659064,&local_64,4);
      if (uVar2 != 0) goto LAB_8f61976c;
      local_5c = ((param_3 << 0x10) >> 0x18) << 0x10 | param_3 << 0x18 | param_3 >> 0x18 |
                 ((param_3 << 8) >> 0x18) << 8;
      local_58 = param_3;
      uVar2 = fdt_appendprop(param_1,uRam8f68b008,0x8f659064,&local_5c,4);
      if (uVar2 != 0) goto LAB_8f619674;
      goto LAB_8f6194f8;
    }
    if (uRam8f68b010 == 2) {
      local_4c = ((param_4 << 0x10) >> 0x18) << 0x10 | param_4 << 0x18 | param_4 >> 0x18 |
                 ((param_4 << 8) >> 0x18) << 8;
      local_48 = param_4;
      uVar2 = fdt_appendprop(param_1,uRam8f68b008,0x8f659064,&local_4c,4);
      if (uVar2 == 0) goto LAB_8f6193e0;
    }
    else {
LAB_8f6193e0:
      local_44 = ((param_3 << 0x10) >> 0x18) << 0x10 | param_3 << 0x18 | param_3 >> 0x18 |
                 ((param_3 << 8) >> 0x18) << 8;
      local_40 = param_3;
      uVar2 = fdt_appendprop(param_1,uRam8f68b008,0x8f659064,&local_44,4);
      if (uVar2 == 0) goto LAB_8f619424;
    }
LAB_8f619674:
    _dprintf(s_ERROR__Could_not_append_prop_reg_8f659214);
  }
LAB_8f619498:
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f6197f0 | 656 bytes | update_device_tree | matched */
undefined4 update_device_tree(param_1, param_2, param_3, param_4)
int param_1; int param_2; uint param_3; int param_4;
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  
  local_24 = iRam8f69d50c;
  iVar1 = fdt_check_header();
  if ((iVar1 == 0) && (iVar1 = fdt_check_header_ext(param_1), iVar1 == 0)) {
    uVar3 = *(uint *)(param_1 + 4);
    iVar1 = check_aboot_addr_range_overlap(param_1,(((uVar3 << 0x10) >> 0x18) << 0x10 | uVar3 << 0x18 | uVar3 >> 0x18
                                 | ((uVar3 << 8) >> 0x18) << 8) + 0x400);
    if (iVar1 == 0) {
      uVar3 = *(uint *)(param_1 + 4);
      iVar1 = fdt_open_into(param_1,param_1,
                           (((uVar3 << 0x10) >> 0x18) << 0x10 | uVar3 << 0x18 | uVar3 >> 0x18 |
                           ((uVar3 << 8) >> 0x18) << 8) + 0x400);
      if (iVar1 == 0) {
        iVar1 = fdt_path_offset(param_1,s__memory_8f6592a4);
        if (iVar1 < 0) {
          _dprintf(s_Could_not_find_memory_node__8f6590c8);
        }
        else {
          iVar1 = target_dev_tree_mem(param_1);
          if (iVar1 == 0) {
            iVar1 = fdt_path_offset(param_1,s__chosen_8f6592d0);
            if (iVar1 < 0) {
              _dprintf(s_Could_not_find_chosen_node__8f6592d8);
            }
            else {
              iVar2 = iVar1;
              if (param_2 != 0) {
                iVar2 = strlen(param_2);
                iVar2 = fdt_appendprop_str(param_1,iVar1,s_bootargs_8f6592f8,param_2,iVar2 + 1);
                if (iVar2 != 0) {
                  _dprintf(s_ERROR__Cannot_update_chosen_node_8f659304);
                  iVar1 = iVar2;
                  goto LAB_8f619834;
                }
              }
              if (param_4 != 0) {
                local_34 = ((param_3 << 0x10) >> 0x18) << 0x10 | param_3 << 0x18 | param_3 >> 0x18 |
                           ((param_3 << 8) >> 0x18) << 8;
                local_30 = param_3;
                iVar2 = fdt_setprop(param_1,iVar1,s_linux_initrd_start_8f659334,&local_34,4);
                if (iVar2 != 0) {
                  _dprintf(s_ERROR__Cannot_update_chosen_node_8f659348);
                  iVar1 = iVar2;
                  goto LAB_8f619834;
                }
                local_28 = param_3 + param_4;
                local_2c = (local_28 * 0x10000 >> 0x18) << 0x10 | local_28 * 0x1000000 |
                           local_28 >> 0x18 | (local_28 * 0x100 >> 0x18) << 8;
                iVar2 = fdt_setprop(param_1,iVar1,s_linux_initrd_end_8f659380,&local_2c,4);
                if (iVar2 != 0) {
                  _dprintf(s_ERROR__Cannot_update_chosen_node_8f659394);
                  iVar1 = iVar2;
                  goto LAB_8f619834;
                }
              }
              fdt_pack(param_1);
              iVar1 = iVar2;
            }
          }
          else {
            _dprintf(s_ERROR__Cannot_update_memory_node_8f6592ac);
          }
        }
      }
      else {
        _dprintf(s_Failed_to_move_resize_dtb_buffer_8f65927c,iVar1);
      }
    }
    else {
      _dprintf(s_Error__Fdt_addresses_overlap_wit_8f659248);
      iVar1 = 0;
    }
  }
  else {
    _dprintf(s_Invalid_device_tree_header_8f6593cc);
    iVar1 = 1;
  }
LAB_8f619834:
  if (local_24 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return 0;
}



