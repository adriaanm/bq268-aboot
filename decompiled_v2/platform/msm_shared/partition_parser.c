/* Decompiled from stock aboot.bin — platform/msm_shared/partition_parser.c
 * 12 functions (12 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/partition_parser.c
 */

/* 0x8f6050c4 | 2408 bytes | partition_parse_gpt_header | matched */
/* WARNING: Restarted to delay deadcode elimination for space: ram */undefined4 partition_parse_gpt_header(param_1, param_2, param_3, param_4, param_5)
int * param_1; uint * param_2; uint * param_3; uint * param_4; uint * param_5;
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int extraout_r1;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  undefined8 uVar21;
  longlong lVar22;
  uint local_80;
  uint uStack_7c;
  
  iVar9 = iRam8f69d50c;
  uVar10 = mmc_get_device_blocksize();
  uVar21 = mmc_get_device_capacity();
  uVar15 = (undefined4)((ulonglong)uVar21 >> 0x20);
  if ((*param_1 != 0x20494645) || (param_1[1] != 0x54524150)) {
    iVar11 = 1;
    goto LAB_8f605118;
  }
  uVar16 = (uint)*(byte *)((int)param_1 + 0xe) << 0x10 | (uint)*(byte *)((int)param_1 + 0xd) << 8 |
           (uint)*(byte *)(param_1 + 3) | (uint)*(byte *)((int)param_1 + 0xf) << 0x18;
  *param_4 = uVar16;
  if (uVar16 < 0x5c) {
    _dprintf(s_GPT_Header_size_is_too_small_8f654308);
    iVar11 = 1;
    goto LAB_8f605118;
  }
  if (uVar10 < uVar16) {
    _dprintf(s_GPT_Header_size_is_too_large_8f654328);
    iVar11 = 1;
    goto LAB_8f605118;
  }
  bVar1 = *(byte *)((int)param_1 + 0x12);
  bVar2 = *(byte *)((int)param_1 + 0x11);
  bVar3 = *(byte *)(param_1 + 4);
  *(undefined1 *)(param_1 + 4) = 0;
  bVar4 = *(byte *)((int)param_1 + 0x13);
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x13) = 0;
  uVar18 = (uint)bVar1 << 0x10 | (uint)bVar2 << 8 | (uint)bVar3 | (uint)bVar4 << 0x18;
  uVar16 = crc32(0xffffffff,param_1,*param_4);
  uVar16 = ~uVar16;
  if (uVar16 != uVar18) {
    _dprintf(s_Header_crc_mismatch_crc_val____u_8f654348,uVar16,uVar18);
    iVar11 = 1;
    goto LAB_8f605118;
  }
  uVar12 = (uint)*(byte *)(param_1 + 10) |
           (uint)*(byte *)((int)param_1 + 0x29) << 8 | (uint)*(byte *)((int)param_1 + 0x2a) << 0x10
           | (uint)*(byte *)((int)param_1 + 0x2b) << 0x18;
  uVar18 = param_1[0xb];
  *(char *)(param_1 + 4) = (char)uVar16;
  *(char *)((int)param_1 + 0x12) = (char)(uVar16 >> 0x10);
  iVar11 = param_1[7];
  *(char *)((int)param_1 + 0x11) = (char)(uVar16 >> 8);
  bVar1 = *(byte *)((int)param_1 + 0x1a);
  *(char *)((int)param_1 + 0x13) = (char)(uVar16 >> 0x18);
  bVar2 = *(byte *)((int)param_1 + 0x19);
  bVar3 = *(byte *)(param_1 + 6);
  bVar4 = *(byte *)((int)param_1 + 0x1b);
  uVar5 = *(undefined1 *)((int)param_1 + 0x1d);
  uVar6 = *(undefined1 *)((int)param_1 + 0x1e);
  uVar7 = *(undefined1 *)((int)param_1 + 0x1f);
  *param_2 = uVar12;
  param_2[1] = uVar18;
  uVar17 = (uint)bVar3 | (uint)bVar1 << 0x10 | (uint)bVar2 << 8 | (uint)bVar4 << 0x18;
  *param_5 = (uint)*(byte *)((int)param_1 + 0x52) << 0x10 |
             (uint)*(byte *)((int)param_1 + 0x51) << 8 | (uint)*(byte *)(param_1 + 0x14) |
             (uint)*(byte *)((int)param_1 + 0x53) << 0x18;
  bVar20 = iRam8f687e14 == 0;
  uVar19 = (uint)*(byte *)((int)param_1 + 0x56) << 0x10 | (uint)*(byte *)((int)param_1 + 0x55) << 8
           | (uint)*(byte *)(param_1 + 0x15) | (uint)*(byte *)((int)param_1 + 0x57) << 0x18;
  *param_3 = uVar19;
  bVar1 = *(byte *)((int)param_1 + 0x33);
  iVar11 = CONCAT13(uVar7,CONCAT12(uVar6,CONCAT11(uVar5,(char)iVar11)));
  bVar2 = *(byte *)(param_1 + 0xc);
  uVar16 = param_1[0xd];
  bVar3 = *(byte *)((int)param_1 + 0x31);
  bVar4 = *(byte *)((int)param_1 + 0x32);
  if (bVar20) {
    if (iVar11 != 0 || uVar17 != 1) {
      _dprintf(s_Primary_GPT_first_usable_LBA_mis_8f654380);
      iVar11 = 1;
      goto LAB_8f605118;
    }
LAB_8f60550c:
    lVar22 = __aeabi_uldivmod((int)uVar21,uVar15,uVar10,0);
  }
  else {
    if (iRam8f687e10 != 0) goto LAB_8f60550c;
    lVar22 = __aeabi_uldivmod((int)uVar21,uVar15,uVar10,0);
    if ((int)((ulonglong)lVar22 >> 0x20) - (uint)((int)lVar22 == 0) != iVar11 ||
        (int)lVar22 - 1U != uVar17) {
      _dprintf(s_Secondary_GPT_first_usable_LBA_m_8f6543a8);
      iVar11 = 1;
      goto LAB_8f605118;
    }
  }
  uStack_7c = (uint)((ulonglong)lVar22 >> 0x20);
  local_80 = (uint)lVar22;
  bVar20 = uStack_7c <= uVar18;
  if (uVar18 == uStack_7c) {
    bVar20 = local_80 <= uVar12;
  }
  if (bVar20 && lVar22 != CONCAT44(uVar18,uVar12)) {
    _dprintf(s_Invalid_first_usable_lba_8f6543d4);
    iVar11 = 1;
    goto LAB_8f605118;
  }
  uVar18 = (uint)bVar2 | (uint)bVar4 << 0x10 | (uint)bVar3 << 8 | (uint)bVar1 << 0x18;
  bVar20 = uStack_7c <= uVar16;
  if (uVar16 == uStack_7c) {
    bVar20 = local_80 <= uVar18;
  }
  if (bVar20 && lVar22 != CONCAT44(uVar16,uVar18)) {
    _dprintf(s_Invalid_last_usable_lba_8f6543f0);
    iVar11 = 1;
    goto LAB_8f605118;
  }
  if (uVar19 != 0x80) {
    _dprintf(s_Invalid_parition_entry_size_8f65440c);
    iVar11 = 1;
    goto LAB_8f605118;
  }
  uVar16 = *param_5;
  if (0x80 < uVar16) {
    _dprintf(s_Invalid_maximum_partition_count_8f65442c);
    iVar11 = 1;
    goto LAB_8f605118;
  }
  iVar11 = __udivsi3(uVar16,uVar10 >> 7);
  __aeabi_uidivmod(uVar16,uVar10 >> 7);
  if (extraout_r1 != 0) {
    iVar11 = iVar11 + 1;
  }
  iVar13 = memalign(0x40,uVar10 * iVar11 + 0x3f & 0xffffffc0);
  iRam8f687e18 = iVar13;
  if (iVar13 == 0) {
    _dprintf(s_Failed_to_Allocate_memory_to_rea_8f654450);
    iVar11 = 1;
    goto LAB_8f605118;
  }
  if (iRam8f687e10 == 0) {
    uVar16 = (uint)*(byte *)((int)param_1 + 0x49) << 8 |
             (uint)*(byte *)((int)param_1 + 0x4a) << 0x10 | (uint)*(byte *)(param_1 + 0x12) |
             (uint)*(byte *)((int)param_1 + 0x4b) << 0x18;
    iVar8 = param_1[0x13];
    if (iRam8f687e14 == 0) {
      if (iVar8 == 0 && uVar16 == 2) {
LAB_8f605918:
        iVar11 = mmc_read((int)((ulonglong)uVar16 * (ulonglong)uVar10),
                              uVar10 * iVar8 + (int)((ulonglong)uVar16 * (ulonglong)uVar10 >> 0x20),
                              iVar13,uVar10 * iVar11);
        if (iVar11 == 0) {
          uVar16 = (uint)*(byte *)((int)param_1 + 0x5a) << 0x10 |
                   (uint)*(byte *)((int)param_1 + 0x59) << 8 | (uint)*(byte *)(param_1 + 0x16) |
                   (uint)*(byte *)((int)param_1 + 0x5b) << 0x18;
          uVar10 = crc32(0xffffffff,iRam8f687e18,*param_3 * *param_5);
          if (~uVar10 != uVar16) {
            _dprintf(s_Partition_entires_crc_mismatch_c_8f6544f8,~uVar10,uVar16);
            iVar11 = 1;
          }
          goto LAB_8f605118;
        }
        _dprintf(s_GPT__Could_not_read_primary_gpt_f_8f6544cc);
      }
      else {
        _dprintf(s_PrimaryGPT_starting_LBA_mismatch_8f654484);
        iVar11 = 1;
      }
    }
    else {
      iVar14 = __udivsi3(0x4000,uVar10);
      if (uStack_7c - (local_80 < iVar14 + 1U) == iVar8 && local_80 - (iVar14 + 1U) == uVar16)
      goto LAB_8f605918;
      _dprintf(s_BackupGPT_starting_LBA_mismatch_8f6544a8);
      iVar11 = 1;
    }
  }
  else {
    iVar11 = 0;
  }
  app_info_LHASH_COMP(iRam8f687e18);
  iRam8f687e18 = 0;
LAB_8f605118:
  if (iVar9 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar11);
  }
  return 0;
}



/* 0x8f605a2c | 100 bytes | partition_verify_mbr_signature.part.0 | matched */
undefined4 partition_verify_mbr_signature.part.0(param_1)
int param_1;
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam8f69d50c;
  if ((*(char *)(param_1 + 0x1fe) == 'U') && (*(char *)(param_1 + 0x1ff) == -0x56)) {
    uVar2 = 0;
  }
  else {
    _dprintf(s_MBR_signature_does_not_match__8f65456c);
    uVar2 = 1;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}




/* 0x8f605a90 | 808 bytes | mmc_boot_read_mbr | matched */
/* WARNING: Restarted to delay deadcode elimination for space: ram */undefined4 mmc_boot_read_mbr(param_1)
uint param_1;
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  
  iVar5 = iRam8f69d50c;
  iVar6 = memalign(0x40,param_1 + 0x3f & 0xffffffc0);
  if (iVar6 == 0) {
    _dprintf(s_Error_allocating_memory_while_re_8f65458c);
    iVar7 = -1;
  }
  else {
    iVar7 = mmc_read(0,0,iVar6,param_1);
    if (iVar7 == 0) {
      if (param_1 < 0x1ff) {
        iVar7 = 1;
      }
      else {
        iVar7 = partition_verify_mbr_signature.part.0(iVar6);
        if (iVar7 == 0) {
          iVar7 = 0;
          iVar9 = iVar6;
          do {
            uVar11 = (uint)*(byte *)(iVar9 + 0x1c2);
            if (uVar11 == 0xee) {
              iVar7 = 0;
              uRam8f687e08 = 1;
              goto LAB_8f605af0;
            }
            iVar8 = iRam8f687e04 * 0x98 + iRam8f69d534;
            *(uint *)(iVar8 + 0x10) = uVar11;
            *(uint *)(iVar8 + 0x40) = (uint)*(byte *)(iVar9 + 0x1be);
            *(undefined4 *)(iVar8 + 0x44) = 0;
            bVar1 = *(byte *)(iVar9 + 0x1c8);
            bVar2 = *(byte *)(iVar9 + 0x1c7);
            bVar3 = *(byte *)(iVar9 + 0x1c6);
            bVar4 = *(byte *)(iVar9 + 0x1c9);
            *(undefined4 *)(iVar8 + 0x2c) = 0;
            uVar10 = (uint)bVar1 << 0x10 | (uint)bVar2 << 8 | (uint)bVar3 | (uint)bVar4 << 0x18;
            *(uint *)(iVar8 + 0x28) = uVar10;
            bVar1 = *(byte *)(iVar9 + 0x1cc);
            bVar2 = *(byte *)(iVar9 + 0x1cb);
            bVar3 = *(byte *)(iVar9 + 0x1ca);
            bVar4 = *(byte *)(iVar9 + 0x1cd);
            *(undefined4 *)(iVar8 + 0x3c) = 0;
            *(uint *)(iVar8 + 0x38) =
                 (uint)bVar1 << 0x10 | (uint)bVar2 << 8 | (uint)bVar3 | (uint)bVar4 << 0x18;
            gcdb_display_cmdline_arg(iVar8,uVar11);
            iRam8f687e04 = iRam8f687e04 + 1;
            if (iRam8f687e04 == 0x80) goto LAB_8f605c3c;
            iVar7 = iVar7 + 1;
            iVar9 = iVar9 + 0x10;
          } while (iVar7 != 4);
          if (uVar11 == 5) {
            iVar7 = mmc_read(param_1 * uVar10,0,iVar6,param_1);
            uVar11 = uVar10;
            while (iVar7 == 0) {
              iVar7 = partition_verify_mbr_signature.part.0(iVar6);
              if (iVar7 != 0) goto LAB_8f605c3c;
              iVar7 = iRam8f687e04 * 0x98 + iRam8f69d534;
              *(uint *)(iVar7 + 0x40) = (uint)*(byte *)(iVar6 + 0x1be);
              *(undefined4 *)(iVar7 + 0x44) = 0;
              *(uint *)(iVar7 + 0x10) = (uint)*(byte *)(iVar6 + 0x1c2);
              bVar1 = *(byte *)(iVar6 + 0x1c8);
              bVar2 = *(byte *)(iVar6 + 0x1c7);
              bVar3 = *(byte *)(iVar6 + 0x1c6);
              bVar4 = *(byte *)(iVar6 + 0x1c9);
              *(undefined4 *)(iVar7 + 0x2c) = 0;
              *(uint *)(iVar7 + 0x28) =
                   uVar11 + ((uint)bVar1 << 0x10 | (uint)bVar2 << 8 | (uint)bVar3 |
                            (uint)bVar4 << 0x18);
              bVar1 = *(byte *)(iVar6 + 0x1cc);
              bVar2 = *(byte *)(iVar6 + 0x1cb);
              bVar3 = *(byte *)(iVar6 + 0x1ca);
              bVar4 = *(byte *)(iVar6 + 0x1cd);
              *(undefined4 *)(iVar7 + 0x3c) = 0;
              *(uint *)(iVar7 + 0x38) =
                   (uint)bVar1 << 0x10 | (uint)bVar2 << 8 | (uint)bVar3 | (uint)bVar4 << 0x18;
              gcdb_display_cmdline_arg(iVar7);
              iRam8f687e04 = iRam8f687e04 + 1;
              if ((iRam8f687e04 == 0x80) ||
                 (uVar11 = (uint)*(byte *)(iVar6 + 0x1d8) << 0x10 |
                           (uint)*(byte *)(iVar6 + 0x1d7) << 8 | (uint)*(byte *)(iVar6 + 0x1d6) |
                           (uint)*(byte *)(iVar6 + 0x1d9) << 0x18, uVar11 == 0)) goto LAB_8f605c3c;
              uVar11 = uVar10 + uVar11;
              iVar7 = mmc_read(param_1 * uVar11,0,iVar6,param_1);
            }
          }
          else {
LAB_8f605c3c:
            iVar7 = 0;
          }
        }
      }
    }
    else {
      _dprintf(s_Could_not_read_partition_from_mm_8f6545c4);
    }
LAB_8f605af0:
    app_info_LHASH_COMP(iVar6);
  }
  if (iVar5 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar7);
  }
  return 0;
}




/* 0x8f605e38 | 2212 bytes | partition_read_table | matched */
undefined4 partition_read_table()
{
  uint uVar1;
  undefined1 *puVar2;
  longlong lVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  undefined4 unaff_lr = 0;
  bool bVar22;
  undefined8 uVar23;
  longlong lVar24;
  undefined8 uVar25;
  uint local_ec;
  int local_98;
  undefined1 auStack_8c [4];
  int local_88;
  int local_84;
  uint local_80;
  uint uStack_7c;
  undefined1 local_74 [72];
  int local_2c;
  
  local_2c = iRam8f69d50c;
  uVar7 = mmc_get_device_blocksize();
  if ((iRam8f69d534 == 0) && (iRam8f69d534 = calloc(0x80,0x98), iRam8f69d534 == 0)) {
    _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                 s_platform_msm_shared_partition_pa_8f6545e8,0x6e,s_partition_entries_8f654610);
  }
  iVar8 = mmc_boot_read_mbr(uVar7);
  if (iVar8 != 0) {
    _dprintf(s_MMC_Boot__MBR_read_failed__8f654624);
    uVar9 = 1;
    goto LAB_8f605ea4;
  }
  if (iRam8f687e08 != 0) {
    local_88 = iVar8;
    uVar23 = mmc_get_device_capacity();
    uVar9 = (undefined4)((ulonglong)uVar23 >> 0x20);
    iVar8 = memalign(0x40,uVar7 + 0x3f & 0xffffffc0);
    if (iVar8 == 0) {
      _dprintf(s_Failed_to_Allocate_memory_to_rea_8f654450);
      local_98 = -1;
    }
    else {
      local_98 = mmc_read(uVar7,0,iVar8,uVar7);
      if (local_98 == 0) {
        iVar10 = partition_parse_gpt_header(iVar8,&local_80,&local_84,auStack_8c,&local_88);
        if (iVar10 == 0) {
LAB_8f606038:
          uVar1 = uVar7 >> 7;
          uVar4 = -uVar1;
          iVar10 = __udivsi3(local_88 + -1 + uVar1 & uVar4,uVar1);
          if (iVar10 != 0) {
            local_ec = 0;
            do {
              if (0x7f < uRam8f687e04) {
                _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                             s_platform_msm_shared_partition_pa_8f6545e8,0x154,
                             s_partition_count__lt__NUM_PARTITIONS_8f6546ac);
              }
              iVar10 = uVar7 * local_ec + iRam8f687e18;
              if (uVar1 == 0) {
                uVar19 = 0;
              }
              else {
                uVar19 = 0;
                do {
                  while( true ) {
                    memmove(uRam8f687e04 * 0x98 + iRam8f69d534,local_84 * uVar19 + iVar10,0x10)
                    ;
                    if (*(short *)(iRam8f69d534 + uRam8f687e04 * 0x98) == 0) {
                      uVar19 = uVar4 & local_88 + -1 + uVar1;
                      local_ec = uVar19;
                      goto LAB_8f6065c8;
                    }
                    memmove(iRam8f69d534 + uRam8f687e04 * 0x98 + 0x14,
                                 local_84 * uVar19 + iVar10 + 0x10);
                    iVar20 = local_84 * uVar19 + iVar10;
                    iVar21 = uRam8f687e04 * 0x98 + iRam8f69d534;
                    uVar11 = (uint)*(byte *)(iVar20 + 0x20) |
                             (uint)*(byte *)(iVar20 + 0x21) << 8 |
                             (uint)*(byte *)(iVar20 + 0x22) << 0x10 |
                             (uint)*(byte *)(iVar20 + 0x23) << 0x18;
                    uVar18 = *(uint *)(iVar20 + 0x24);
                    *(uint *)(iVar21 + 0x28) = uVar11;
                    *(uint *)(iVar21 + 0x2c) = uVar18;
                    bVar22 = uStack_7c <= uVar18;
                    if (uVar18 == uStack_7c) {
                      bVar22 = local_80 <= uVar11;
                    }
                    uVar13 = (uint)*(byte *)(iVar20 + 0x28) |
                             (uint)*(byte *)(iVar20 + 0x29) << 8 |
                             (uint)*(byte *)(iVar20 + 0x2a) << 0x10 |
                             (uint)*(byte *)(iVar20 + 0x2b) << 0x18;
                    uVar17 = CONCAT13(*(undefined1 *)(iVar20 + 0x2f),
                                      CONCAT12(*(undefined1 *)(iVar20 + 0x2e),
                                               CONCAT11(*(undefined1 *)(iVar20 + 0x2d),
                                                        *(undefined1 *)(iVar20 + 0x2c))));
                    *(uint *)(iVar21 + 0x30) = uVar13;
                    *(uint *)(iVar21 + 0x34) = uVar17;
                    if (bVar22) break;
LAB_8f606100:
                    uVar18 = uVar19 + 1;
                    _dprintf(s_Partition_entry__d___lba_not_val_8f6546d0,uVar19);
                    uRam8f687e04 = uRam8f687e04 + 1;
                    uVar19 = uVar18;
                    if (uVar18 == uVar1) goto LAB_8f606580;
                  }
                  uVar25 = __aeabi_uldivmod((int)uVar23,uVar9,uVar7,0);
                  iVar12 = __udivsi3(0x4000,uVar7);
                  uVar14 = (uint)uVar25 - (iVar12 + 2U);
                  uVar16 = (int)((ulonglong)uVar25 >> 0x20) - (uint)((uint)uVar25 < iVar12 + 2U);
                  bVar22 = uVar16 <= uVar17;
                  if (uVar17 == uVar16) {
                    bVar22 = uVar14 <= uVar13;
                  }
                  if (bVar22 && (uVar17 != uVar16 || uVar13 != uVar14)) goto LAB_8f606100;
                  bVar22 = uVar17 <= uVar18;
                  if (uVar18 == uVar17) {
                    bVar22 = uVar13 <= uVar11;
                  }
                  if (bVar22 && (uVar18 != uVar17 || uVar11 != uVar13)) goto LAB_8f606100;
                  *(uint *)(iVar21 + 0x38) = (uVar13 + 1) - uVar11;
                  *(uint *)(iVar21 + 0x3c) =
                       (uVar17 + (0xfffffffe < uVar13)) - (uVar18 + (uVar13 + 1 < uVar11));
                  uVar5 = *(undefined4 *)(iVar20 + 0x34);
                  *(uint *)(iVar21 + 0x40) =
                       (uint)*(byte *)(iVar20 + 0x33) << 0x18 |
                       (uint)*(byte *)(iVar20 + 0x30) |
                       (uint)*(byte *)(iVar20 + 0x31) << 8 | (uint)*(byte *)(iVar20 + 0x32) << 0x10;
                  *(undefined4 *)(iVar21 + 0x44) = uVar5;
                  memset(local_74,0,0x48);
                  memmove(local_74,local_84 * uVar19 + iVar10 + 0x38,0x48);
                  iVar21 = uRam8f687e04 * 0x98 + iRam8f69d534;
                  uVar6 = mmc_get_lun();
                  iVar20 = 0;
                  puVar15 = (undefined1 *)(uRam8f687e04 * 0x98 + iRam8f69d534 + 0x47);
                  *(undefined1 *)(iVar21 + 0x90) = uVar6;
                  do {
                    puVar2 = local_74 + iVar20;
                    iVar20 = iVar20 + 2;
                    puVar15 = puVar15 + 1;
                    *puVar15 = *puVar2;
                  } while (iVar20 != 0x48);
                  uVar19 = uVar19 + 1;
                  uRam8f687e04 = uRam8f687e04 + 1;
                } while (uVar19 != uVar1);
LAB_8f606580:
                uVar19 = local_88 + -1 + uVar1 & uVar4;
              }
LAB_8f6065c8:
              uVar19 = __udivsi3(uVar19,uVar1);
              local_ec = local_ec + 1;
            } while (local_ec < uVar19);
          }
        }
        else {
          lVar24 = __aeabi_uldivmod((int)uVar23,uVar9,uVar7,0);
          if (lVar24 == 0) {
            _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                         s_platform_msm_shared_partition_pa_8f6545e8,0x13b,
                         s_card_size_sec__gt__0_8f654640);
          }
          lVar3 = (ulonglong)uVar7 * (ulonglong)((int)lVar24 - 1);
          iVar10 = mmc_read((int)lVar3,
                                uVar7 * ((int)((ulonglong)lVar24 >> 0x20) - (uint)((int)lVar24 == 0)
                                        ) + (int)((ulonglong)lVar3 >> 0x20),iVar8,uVar7);
          if (iVar10 == 0) {
            uRam8f687e14 = 1;
            iVar10 = partition_parse_gpt_header(iVar8,&local_80,&local_84,auStack_8c,&local_88);
            if (iVar10 == 0) {
              uRam8f687e14 = 0;
              goto LAB_8f606038;
            }
            _dprintf(s_GPT__Primary_and_backup_signatur_8f654680);
            local_98 = iVar10;
          }
          else {
            _dprintf(s_GPT__Could_not_read_backup_gpt_f_8f654654);
            local_98 = iVar10;
          }
        }
      }
      else {
        _dprintf(s_GPT__Could_not_read_primary_gpt_f_8f6544cc);
      }
      app_info_LHASH_COMP(iVar8);
    }
    if (iRam8f687e18 != 0) {
      app_info_LHASH_COMP();
    }
    if (local_98 != 0) {
      _dprintf(s_MMC_Boot__GPT_read_failed__8f6546f4);
      uVar9 = 1;
      goto LAB_8f605ea4;
    }
  }
  partition_scan_for_multislot();
  uVar9 = 0;
LAB_8f605ea4:
  if (local_2c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar9);
}



/* 0x8f6066dc | 280 bytes | partition_get_index | matched */
undefined4 partition_get_index(param_1)
undefined4 param_1;
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  iVar1 = iRam8f69d50c;
  iVar2 = strlen();
  if (uRam8f687e04 - 1 < 0x7f) {
    iVar6 = 0;
    uVar7 = 0;
    do {
      iVar8 = iRam8f69d534 + iVar6;
      iVar3 = strncmp(param_1,iVar8 + 0x48,iVar2);
      if (iVar3 == 0) {
        if (*(char *)(iVar8 + iVar2 + 0x48) == '\0') goto LAB_8f6067d0;
        iVar3 = board_platform_id();
        if (iVar3 != 0) {
          iVar3 = partition_find_active_slot();
          if (iVar3 == -1) break;
          uVar5 = *(undefined4 *)(iVar3 * 4 + -0x7098c604);
          uVar4 = strlen(uVar5);
          iVar3 = strncmp(iVar8 + iVar2 + 0x48,uVar5,uVar4);
          if (iVar3 == 0) goto LAB_8f6067d0;
        }
      }
      uVar7 = uVar7 + 1;
      iVar6 = iVar6 + 0x98;
    } while (uVar7 < uRam8f687e04);
  }
  uVar7 = 0xffffffff;
LAB_8f6067d0:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return 0;
}



/* 0x8f6067f4 | 308 bytes | partition_get_index_in_lun | matched */
undefined4 partition_get_index_in_lun(param_1, param_2)
undefined4 param_1; uint param_2;
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  iVar1 = iRam8f69d50c;
  iVar2 = strlen();
  if (uRam8f687e04 != 0) {
    iVar6 = 0;
    iVar9 = 0;
    uVar7 = 0;
    do {
      iVar8 = iRam8f69d534 + iVar6;
      if (*(byte *)(iVar8 + 0x90) == param_2) {
        iVar9 = iVar9 + 1;
        iVar3 = strncmp(param_1,iVar8 + 0x48,iVar2);
        if (iVar3 == 0) {
          if (*(char *)(iVar8 + iVar2 + 0x48) == '\0') goto LAB_8f606908;
          iVar3 = board_platform_id();
          if (iVar3 != 0) {
            iVar3 = partition_find_active_slot();
            if (iVar3 == -1) break;
            uVar5 = *(undefined4 *)(iVar3 * 4 + -0x7098c604);
            uVar4 = strlen(uVar5);
            iVar8 = strncmp(iVar8 + iVar2 + 0x48,uVar5,uVar4);
            if (iVar8 == 0) goto LAB_8f606908;
          }
        }
      }
      uVar7 = uVar7 + 1;
      iVar6 = iVar6 + 0x98;
    } while (uVar7 < uRam8f687e04);
  }
  iVar9 = -1;
LAB_8f606908:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar9);
  }
  return 0;
}



/* 0x8f606928 | 120 bytes | partition_get_size | matched */
undefined4 partition_get_size(param_1)
int param_1;
{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar2 = iRam8f69d50c;
  uVar3 = mmc_get_device_blocksize();
  if (param_1 == -1) {
    uVar4 = 0;
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 * 0x98 + iRam8f69d534;
    lVar1 = (ulonglong)uVar3 * (ulonglong)*(uint *)(iVar5 + 0x38);
    uVar4 = (undefined4)lVar1;
    iVar5 = uVar3 * *(int *)(iVar5 + 0x3c) + (int)((ulonglong)lVar1 >> 0x20);
  }
  if (iVar2 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4,iVar5);
}



/* 0x8f6069a0 | 120 bytes | partition_get_offset | matched */
undefined4 partition_get_offset(param_1)
int param_1;
{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar2 = iRam8f69d50c;
  uVar3 = mmc_get_device_blocksize();
  if (param_1 == -1) {
    uVar4 = 0;
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 * 0x98 + iRam8f69d534;
    lVar1 = (ulonglong)uVar3 * (ulonglong)*(uint *)(iVar5 + 0x28);
    uVar4 = (undefined4)lVar1;
    iVar5 = uVar3 * *(int *)(iVar5 + 0x2c) + (int)((ulonglong)lVar1 >> 0x20);
  }
  if (iVar2 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4,iVar5);
}



/* 0x8f606a18 | 76 bytes | partition_get_lun | matched */
undefined4 partition_get_lun(param_1)
int param_1;
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f606a5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*(undefined1 *)(param_1 * 0x98 + iRam8f69d534 + 0x90));
}




/* 0x8f606a98 | 72 bytes | partition_gpt_exists | matched */
undefined4 partition_gpt_exists()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f606ad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iRam8f687e08 != 0);
}



/* 0x8f606ae0 | 80 bytes | partition_read_only | matched */
undefined4 partition_read_only(param_1)
int param_1;
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f606b28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*(uint *)(param_1 * 0x98 + iRam8f69d534 + 0x44) >> 0x1c);
}




/* 0x8f626378 | 1480 bytes | mbr_fill_name | matched */
void mbr_fill_name()
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 extraout_r3;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  char *pcVar11;
  int local_3c;
  
  iVar1 = iRam8f69d50c;
  iVar2 = app_info_LHASH_COMP();
  if (iVar2 == 0) {
    iVar2 = board_platform_id();
    if (iVar2 == 0) {
      _dprintf(s_ERROR__Partition_table_not_found_8f65b55c);
      uVar3 = 0xffffffff;
      goto LAB_8f6263fc;
    }
    if (iRam8f69ccbc == 0) {
      local_3c = ptable_find(iVar2,s_fastboot_8f65c66c + 4);
      if (local_3c == 0) {
        _dprintf(s_ERROR__No_boot_partition_found_8f65b5a4);
        uVar3 = 0xffffffff;
        goto LAB_8f6263fc;
      }
    }
    else {
      local_3c = ptable_find(iVar2,s_recovery_8f6542f4);
      if (local_3c == 0) {
        _dprintf(s_ERROR__No_recovery_partition_fou_8f65b5c4);
        uVar3 = 0xffffffff;
        goto LAB_8f6263fc;
      }
    }
    iVar2 = flash_read_ext(local_3c,0,0,0x8f698c40,pcRam8f69bc54);
    if (iVar2 != 0) {
      _dprintf(&LAB_8f65b284);
      uVar3 = 0xffffffff;
      goto LAB_8f6263fc;
    }
    iVar2 = memcmp(0x8f698c40,0x8f65b258,8);
    if (iVar2 != 0) goto LAB_8f62685c;
    if (pcRam8f698c64 != pcRam8f69bc54) {
      _dprintf(s_ERROR__Invalid_boot_image_pagesi_8f65b5e8);
      uVar3 = 0xffffffff;
      goto LAB_8f6263fc;
    }
    iVar2 = target_get_scratch_address();
    memmove(iVar2,0x8f698c40,pcRam8f69bc54);
    uRam8f698c4c = 0x80008000;
    uRam8f698c54 = 0x82300000;
    iRam8f698c60 = 0x82100000;
    uRam8f698c4c = ERR_put_error(0x80008000);
    uRam8f698c54 = ERR_put_error(uRam8f698c54);
    iRam8f698c60 = ERR_put_error(iRam8f698c60);
    uVar6 = ~uRam8f698c28;
    uVar8 = uVar6 & uRam8f698c28 + uRam8f698c48;
    uVar10 = uRam8f698c50 + uRam8f698c28 & uVar6;
    if (uVar8 < uRam8f698c48) {
      uVar8 = 0xffffffff;
    }
    uVar6 = uRam8f698c58 + uRam8f698c28 & uVar6;
    uRam8f698e7f = 0;
    if (uVar10 < uRam8f698c50) {
      uVar10 = 0xffffffff;
    }
    if (uVar6 < uRam8f698c58) {
      uVar6 = 0xffffffff;
    }
    if (uVar8 <= ~uRam8f698c4c) {
      if (uRam8f698c4c < 0x8f600000) {
        if (uVar8 + uRam8f698c4c < 0x8f600001) {
LAB_8f626590:
          iVar4 = check_ddr_addr_range_bound(uRam8f698c4c,uVar8);
          if ((iVar4 == 0) && (uVar10 <= ~uRam8f698c54)) {
            if (uRam8f698c54 < 0x8f600000) {
              if (uVar10 + uRam8f698c54 < 0x8f600001) {
LAB_8f6265d8:
                iVar4 = check_ddr_addr_range_bound(uRam8f698c54,uVar10);
                if (iVar4 == 0) {
                  if ((char)(CARRY4((uint)pcRam8f69bc54,uVar8) +
                             CARRY4((uint)(pcRam8f69bc54 + uVar8),uVar10) +
                            CARRY4((uint)(pcRam8f69bc54 + uVar8 + uVar10),uVar6)) != '\0') {
                    _dprintf(s_Integer_overflow_detected_in_boo_8f65b638);
                    uVar3 = 0xffffffff;
                    goto LAB_8f6263fc;
                  }
                  pcVar11 = pcRam8f69bc54 + uVar6 + uVar10 + uVar8;
                  if ((iRam8f698c60 + 0x70a00000U < 0x200000) ||
                     (iVar4 = check_ddr_addr_range_bound(iRam8f698c60,0), iVar4 != 0)) {
                    _dprintf(s_Device_tree_addresses_are_not_va_8f65b414);
                    uVar3 = 0xffffffff;
                    goto LAB_8f6263fc;
                  }
                  bs_set_timestamp(4);
                  if ((char *)~(uint)pcRam8f69bc54 < pcVar11) {
                    _dprintf(s_Integer_overflow_detected_in_boo_8f65b670,0x76a,
                                 s_boot_linux_from_flash_8f65aca0);
                    uVar3 = 0xffffffff;
                    goto LAB_8f6263fc;
                  }
                  pcVar5 = (char *)target_get_max_flash_size();
                  if (pcVar5 < pcVar11 + (int)pcRam8f69bc54) {
                    _dprintf(s_bootimage_size_is_greater_than_D_8f65b6ac);
                    uVar3 = 0xffffffff;
                    goto LAB_8f6263fc;
                  }
                  pcVar5 = pcVar11 + -(int)pcRam8f69bc54;
                  iVar4 = flash_read_ext(local_3c,0,pcRam8f69bc54,pcRam8f69bc54 + iVar2,pcVar5);
                  if (iVar4 != 0) {
                    _dprintf(&LAB_8f65b360);
                    uVar3 = 0xffffffff;
                    goto LAB_8f6263fc;
                  }
                  bs_set_timestamp(5);
                  iVar4 = arm_data_abort_h[...]();
                  if ((iVar4 != 0) && (iRam8f674850 == 0)) {
                    pcVar5 = pcRam8f69bc54;
                    iVar4 = flash_read_ext(local_3c,0,pcVar11,pcVar11 + iVar2,pcRam8f69bc54);
                    if (iVar4 != 0) {
                      _dprintf(0x8f65b380);
                      uVar3 = 0xffffffff;
                      goto LAB_8f6263fc;
                    }
                    verify_signed_bootimg(iVar2,pcVar11);
                  }
                  uVar3 = 0;
                  if (uRam8f698c58 != 0) {
                    if (~(uint)pcRam8f69bc54 < uVar6) {
                      _dprintf(s_ERROR__Integer_overflow_in_boot_i_8f65b6dc,
                                   s_boot_linux_from_flash_8f65aca0,0x793);
                      uVar3 = 0xffffffff;
                      goto LAB_8f6263fc;
                    }
                    pcVar5 = s_card_size_sec__gt__0_8f654640 + 0x10;
                    _panic();
                    uVar3 = extraout_r3;
                  }
                  memmove(uRam8f698c4c,pcRam8f69bc54 + iVar2,uRam8f698c48,uVar3,pcVar5);
                  memmove(uRam8f698c54,pcRam8f69bc54 + iVar2 + uVar8,uRam8f698c50);
                  iVar2 = arm_data_abort_h[...]();
                  if ((iVar2 == 0) || (iRam8f674850 != 0)) {
                    iVar2 = -0x709673c0;
                  }
                  else if (iRam8f674854 == 0) {
                    iVar2 = -0x709673c0;
                  }
                  else {
                    write_device_info_flash();
                    iVar2 = -0x709673c0;
                  }
                  goto LAB_8f6263c8;
                }
              }
            }
            else if (0x8f7fffff < uRam8f698c54) goto LAB_8f6265d8;
          }
        }
      }
      else if (0x8f7fffff < uRam8f698c4c) goto LAB_8f626590;
    }
    _dprintf(s_kernel_ramdisk_addresses_are_not_8f65b3e8);
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = memcmp(0x8f6ff000,0x8f65b258,8);
    if (iVar2 != 0) {
LAB_8f62685c:
      _dprintf(0x8f65b2ac);
      uVar3 = 0xffffffff;
      goto LAB_8f6263fc;
    }
    iVar2 = -0x70901000;
LAB_8f6263c8:
    uVar9 = *(undefined4 *)(iVar2 + 0xc);
    uVar7 = *(undefined4 *)(iVar2 + 0x20);
    uVar3 = bam_interrupt_handler();
    boot_linux(uVar9,uVar7,iVar2 + 0x40,uVar3,*(undefined4 *)(iVar2 + 0x14),
                 *(undefined4 *)(iVar2 + 0x10));
    uVar3 = 0;
  }
LAB_8f6263fc:
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}



