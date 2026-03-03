/* Decompiled from stock aboot.bin — platform/msm_shared/qpic_nand.c
 * 21 functions (21 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/qpic_nand.c
 */

/* 0x8f613df8 | 168 bytes | qpic_nand_add_addr_n_cfg_ce | matched */
undefined4 qpic_nand_add_addr_n_cfg_ce(param_1, param_2)
undefined4 * param_1; int param_2;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  bam_add_cmd_element(param_2,iRam8f688e5c + 4,*param_1,0);
  bam_add_cmd_element(param_2 + 0x10,iRam8f688e5c + 8,param_1[1],0);
  bam_add_cmd_element(param_2 + 0x20,iRam8f688e5c + 0x20,param_1[2],0);
  bam_add_cmd_element(param_2 + 0x30,iRam8f688e5c + 0x24,param_1[3],0);
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_2 + 0x40);
}



/* 0x8f613ea0 | 108 bytes | qpic_nand_wait_for_cmd_exec | matched */
void qpic_nand_wait_for_cmd_exec(param_1)
undefined4 param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  bam_sys_gen_event(0x8f689280,2,param_1);
  bam_wait_for_interrupt(0x8f689280,2,1);
  if (iVar1 == iRam8f69d50c) {
    bam_read_offset_update(0x8f689280,2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f613f0c | 92 bytes | qpic_nand_wait_for_data | matched */
void qpic_nand_wait_for_data(param_1)
uint param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  bam_wait_for_interrupt(0x8f689280,param_1 & 0xff,1);
  if (iVar1 == iRam8f69d50c) {
    bam_read_offset_update(0x8f689280,param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f613f68 | 188 bytes | qpic_nand_read_reg | matched */
undefined4 qpic_nand_read_reg(param_1, param_2)
undefined4 param_1; uint param_2;
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam8f69d50c;
  uRam8f6892e0 = 0;
  uVar2 = ERR_put_error(0x8f6892e0);
  bam_add_cmd_element(0x8f69dc60,param_1,uVar2,1);
  uVar2 = ERR_put_error(0x8f69dc60);
  bam_add_one_desc(0x8f689280,2,uVar2,0x10,param_2 | 0x88);
  arch_clean_invalidate_cache_range(0x8f6892e0,4);
  qpic_nand_wait_for_cmd_exec(1);
  arch_clean_invalidate_cache_range(0x8f6892e0,4);
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uRam8f6892e0);
}



/* 0x8f614024 | 232 bytes | qpic_nand_erased_status_reset | matched */
void qpic_nand_erased_status_reset(param_1, param_2)
undefined4 param_1; uint param_2;
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam8f69d50c;
  uRam8f6892e0 = 1;
  bam_add_cmd_element(param_1,iRam8f688e5c + 0xe8,1,0);
  uVar2 = ERR_put_error(param_1);
  bam_add_one_desc(0x8f689280,2,uVar2,0x10,param_2 | 0x88);
  qpic_nand_wait_for_cmd_exec(1);
  uRam8f6892e0 = 2;
  bam_add_cmd_element(param_1,iRam8f688e5c + 0xe8,2,0);
  uVar2 = ERR_put_error(param_1);
  bam_add_one_desc(0x8f689280,2,uVar2,0x10,0x88);
  if (iVar1 == iRam8f69d50c) {
    qpic_nand_wait_for_cmd_exec(1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f61410c | 156 bytes | qpic_nand_check_status.part.0 | matched */
undefined4 qpic_nand_check_status.part.0(param_1)
uint param_1;
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = iRam8f69d50c;
  if (((param_1 & 0x10) != 0) && (uVar3 = qpic_nand_read_reg(iRam8f688e5c + 0xec,0), (uVar3 & 0x80) != 0))
  {
    param_1 = param_1 & 0xffffffef;
    qpic_nand_erased_status_reset(0x8f69d620,0);
  }
  uVar2 = 0;
  if ((param_1 & 0x150) != 0) {
    _dprintf(s_Nand_Flash_error__Status____d_8f6585c0,param_1);
    if ((param_1 & 0x40) == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f6141a8 | 116 bytes | qpic_nand_add_cmd_ce | matched */
undefined4 qpic_nand_add_cmd_ce(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = qpic_nand_add_addr_n_cfg_ce();
  bam_add_cmd_element(iVar2,iRam8f688e5c,*(undefined4 *)(param_1 + 0x10),0);
  bam_add_cmd_element(iVar2 + 0x10,iRam8f688e5c + 0x10,*(undefined4 *)(param_1 + 0x1c),0);
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2 + 0x20);
}



/* 0x8f61421c | 104 bytes | qpic_nand_add_read_ce | matched */
undefined4 qpic_nand_add_read_ce(param_1, param_2)
int param_1; undefined4 param_2;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = iRam8f69d50c;
  iVar1 = iRam8f688e5c;
  uVar3 = ERR_put_error(param_2);
  bam_add_cmd_element(param_1,iVar1 + 0x14,uVar3,1);
  if (iVar2 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1 + 0x10);
}



/* 0x8f614284 | 124 bytes | qpic_nand_reset_status_ce | matched */
undefined4 qpic_nand_reset_status_ce(param_1, param_2)
int param_1; int param_2;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  bam_add_cmd_element(param_1,iRam8f688e5c + 0x14,0x20,0);
  iVar2 = param_1 + 0x10;
  if (param_2 != 0) {
    bam_add_cmd_element(iVar2,iRam8f688e5c + 0x44,0xc0,0);
    iVar2 = param_1 + 0x20;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f614300 | 128 bytes | qpic_nand_add_isbad_cmd_ce | matched */
undefined4 qpic_nand_add_isbad_cmd_ce(param_1, param_2)
int param_1; int param_2;
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam8f69d50c;
  bam_add_cmd_element(param_2,iRam8f688e5c + 0x28,*(undefined4 *)(param_1 + 0x14),0);
  uVar2 = bam_add_cmd_element(param_2 + 0x10,iRam8f688e5c + 0xf20,*(undefined4 *)(param_1 + 0x18),0);
  if (iVar1 == iRam8f69d50c) {
    qpic_nand_add_cmd_ce(param_1);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2,param_2 + 0x20);
}



/* 0x8f614380 | 600 bytes | qpic_nand_block_isbad | matched */
undefined4 qpic_nand_block_isbad(param_1)
uint param_1;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 uVar7;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  
  local_2c = iRam8f69d50c;
  iVar1 = __udivsi3(param_1,uRam8f688e30);
  if (*(char *)(iRam8f689278 + iVar1) != '\x02') {
    if (*(char *)(iRam8f689278 + iVar1) == '\x01') {
      uVar2 = 6;
      goto LAB_8f614560;
    }
    if ((param_1 & uRam8f688e34) != 0) {
      param_1 = param_1 & ~uRam8f688e34;
    }
    local_44 = uRam8f689274 & 0xfffffe3f;
    local_40 = uRam8f688e54;
    local_4c = iRam8f688e44 << 9 | param_1 << 0x10;
    uVar2 = 1;
    local_38 = uRam8f6892e4 | 1;
    local_48 = (param_1 << 8) >> 0x18;
    local_3c = 0x33;
    local_30 = 1;
    local_34 = 0x80040000;
    iVar3 = qpic_nand_add_isbad_cmd_ce(&local_4c,0x8f69d620);
    uVar4 = ERR_put_error(0x8f69d620);
    uVar5 = ERR_put_error(iVar3 + 0x709629e0);
    bam_add_one_desc(0x8f689280,2,uVar4,uVar5,0x9c);
    uVar4 = ERR_put_error(0x8f688e64);
    bam_add_desc(0x8f689280,1,uVar4,4,0x80);
    arch_clean_invalidate_cache_range(0x8f688e64,4);
    qpic_nand_wait_for_cmd_exec(1);
    arch_clean_invalidate_cache_range(0x8f688e64,4);
    uVar6 = qpic_nand_read_reg(iRam8f688e5c + 0x14,0);
    if ((uVar6 & 0x150) == 0) {
      qpic_nand_read_reg(iRam8f688e5c + 0x14,2);
    }
    else {
      iVar3 = qpic_nand_check_status.part.0();
      qpic_nand_read_reg(iRam8f688e5c + 0x14,2);
      if (iVar3 != 0) {
        _dprintf(s_Could_not_read_bad_block_value_8f6585e0);
        goto LAB_8f614560;
      }
    }
    qpic_nand_wait_for_data(1);
    if (iRam8f688e38 == 0) {
      if (cRam8f688e64 == -1) {
        uVar7 = 2;
        uVar2 = 0;
      }
      else {
        uVar7 = 1;
        uVar2 = 6;
      }
      *(undefined1 *)(iRam8f689278 + iVar1) = uVar7;
      goto LAB_8f614560;
    }
    if ((cRam8f688e64 != -1) && (cRam8f688e65 != -1)) {
      uVar2 = 6;
      *(undefined1 *)(iRam8f689278 + iVar1) = 1;
      goto LAB_8f614560;
    }
  }
  uVar2 = 0;
LAB_8f614560:
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f6145d8 | 2192 bytes | qpic_nand_read_page | matched */
undefined4 qpic_nand_read_page(param_1, param_2, param_3)
int param_1; int param_2; undefined4 param_3;
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 *puVar16;
  int iVar17;
  undefined1 *puVar18;
  uint *puVar19;
  int iVar20;
  byte *pbVar21;
  undefined4 unaff_lr = 0;
  bool bVar22;
  byte *local_170;
  int local_16c;
  int local_168;
  int local_164;
  int local_134;
  uint local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_118;
  int local_114;
  uint local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_f8;
  uint local_f4 [30];
  undefined1 auStack_7c [40];
  undefined1 auStack_54 [40];
  int local_2c;
  byte *pbVar11;
  
  uVar1 = uRam8f6892e4;
  uVar13 = uRam8f688e44;
  iVar20 = param_1 << 0x10;
  uVar15 = (uint)(param_1 << 8) >> 0x18;
  local_2c = iRam8f69d50c;
  local_f4[0] = 0;
  local_f4[1] = 0;
  local_f4[2] = 0;
  local_f4[3] = 0;
  local_f4[4] = 0;
  local_f4[5] = 0;
  local_f4[6] = 0;
  local_f4[7] = 0;
  local_f4[8] = 0;
  local_f4[9] = 0;
  local_f4[10] = 0;
  local_f4[0xb] = 0;
  local_f4[0xc] = 0;
  local_f4[0xd] = 0;
  local_f4[0xe] = 0;
  local_f4[0xf] = 0;
  local_f4[0x10] = 0;
  local_f4[0x11] = 0;
  local_f4[0x12] = 0;
  local_f4[0x13] = 0;
  local_f4[0x14] = 0;
  local_f4[0x15] = 0;
  local_f4[0x16] = 0;
  local_f4[0x17] = 0;
  local_f4[0x18] = 0;
  local_f4[0x19] = 0;
  local_f4[0x1a] = 0;
  local_f4[0x1b] = 0;
  local_f4[0x1c] = 0;
  local_f4[0x1d] = 0;
  local_12c = uRam8f6892e8;
  local_128 = uRam8f689270;
  local_124 = 0x33;
  local_118 = 1;
  local_134 = iVar20;
  local_130 = uVar15;
  iVar2 = qpic_nand_block_isbad();
  if (iVar2 == 0) {
    qpic_nand_erased_status_reset(0x8f69d620,4);
    if (uRam8f688e44 != 0) {
      local_168 = -0x709629e0;
      uVar13 = (uVar13 - 1) * 4 & 0xffff;
      uVar14 = uVar13 + 4 & 0xffff;
      uVar12 = 0x200 - uVar13 & 0xffff;
      local_164 = -0x7dfc0000;
      iVar2 = -0x709629e0;
      uVar13 = 0;
      puVar19 = local_f4 + 10;
      do {
        iVar6 = iVar2;
        if (uVar13 == 0) {
          iVar6 = qpic_nand_add_addr_n_cfg_ce(&local_134,iVar2);
          iVar2 = iVar6 + 0x10;
          bam_add_cmd_element(iVar6,iRam8f688e5c + 0x28,uVar1,0);
          iVar6 = local_168;
        }
        local_168 = iVar6;
        bam_add_cmd_element(iVar2,iRam8f688e5c,local_124,0);
        if (uRam8f688e44 - 1 == uVar13) {
          iVar6 = iVar2 + 0x20;
          bam_add_cmd_element(iVar2 + 0x10,iRam8f688e5c + 0xf24,uVar12 | 0x80000000 | uVar14 << 0x10,0);
          uVar3 = ERR_put_error(param_2);
          bam_add_one_desc(0x8f689280,1,uVar3,uVar12,0);
          uVar3 = ERR_put_error(param_3);
          bam_add_one_desc(0x8f689280,1,uVar3,uVar14,0x80);
          bam_sys_gen_event(0x8f689280,1,2);
          local_164 = uVar12 << 0x10;
        }
        else {
          uVar3 = ERR_put_error(param_2);
          bam_add_one_desc(0x8f689280,1,uVar3,0x204,0);
          bam_sys_gen_event(0x8f689280,1,1);
          iVar6 = iVar2 + 0x10;
        }
        iVar17 = iVar6 + 0x20;
        bam_add_cmd_element(iVar6,iRam8f688e5c + 0xf20,local_164,0);
        bam_add_cmd_element(iVar6 + 0x10,iRam8f688e5c + 0x10,local_118,0);
        uVar3 = ERR_put_error(local_168);
        param_2 = param_2 + 0x204;
        uVar4 = ERR_put_error(iVar17 - local_168);
        iVar2 = iVar6 + 0x50;
        bam_add_one_desc(0x8f689280,2,uVar3,uVar4,0x18);
        iVar8 = iRam8f688e5c + 0x14;
        uVar3 = ERR_put_error();
        bam_add_cmd_element(iVar17,iVar8,uVar3,1);
        iVar8 = iRam8f688e5c + 0x18;
        uVar3 = ERR_put_error(puVar19);
        bam_add_cmd_element(iVar6 + 0x30,iVar8,uVar3,1);
        iVar8 = iRam8f688e5c + 0xec;
        uVar3 = ERR_put_error();
        bam_add_cmd_element(iVar6 + 0x40,iVar8,uVar3,1);
        bVar22 = uRam8f688e44 - 1 == uVar13;
        uVar13 = uVar13 + 1;
        if (bVar22) {
          uVar3 = 10;
        }
        else {
          uVar3 = 8;
        }
        uVar4 = ERR_put_error(iVar17);
        uVar5 = ERR_put_error(iVar2 - iVar17);
        bam_add_one_desc(0x8f689280,2,uVar4,uVar5,uVar3);
        bam_sys_gen_event(0x8f689280,2,2);
        puVar19 = puVar19 + 1;
      } while (uVar13 < uRam8f688e44);
    }
    qpic_nand_wait_for_data(1);
    if (uRam8f688e44 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
      uVar13 = 0;
      do {
        if (((*(uint *)((int)local_f4 + iVar2) & 0x110) != 0) &&
           ((*(uint *)((int)local_f4 + iVar2 + 0x50) & 0x50) != 0x50)) {
          iVar2 = iRam8f688e58 * uRam8f688e44;
          pbVar7 = (byte *)memalign(0x10,iVar2);
          if (pbVar7 == (byte *)0x0) {
            _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                         s_platform_msm_shared_qpic_nand_c_8f658600,0x5c4,0x8f658620);
          }
          memset(pbVar7,0,iVar2);
          uVar1 = uRam8f688e68;
          uVar13 = iRam8f688e58 << 0x10;
          local_10c = uRam8f689274;
          local_108 = uRam8f688e54;
          local_104 = 0x32;
          local_f8 = 1;
          local_114 = iVar20;
          local_110 = uVar15;
          if (uRam8f688e44 != 0) {
            iVar20 = -0x709629e0;
            local_16c = -0x709629e0;
            puVar18 = auStack_7c;
            uVar15 = 0;
            puVar16 = auStack_54;
            local_170 = pbVar7;
            do {
              if (uVar15 == 0) {
                iVar2 = qpic_nand_add_addr_n_cfg_ce(&local_114,iVar20);
                iVar20 = iVar2 + 0x30;
                bam_add_cmd_element(iVar2,iRam8f688e5c + 0x28,uVar1,0);
                bam_add_cmd_element(iVar2 + 0x10,iRam8f688e5c,local_104,0);
                bam_add_cmd_element(iVar2 + 0x20,iRam8f688e5c + 0xf20,uVar13 | 0x80000205,0);
                uVar12 = 4;
              }
              else {
                uVar12 = 0;
                local_16c = iVar20;
              }
              iVar2 = iVar20 + 0x10;
              if (uVar15 == uRam8f688e44 - 1) {
                uVar14 = 0x98;
                uVar12 = 0x80;
              }
              else {
                uVar14 = uVar12 | 0x18;
              }
              uVar3 = ERR_put_error(local_170);
              bam_add_one_desc(0x8f689280,1,uVar3,iRam8f688e58,uVar12);
              bam_sys_gen_event(0x8f689280,1,1);
              bam_add_cmd_element(iVar20,iRam8f688e5c + 0x10,local_f8,0);
              uVar3 = ERR_put_error(local_16c);
              uVar4 = ERR_put_error(iVar2 - local_16c);
              bam_add_one_desc(0x8f689280,2,uVar3,uVar4,uVar14);
              iVar6 = iRam8f688e5c + 0x14;
              uVar3 = ERR_put_error(puVar18);
              bam_add_cmd_element(iVar2,iVar6,uVar3,1);
              arch_clean_invalidate_cache_range(puVar18,4);
              iVar6 = iRam8f688e5c + 0x18;
              uVar3 = ERR_put_error(puVar16);
              bam_add_cmd_element(iVar20 + 0x20,iVar6,uVar3,1);
              iVar20 = iVar20 + 0x30;
              arch_clean_invalidate_cache_range(puVar16,4);
              bVar22 = uVar15 == uRam8f688e44 - 1;
              uVar15 = uVar15 + 1;
              if (bVar22) {
                uVar3 = 10;
              }
              else {
                uVar3 = 8;
              }
              uVar4 = ERR_put_error(iVar2);
              uVar5 = ERR_put_error(iVar20 - iVar2);
              bam_add_one_desc(0x8f689280,2,uVar4,uVar5,uVar3);
              local_170 = local_170 + iRam8f688e58;
              bam_sys_gen_event(0x8f689280,2,2);
              arch_clean_invalidate_cache_range(puVar18,4);
              arch_clean_invalidate_cache_range(puVar16);
              puVar18 = puVar18 + 4;
              puVar16 = puVar16 + 4;
            } while (uVar15 < uRam8f688e44);
          }
          qpic_nand_wait_for_data(1);
          iVar2 = 0;
          if (uRam8f688e44 != 0) {
            uVar13 = 0;
            pbVar9 = pbVar7;
            do {
              if (iRam8f688e58 != 0) {
                pbVar21 = pbVar9 + iRam8f688e58;
                iVar20 = 0;
                pbVar11 = pbVar9;
                do {
                  pbVar10 = pbVar11 + 1;
                  for (uVar15 = (uint)*pbVar11; uVar15 != 0; uVar15 = uVar15 >> 1) {
                    if ((uVar15 & 1) == 0) {
                      iVar20 = iVar20 + 1;
                    }
                    if (4 < iVar20) {
                      iVar2 = 5;
                      goto LAB_8f614e08;
                    }
                  }
                  pbVar11 = pbVar10;
                  pbVar9 = pbVar21;
                } while (pbVar10 != pbVar21);
              }
              uVar13 = uVar13 + 1;
            } while (uVar13 != uRam8f688e44);
            iVar2 = 0;
          }
LAB_8f614e08:
          app_info_LHASH_COMP(pbVar7);
          goto LAB_8f6146f4;
        }
        uVar13 = uVar13 + 1;
        iVar2 = iVar2 + 4;
      } while (uVar13 != uRam8f688e44);
      iVar2 = 0;
    }
  }
LAB_8f6146f4:
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return 0;
}



/* 0x8f614e68 | 396 bytes | qpic_add_wr_page_cws_data_desc | matched */
void qpic_add_wr_page_cws_data_desc(param_1, param_2, param_3)
int param_1; int param_2; int param_3;
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int extraout_r1;
  int iVar4;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  
  iVar1 = iRam8f69d50c;
  if (uRam8f688e44 == 0) {
    iVar5 = 0;
LAB_8f614f78:
    if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(0x8f69d50c,iVar1,iVar5);
    }
    bam_sys_gen_event(0x8f689280,0);
    return;
  }
  uVar6 = 0;
  iVar4 = param_2;
  iVar5 = param_3;
  iVar7 = 0;
  iVar11 = param_1;
  do {
    uVar2 = uRam8f688e40;
    uVar9 = uRam8f688e44 - 1;
    if (uVar9 == uVar6) {
      uVar10 = 0x80;
    }
    else {
      uVar10 = 0;
    }
    if (param_2 == 0) {
      uVar3 = ERR_put_error(param_1,iVar4,iVar5);
      bam_add_one_desc(0x8f689280,0,uVar3,uVar2,uVar10 | 0x40);
      iVar5 = iVar7 + 1;
      iVar4 = extraout_r1_00;
      if (uRam8f688e44 <= uVar6 + 1) goto LAB_8f614f78;
    }
    else {
      if (uVar6 < uVar9) {
        uVar10 = uVar10 | 0x40;
        iVar8 = 0x204;
      }
      else {
        iVar8 = uVar9 * -4 + 0x200;
        uVar10 = 0;
      }
      uVar2 = ERR_put_error(iVar11,iVar4,iVar5);
      bam_add_one_desc(0x8f689280,0,uVar2,iVar8,uVar10);
      uVar9 = uRam8f688e44;
      iVar5 = iVar7 + 1;
      iVar4 = extraout_r1;
      if ((uRam8f688e44 - 1 == uVar6) && (param_2 == 1)) {
        uVar2 = ERR_put_error(param_3,extraout_r1,iVar5);
        bam_add_one_desc(0x8f689280,0,uVar2,uVar9 << 2,0xc0);
        iVar5 = iVar7 + 2;
        iVar4 = extraout_r1_01;
      }
      if (uRam8f688e44 <= uVar6 + 1) goto LAB_8f614f78;
    }
    iVar11 = iVar11 + 0x204;
    uVar6 = uVar6 + 1;
    iVar7 = iVar5;
  } while( true );
}



/* 0x8f614ff4 | 872 bytes | qpic_nand_write_page | matched */
undefined4 qpic_nand_write_page(param_1, param_2, param_3, param_4)
int param_1; int param_2; undefined4 param_3; undefined4 param_4;
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int local_84;
  int local_74;
  uint local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint local_58;
  uint local_54 [10];
  int local_2c;
  
  local_2c = iRam8f69d50c;
  if (param_2 == 0) {
    local_74 = param_1 << 0x10;
    local_64 = 0x36;
    local_6c = uRam8f689274;
    local_70 = (uint)(param_1 << 8) >> 0x18;
    local_68 = uRam8f688e54;
    local_58 = 1;
    qpic_add_wr_page_cws_data_desc(param_3,0,param_4);
  }
  else {
    local_64 = 0x36;
    local_68 = uRam8f689270;
    local_6c = uRam8f6892e8;
    local_70 = (uint)(param_1 << 8) >> 0x18;
    local_74 = param_1 << 0x10;
    local_58 = 1;
    qpic_add_wr_page_cws_data_desc(param_3,param_2,param_4);
    uVar8 = uRam8f6892e4;
    if (param_2 == 1) goto LAB_8f61507c;
  }
  uVar8 = uRam8f6892e4 | 1;
LAB_8f61507c:
  bam_add_cmd_element(0x8f69d620,iRam8f688e5c + 0x28,uVar8,0);
  iVar1 = qpic_nand_add_addr_n_cfg_ce(&local_74,0x8f69d630);
  iVar7 = iVar1 + 0x10;
  bam_add_cmd_element(iVar1,iRam8f688e5c,local_64,0);
  uVar2 = ERR_put_error(0x8f69d620);
  uVar3 = ERR_put_error(iVar1 + 0x709629f0);
  bam_add_one_desc(0x8f689280,2,uVar2,uVar3,0xc);
  if (uRam8f688e44 != 0) {
    local_84 = 1;
    uVar8 = 0;
    puVar6 = local_54;
    iVar1 = -0x709623a0;
    while( true ) {
      iVar9 = iVar7 + 0x10;
      bam_add_cmd_element(iVar7,iRam8f688e5c + 0x10,local_58,0);
      uVar2 = ERR_put_error(iVar7);
      uVar3 = ERR_put_error(0x10);
      bam_add_one_desc(0x8f689280,2,uVar2,uVar3,0x18);
      iVar4 = qpic_nand_add_read_ce(iVar1,puVar6);
      uVar2 = ERR_put_error(iVar1);
      uVar3 = ERR_put_error(iVar4 - iVar1);
      bam_add_one_desc(0x8f689280,2,uVar2,uVar3,8);
      iVar7 = qpic_nand_reset_status_ce(iVar9,uVar8 == uRam8f688e44 - 1);
      uVar2 = ERR_put_error(iVar9);
      uVar3 = ERR_put_error(iVar7 - iVar9);
      bam_add_one_desc(0x8f689280,2,uVar2,uVar3,0x88);
      arch_clean_invalidate_cache_range(puVar6,4);
      qpic_nand_wait_for_cmd_exec(local_84 + 3);
      arch_clean_invalidate_cache_range(puVar6,4);
      uVar5 = 0;
      if ((*puVar6 & 0x150) != 0) {
        uVar5 = qpic_nand_check_status.part.0(*puVar6);
      }
      uVar8 = uVar8 + 1;
      *puVar6 = uVar5;
      if (uRam8f688e44 <= uVar8) break;
      local_84 = 0;
      puVar6 = puVar6 + 1;
      iVar1 = iVar4;
    }
    if (uRam8f688e44 != 0) {
      puVar6 = &local_58;
      uVar8 = 0;
      do {
        puVar6 = puVar6 + 1;
        if (((*puVar6 & 0x150) != 0) && (uVar5 = qpic_nand_check_status.part.0(), uVar5 != 0)) {
          uVar5 = uVar5 & 0xff;
          _dprintf(s_Failed_to_write_CW__d_for_page____8f658628,uVar8,param_1);
          goto LAB_8f6152c8;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uRam8f688e44);
    }
  }
  uVar5 = 0;
LAB_8f6152c8:
  qpic_nand_wait_for_data(0);
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return 0;
}



/* 0x8f61535c | 112 bytes | qpic_nand_mark_badblock | matched */
void qpic_nand_mark_badblock(param_1)
uint param_1;
{
  undefined1 auStack_228 [532];
  int local_14;
  
  local_14 = iRam8f69d50c;
  memset(auStack_228,0,0x214);
  if ((param_1 & uRam8f688e34) != 0) {
    param_1 = param_1 & ~uRam8f688e34;
  }
  qpic_nand_write_page(param_1,0,auStack_228,0);
  if (local_14 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f6153cc | 572 bytes | qpic_nand_blk_erase | matched */
undefined4 qpic_nand_blk_erase(param_1)
undefined4 param_1;
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint local_50;
  undefined4 local_4c;
  int local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_30;
  int local_2c;
  
  local_2c = iRam8f69d50c;
  uVar1 = __udivsi3(param_1,uRam8f688e30);
  iVar2 = qpic_nand_block_isbad(param_1);
  if (iVar2 == 0) {
    local_40 = uRam8f689270;
    local_44 = uRam8f6892e8 & 0xfffffe3f;
    local_30 = 1;
    local_3c = 0x3a;
    local_4c = param_1;
    local_48 = iVar2;
    iVar2 = qpic_nand_add_cmd_ce(&local_4c,0x8f69d620);
    uVar3 = ERR_put_error(0x8f69d620);
    uVar4 = ERR_put_error(iVar2 + 0x709629e0);
    bam_add_one_desc(0x8f689280,2,uVar3,uVar4,0x9c);
    qpic_nand_wait_for_cmd_exec(1);
    local_50 = qpic_nand_read_reg(iRam8f688e5c + 0x14,0);
    iVar5 = qpic_nand_add_read_ce(0x8f69dc60,&local_50);
    uVar3 = ERR_put_error(0x8f69dc60);
    uVar4 = ERR_put_error(iVar5 + 0x709623a0);
    bam_add_one_desc(0x8f689280,2,uVar3,uVar4,8);
    iVar5 = qpic_nand_reset_status_ce(iVar2,1);
    uVar3 = ERR_put_error(iVar2);
    uVar4 = ERR_put_error(iVar5 - iVar2);
    bam_add_one_desc(0x8f689280,2,uVar3,uVar4,0x88);
    arch_clean_invalidate_cache_range(&local_50,4);
    qpic_nand_wait_for_cmd_exec(2);
    arch_clean_invalidate_cache_range(&local_50,4);
    uVar6 = 0;
    if ((local_50 & 0x150) != 0) {
      uVar6 = qpic_nand_check_status.part.0(local_50);
    }
    local_50 = uVar6;
    qpic_nand_read_reg(iRam8f688e5c + 0x14,2);
    uVar3 = 0;
    if (local_50 != 0) {
      _dprintf(s_NAND_Erase_error__Block_address_b_8f65864c,uVar1);
      qpic_nand_mark_badblock(param_1);
      uVar3 = 1;
    }
  }
  else {
    _dprintf(s_NAND_Erase_error__Block_address_b_8f65864c,uVar1);
    uVar3 = 1;
  }
  if (local_2c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}



/* 0x8f615608 | 1836 bytes | qpic_nand_init | matched */
void qpic_nand_init(param_1)
int * param_1;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined1 *puVar7;
  
  iVar1 = iRam8f69d50c;
  iRam8f688e5c = *param_1;
  iRam8f689280 = param_1[1];
  uRam8f6892b2 = (undefined1)param_1[4];
  uRam8f6892ac = 0x40;
  uRam8f6892a1 = 1;
  uRam8f6892a4 = 0x8f688e70;
  uRam8f6892b6 = (undefined1)param_1[7];
  uRam8f68929e = *(undefined1 *)((int)param_1 + 0x1d);
  uRam8f68928c = 0x8f688e70;
  uRam8f68929a = (undefined1)param_1[5];
  uRam8f6892c4 = 0x40;
  uRam8f6892b9 = 0;
  uRam8f6892ca = (undefined1)param_1[6];
  uRam8f6892bc = 0x8f689070;
  uRam8f6892ce = *(undefined1 *)((int)param_1 + 0x1e);
  iRam8f6892d4 = param_1[2];
  uRam8f689289 = 0;
  uRam8f689294 = 0x40;
  uRam8f6892d8 = (undefined2)param_1[3];
  uRam8f6892d0 = 0x20;
  ERR_put_error(0x8f689280);
  bam_sys_pipe_init(0x8f689280,1);
  iVar2 = bam_pipe_fifo_init(0x8f689280,uRam8f6892b2);
  if (iVar2 == 0) {
    bam_sys_pipe_init(0x8f689280);
    iVar2 = bam_pipe_fifo_init(0x8f689280,uRam8f68929a);
    if (iVar2 == 0) {
      bam_sys_pipe_init(0x8f689280,2);
      iVar2 = bam_pipe_fifo_init(0x8f689280,uRam8f6892ca);
      if (iVar2 != 0) {
        _dprintf(s_QPIC_NANDc_BAM_CMD_FIFO_init_err_8f6586d8);
      }
    }
    else {
      _dprintf(s_QPIC__NANDc__BAM_Write_FIFO_init_8f6586b0);
    }
  }
  else {
    _dprintf(s_QPIC_NANDc_BAM_Read_FIFO_init_er_8f658688);
  }
  bam_add_cmd_element(0x8f69d620,iRam8f688e5c,0x8000b,0);
  bam_add_cmd_element(uRam8f615d34,iRam8f688e5c + 0x10,1,0);
  uVar3 = ERR_put_error(0x8f69d620);
  uVar4 = ERR_put_error(0x20);
  pcVar11 = (char *)0x9c;
  bam_add_one_desc(0x8f689280,2,uVar3,uVar4,0x9c);
  qpic_nand_wait_for_cmd_exec(1);
  uVar5 = qpic_nand_read_reg(iRam8f688e5c + 0x14,0);
  if (((uVar5 & 0x150) == 0) || (iVar2 = qpic_nand_check_status.part.0(), iVar2 == 0)) {
    uVar5 = qpic_nand_read_reg(iRam8f688e5c + 0x40,0);
    uRam8f688e0c = qpic_nand_read_reg(iRam8f688e5c + 0x48,2);
    uRam8f688e18 = (uVar5 << 0x10) >> 0x18;
    uRam8f688e14 = uVar5 & 0xff;
    uRam8f688e50 = uVar5 >> 0x18;
    iRam8f688e38 = 0;
    uRam8f688e08 = uVar5;
  }
  else {
    _dprintf(s_Read_ID_cmd_status_failed_8f6586fc);
  }
  iVar10 = -0x709a7bd0;
  iVar9 = 0;
  iVar2 = -0x709a7bc8;
  do {
    if ((((uRam8f688e08 ^ *(uint *)(iVar2 + -8)) & *(uint *)(iVar10 + 8)) == 0) &&
       (((uRam8f688e0c ^ *(uint *)(iVar2 + -4)) & *(uint *)(iVar10 + 0xc)) == 0)) {
      iVar2 = iVar9 * 0x28;
      iRam8f688e20 = *(int *)(iVar2 + -0x709a7bb4);
      uRam8f688e1c = *(uint *)(iVar2 + -0x709a7bb8);
      iRam8f688e24 = *(int *)(iVar2 + -0x709a7bb0);
      iVar2 = *(int *)(iVar2 + -0x709a7bac);
      if (iRam8f688e20 == 0) {
        pcVar11 = s_flash__gt_block_size_8f658718;
        _panic();
      }
      if (uRam8f688e1c == 0) {
        pcVar11 = s_flash__gt_page_size_8f65872c;
        _panic();
      }
      iVar10 = iRam8f688e20;
      uVar5 = uRam8f688e1c;
      uVar3 = *(undefined4 *)(iVar9 * 0x28 + -0x709a7bc0);
      iRam8f688e28 = __udivsi3(uVar3,iRam8f688e20,iRam8f688e20,uVar3,pcVar11);
      iRam8f688e30 = __udivsi3(iVar10,uVar5);
      bRam8f688e2c = iVar2 != 0;
      iRam8f688e38 = *(int *)(iVar9 * 0x28 + -0x709a7bbc);
      iRam8f688e34 = iRam8f688e30 + -1;
      uRam8f688e3c = uVar3;
      goto LAB_8f6158b8;
    }
    iVar9 = iVar9 + 1;
    iVar10 = iVar10 + 0x28;
    iVar2 = iVar2 + 0x28;
  } while (iVar9 != 10);
  _dprintf(s_NAND_device_is_not_supported__na_8f658804,uRam8f688e08,uRam8f688e14,uRam8f688e18);
  _panic();
  uVar5 = uRam8f688e1c;
LAB_8f6158b8:
  uRam8f688e44 = uVar5 >> 9;
  if (10 < uRam8f688e44) {
    _panic();
  }
  if ((bRam8f688e2c & 1) == 0) {
    uRam8f688e40 = 0x210;
    if (iRam8f688e38 == 0) {
      iVar2 = 0x10;
      iRam8f688e48 = uRam8f688e1c + 1 + (uRam8f688e44 - 1) * -0x210;
      uRam8f6892e8 = uRam8f6892e8 | 0x2000000;
      uRam8f688e68 = 0x42040701;
      uRam8f6892e4 = uRam8f6892e4 | 0x700;
      iRam8f688e58 = 7;
    }
    else {
      iRam8f688e48 = uRam8f688e1c + 1 + (uRam8f688e44 - 1) * -0x210;
      uRam8f6892e8 = uRam8f6892e8 | 0x1000000;
      uRam8f6892e4 = uRam8f6892e4 | 0x800;
      uRam8f688e68 = 0x42040801;
      iVar2 = 0x10;
      iRam8f688e58 = 8;
    }
  }
  else {
    uRam8f688e40 = 0x214;
    if (iRam8f688e38 == 0) {
      uRam8f6892e4 = uRam8f6892e4 | 0xd10;
      iRam8f688e48 = uRam8f688e1c + 1 + (uRam8f688e44 - 1) * -0x214;
      iVar2 = 0x14;
      uRam8f6892e8 = uRam8f6892e8 | 0x1000000;
      uRam8f688e68 = 0x42040d01;
      iRam8f688e58 = 0xd;
    }
    else {
      uRam8f6892e4 = uRam8f6892e4 | 0xe10;
      iRam8f688e48 = uRam8f688e1c + 1 + (uRam8f688e44 - 1) * -0x214;
      uRam8f688e68 = 0x42040e01;
      iVar2 = 0x14;
      iRam8f688e58 = 0xe;
    }
  }
  uVar5 = (uRam8f688e44 - 1) * 0x40;
  uRam8f6892e4 = uRam8f6892e4 | 0x42040000;
  uRam8f689274 = uVar5 | 0x28040000 | (iVar2 - iRam8f688e58) * 0x800000;
  uRam8f6892e8 = uVar5 | 0x28040800 | uRam8f6892e8;
  uRam8f688e54 = iRam8f688e38 << 1 | 0x5055d;
  uRam8f689270 = uRam8f689270 | 0x4001c | iRam8f688e38 << 1 | iRam8f688e48 << 6;
  iRam8f688e60 = malloc(iRam8f688e24);
  if (iRam8f688e60 == 0) {
    if (iVar1 == iRam8f69d50c) {
      pcVar11 = s_Failed_to_allocate_memory_for_sp_8f658774;
LAB_8f615c64:
      _dprintf(pcVar11);
      return;
    }
  }
  else {
    puRam8f689278 = (undefined1 *)malloc(iRam8f688e28);
    if (puRam8f689278 == (undefined1 *)0x0) {
      if (iVar1 == iRam8f69d50c) {
        pcVar11 = s_Failed_to_allocate_memory_for_ba_8f6587a0;
        goto LAB_8f615c64;
      }
    }
    else {
      if (iRam8f688e28 != 0) {
        puVar8 = puRam8f689278 + iRam8f688e28;
        puVar7 = puRam8f689278;
        do {
          puVar6 = puVar7 + 1;
          *puVar7 = 0;
          puVar7 = puVar6;
        } while (puVar6 != puVar8);
      }
      iRam8f688e6c = malloc(iRam8f688e24 + uRam8f688e1c);
      if (iRam8f688e6c == 0) {
        if (iVar1 == iRam8f69d50c) {
          pcVar11 = s_Failed_to_allocate_memory_for_pa_8f6587d0;
          iRam8f688e6c = 0;
          goto LAB_8f615c64;
        }
      }
      else if (iVar1 == iRam8f69d50c) {
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f615d78 | 64 bytes | flash_num_blocks | matched */
undefined4 flash_num_blocks()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f615db0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uRam8f688e28);
}




/* 0x8f615e5c | 132 bytes | flash_set_ptable | matched */
void flash_set_ptable(param_1)
int param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if ((iRam8f68927c != 0) || (param_1 == 0)) {
    _panic();
  }
  iRam8f68927c = param_1;
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f615ee0 | 564 bytes | flash_read_ext | matched */
undefined4 flash_read_ext(param_1, param_2, param_3, param_4, param_5)
int param_1; int param_2; uint param_3; int param_4; int param_5;
{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  
  iVar4 = iRam8f69d50c;
  uVar9 = uRam8f688e60;
  uVar6 = uRam8f688e34;
  iVar3 = iRam8f688e30;
  iVar7 = iRam8f688e1c;
  uVar10 = iRam8f688e1c - 1;
  uVar11 = *(uint *)(param_1 + 0x10);
  iVar12 = *(int *)(param_1 + 0x14);
  if ((param_3 & uVar10) == 0) {
    iVar5 = __udivsi3(param_3,iRam8f688e1c);
    uVar13 = iVar12 + uVar11;
    iVar12 = uVar11 * iVar3;
    uVar14 = iVar5 + iVar12;
    uVar6 = __udivsi3(uVar14 & ~uVar6,iVar3);
    if ((uVar11 < uVar6) && (iVar5 = uVar6 - uVar11, iVar5 != 0)) {
      if (uVar11 < uVar13) {
        do {
          uVar11 = uVar11 + 1;
          iVar8 = qpic_nand_block_isbad(iVar12);
          iVar12 = iVar12 + iRam8f688e30;
          if (iVar8 == 0) {
            iVar5 = iVar5 + -1;
          }
          else {
            uVar14 = uVar14 + iRam8f688e30;
          }
          if (iVar5 == 0) goto LAB_8f615f88;
        } while (uVar11 < (uint)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x10)));
      }
      bVar2 = false;
    }
    else {
LAB_8f615f88:
      bVar2 = true;
    }
    iVar12 = 0;
    iVar7 = __udivsi3(param_2 + uVar10 + param_5,param_2 + iVar7);
    while( true ) {
      bVar1 = bVar2;
      if (iVar3 * uVar13 <= uVar14) {
        bVar1 = false;
      }
      if (!bVar1) {
        _dprintf(s_flash_read_image__failed___d_err_8f65894c,iVar12);
        uVar9 = 1;
        goto LAB_8f6160cc;
      }
      if (iVar7 == 0) break;
      iVar5 = qpic_nand_read_page(uVar14,uRam8f688e6c,uVar9);
      if (iVar5 == 5) {
        uVar14 = uVar14 + 1;
        iVar12 = iVar12 + 1;
      }
      else if (iVar5 == 6) {
        iVar12 = iVar12 + 1;
        uVar14 = uVar14 + iRam8f688e30;
      }
      else {
        uVar14 = uVar14 + 1;
        memmove(param_4,uRam8f688e6c,iRam8f688e1c);
        iVar5 = param_4 + iRam8f688e1c;
        param_4 = iVar5;
        if (param_2 != 0) {
          param_4 = iVar5 + param_2;
          memmove(iVar5,uVar9,param_2);
        }
        iVar7 = iVar7 + -1;
      }
    }
    uVar9 = 0;
  }
  else {
    _dprintf(s_Read_request_start_not_at_page_b_8f65891c,param_3);
    uVar9 = 3;
  }
LAB_8f6160cc:
  if (iVar4 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar9);
}



/* 0x8f616114 | 564 bytes | flash_write | matched */
undefined4 flash_write(param_1, param_2, param_3, param_4)
int param_1; int param_2; int param_3; uint param_4;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  iVar1 = iRam8f69d50c;
  uVar4 = uRam8f688e60;
  iVar9 = iRam8f688e40 * iRam8f688e44 - uRam8f688e1c;
  uVar6 = uRam8f688e1c;
  if (param_2 != 0) {
    uVar6 = iRam8f688e40 * iRam8f688e44;
  }
  uVar5 = *(int *)(param_1 + 0x10) * iRam8f688e30;
  uVar8 = iRam8f688e30 * (*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14));
  uVar2 = __udivsi3(iVar9,iRam8f688e44);
  memset(uVar4,0xff,uVar2);
  if (param_4 == 0) {
LAB_8f616278:
    uVar6 = uVar5 + uRam8f688e34 & ~uRam8f688e34;
    if (uVar6 <= uVar8 && uVar8 - uVar6 != 0) {
      do {
        qpic_nand_blk_erase(uVar6);
        uVar6 = uVar6 + iRam8f688e30;
      } while (uVar6 <= uVar8 && uVar8 - uVar6 != 0);
    }
    uVar4 = 0;
  }
  else if (param_4 < uVar6) {
LAB_8f616314:
    _dprintf(s_flash_write_image__image_undersi_8f6589bc,param_4,uVar6);
    uVar4 = 0xffffffff;
  }
  else {
    if (uVar5 < uVar8) {
      do {
        if (((uVar5 & uRam8f688e34) == 0) && (iVar3 = qpic_nand_blk_erase(uVar5), iVar3 != 0)) {
          uVar5 = uVar5 + iRam8f688e30;
        }
        else {
          memmove(iRam8f688e6c,param_3,uRam8f688e1c);
          if (param_2 == 0) {
            iVar3 = qpic_nand_write_page(uVar5,1,iRam8f688e6c,uVar4);
          }
          else {
            memmove(iRam8f688e6c + uRam8f688e1c,param_3 + uRam8f688e1c,iVar9);
            iVar3 = qpic_nand_write_page(uVar5,1,iRam8f688e6c,iRam8f688e6c + uRam8f688e1c);
          }
          if (iVar3 == 0) {
            param_4 = param_4 - uVar6;
            uVar5 = uVar5 + 1;
            param_3 = param_3 + uVar6;
          }
          else {
            uVar7 = uVar5 & ~uRam8f688e34;
            iVar3 = uVar6 * (uVar5 & uRam8f688e34);
            param_3 = param_3 - iVar3;
            param_4 = param_4 + iVar3;
            qpic_nand_blk_erase(uVar7);
            qpic_nand_mark_badblock(uVar7);
            uVar5 = uVar7 + iRam8f688e30;
          }
        }
        if (param_4 == 0) goto LAB_8f616278;
        if (param_4 < uVar6) goto LAB_8f616314;
      } while (uVar5 <= uVar8 && uVar8 - uVar5 != 0);
    }
    _dprintf(s_flash_write_image__out_of_space_8f658998);
    uVar4 = 0xffffffff;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return 0;
}



