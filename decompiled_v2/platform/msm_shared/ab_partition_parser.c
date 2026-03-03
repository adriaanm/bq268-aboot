/* Decompiled from stock aboot.bin — platform/msm_shared/ab_partition_parser.c
 * 12 functions (11 matched + 1 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/ab_partition_parser.c
 */

/* 0x8f606b30 | 240 bytes | mark_all_partitions_active | matched */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */void mark_all_partitions_active(param_1)
int param_1;
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar3 = iRam8f69d50c;
  iVar4 = board_platform_id();
  iVar5 = board_platform_id();
  uVar2 = _DAT_8f673a00;
  uVar1 = uRam8f6739fc;
  if (0 < iVar5) {
    iVar4 = iVar4 + 0x48;
    iVar7 = 0;
    do {
      iVar6 = strstr(iVar4,uVar1);
      if ((iVar6 != 0) || (iVar6 = strstr(iVar4,uVar2), iVar6 != 0)) {
        iVar6 = strcmp(iVar6,*(undefined4 *)(param_1 * 4 + -0x7098c604));
        if (iVar6 == 0) {
          *(undefined4 *)(iVar4 + -8) = *(undefined4 *)(iVar4 + -8);
          *(uint *)(iVar4 + -4) = *(uint *)(iVar4 + -4) | 0x40000;
        }
        else {
          *(undefined4 *)(iVar4 + -8) = *(undefined4 *)(iVar4 + -8);
          *(uint *)(iVar4 + -4) = *(uint *)(iVar4 + -4) & 0xfffbffff;
        }
      }
      iVar7 = iVar7 + 1;
      iVar4 = iVar4 + 0x98;
    } while (iVar5 != iVar7);
  }
  uRam8f687e30 = 1;
  if (iVar3 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f606c20 | 112 bytes | guid_update | matched */
void guid_update(param_1, param_2, param_3)
int param_1; int param_2; int param_3;
{
  int iVar1;
  undefined1 auStack_24 [16];
  int local_14;
  
  iVar1 = param_2 * 0x98 + param_1;
  param_1 = param_3 * 0x98 + param_1;
  local_14 = iRam8f69d50c;
  memmove(auStack_24,iVar1,0x10);
  memmove(iVar1,param_1,0x10);
  memmove(param_1,auStack_24,0x10);
  if (local_14 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f606c90 | 680 bytes | update_gpt | matched */
undefined4 update_gpt(param_1, param_2, param_3, param_4, param_5)
undefined4 param_1; undefined4 param_2; int param_3; undefined4 param_4; int param_5;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_38;
  
  iVar1 = iRam8f69d50c;
  iVar2 = board_platform_id();
  iVar3 = board_platform_id();
  iVar4 = mmc_get_device_blocksize();
  iVar5 = platform_boot_dev_isemmc();
  if (iVar5 == 0) {
    uVar7 = mmc_get_lun();
  }
  else {
    uVar7 = 0xffffffff;
  }
  iVar5 = memalign(0x40,iVar4 + 0x403fU & 0xffffffc0);
  if (iVar5 == 0) {
    _dprintf(s_update_gpt__Failed_at_memory_all_8f654990);
    local_38 = 0;
  }
  else {
    local_38 = mmc_read(param_1,param_2,iVar5,iVar4 + 0x4000);
    if (local_38 == 0) {
      iVar9 = param_5 * iVar4 + iVar5;
      iVar6 = param_3 * iVar4 + iVar5;
      if (iVar3 != 0) {
        iVar8 = 0;
        iVar10 = iVar9;
LAB_8f606d4c:
        do {
          if (uVar7 != 0xffffffff) {
            if ((int)uVar7 < (int)(uint)*(byte *)(iVar2 + 0x90)) break;
            if (uVar7 != *(byte *)(iVar2 + 0x90)) {
              iVar8 = iVar8 + 1;
              iVar2 = iVar2 + 0x98;
              if (iVar8 == iVar3) break;
              goto LAB_8f606d4c;
            }
          }
          iVar8 = iVar8 + 1;
          *(char *)(iVar10 + 0x30) = (char)*(undefined4 *)(iVar2 + 0x40);
          *(char *)(iVar10 + 0x31) = (char)((uint)*(undefined4 *)(iVar2 + 0x40) >> 8);
          *(char *)(iVar10 + 0x32) = (char)*(undefined2 *)(iVar2 + 0x42);
          *(undefined1 *)(iVar10 + 0x33) = *(undefined1 *)(iVar2 + 0x43);
          *(char *)(iVar10 + 0x34) = (char)*(undefined4 *)(iVar2 + 0x44);
          *(char *)(iVar10 + 0x35) = (char)((uint)*(undefined4 *)(iVar2 + 0x44) >> 8);
          *(char *)(iVar10 + 0x36) = (char)*(undefined2 *)(iVar2 + 0x46);
          *(undefined1 *)(iVar10 + 0x37) = *(undefined1 *)(iVar2 + 0x47);
          memscpy(iVar10,0x10,iVar2,0x10);
          iVar10 = iVar10 + 0x80;
          iVar2 = iVar2 + 0x98;
        } while (iVar8 != iVar3);
      }
      if (((uint)*(byte *)(iVar6 + 0x56) << 0x10 | (uint)*(byte *)(iVar6 + 0x55) << 8 |
           (uint)*(byte *)(iVar6 + 0x54) | (uint)*(byte *)(iVar6 + 0x57) << 0x18) == 0x80) {
        uVar7 = (uint)*(byte *)(iVar6 + 0x52) << 0x10 | (uint)*(byte *)(iVar6 + 0x51) << 8 |
                (uint)*(byte *)(iVar6 + 0x50) | (uint)*(byte *)(iVar6 + 0x53) << 0x18;
        if (uVar7 < 0x81) {
          uVar7 = crc32(0xffffffff,iVar9,uVar7 << 7);
          *(undefined1 *)(iVar6 + 0x10) = 0;
          *(undefined1 *)(iVar6 + 0x11) = 0;
          *(undefined1 *)(iVar6 + 0x12) = 0;
          *(undefined1 *)(iVar6 + 0x13) = 0;
          uVar7 = ~uVar7;
          *(char *)(iVar6 + 0x58) = (char)uVar7;
          *(char *)(iVar6 + 0x59) = (char)(uVar7 >> 8);
          *(char *)(iVar6 + 0x5a) = (char)(uVar7 >> 0x10);
          *(char *)(iVar6 + 0x5b) = (char)(uVar7 >> 0x18);
          uVar7 = crc32(0xffffffff,iVar6,0x5c);
          uVar7 = ~uVar7;
          *(char *)(iVar6 + 0x10) = (char)uVar7;
          *(char *)(iVar6 + 0x12) = (char)(uVar7 >> 0x10);
          *(char *)(iVar6 + 0x11) = (char)(uVar7 >> 8);
          *(char *)(iVar6 + 0x13) = (char)(uVar7 >> 0x18);
          local_38 = mmc_write(param_1,param_2,iVar4 + 0x4000,iVar5);
          if (local_38 != 0) {
            _dprintf(s_Failed_to_write_gpt_8f6549d0);
          }
        }
        else {
          _dprintf(s_Invalid_maximum_partition_count_8f65442c);
        }
      }
      else {
        _dprintf(s_Invalid_parition_entry_size_8f65440c);
      }
    }
    else {
      _dprintf(s_Failed_to_read_GPT_8f6549bc);
    }
    app_info_LHASH_COMP(iVar5);
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_38);
  }
  return 0;
}



/* 0x8f606f38 | 120 bytes | partition_deactivate_slot | matched */
void partition_deactivate_slot(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = iRam8f69d50c;
  iVar2 = board_platform_id();
  bVar3 = iVar1 == iRam8f69d50c;
  iVar2 = *(int *)(param_1 * 4 + -0x709781e0) * 0x98 + iVar2;
  *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar2 + 0x40);
  *(uint *)(iVar2 + 0x44) = *(uint *)(iVar2 + 0x44) & 0xff80ffff | 0x800000;
  if (bVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f606fb0 | 120 bytes | partition_activate_slot | matched */
void partition_activate_slot(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = iRam8f69d50c;
  iVar2 = board_platform_id();
  bVar3 = iVar1 == iRam8f69d50c;
  iVar2 = *(int *)(param_1 * 4 + -0x709781e0) * 0x98 + iVar2;
  *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar2 + 0x40);
  *(uint *)(iVar2 + 0x44) = *(uint *)(iVar2 + 0x44) & 0xff3fffff | 0x3f0000;
  if (bVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* WARNING: Restarted to delay deadcode elimination for space: ram */


/* 0x8f607028 | 364 bytes | partition_scan_for_multislot | matched */
void partition_scan_for_multislot()
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_40;
  
  iVar1 = iRam8f69d50c;
  iVar2 = strlen(s_fastboot_8f65c66c + 4);
  iVar3 = board_platform_id();
  iVar4 = board_platform_id();
  iRam8f687e2c = 0;
  uRam8f687e30 = 0;
  uRam8f687e28 = 0xffffffff;
  if (iVar3 < 0x81) {
    local_40 = 0;
    if (0 < iVar3) {
      iVar4 = iVar4 + 0x48;
      iVar8 = 0;
      iVar7 = 0;
      do {
        iVar5 = strncmp(iVar4,s_fastboot_8f65c66c + 4,iVar2);
        if (iVar5 == 0) {
          if (*(char *)(iVar4 + iVar2) == '\0') break;
          iVar5 = 0;
          do {
            iVar6 = strcmp(iVar4 + iVar2,*(undefined4 *)(iVar5 + -0x7098c604));
            if (iVar6 == 0) {
              iVar8 = iVar8 + 1;
              *(int *)(iVar5 + -0x709781e0) = iVar7;
              if (local_40 == 0) {
                local_40 = 1;
                iRam8f687e2c = 1;
              }
            }
            iVar5 = iVar5 + 4;
          } while (iVar5 != 8);
          if (iVar8 == 2) break;
        }
        iVar7 = iVar7 + 1;
        iVar4 = iVar4 + 0x98;
      } while (iVar3 != iVar7);
    }
  }
  else {
    _dprintf(s_ERROR__partition_count_more_than_8f6549e8);
    local_40 = iRam8f687e2c;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_40);
  }
  return;
}




/* 0x8f607194 | 340 bytes | partition_find_active_slot | matched */
undefined4 partition_find_active_slot()
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int local_3c;
  
  iVar3 = iRam8f69d50c;
  iVar5 = board_platform_id();
  iVar6 = iRam8f687e28;
  iVar4 = iRam8f687e28;
  if (iRam8f687e28 == -1) {
    uVar7 = 4;
    local_3c = 0;
    do {
      iVar6 = 0;
      do {
        uVar8 = *(uint *)(*(int *)(iVar6 * 4 + -0x709781e0) * 0x98 + iVar5 + 0x44);
        uVar1 = (uVar8 & 0x40000) >> 0x12;
        uVar2 = (uVar8 & 0x30000) >> 0x10;
        uVar9 = uVar1 ^ 1;
        uVar8 = (uVar8 & 0x800000) >> 0x17 ^ 1;
        if (uVar2 != 0) {
          uVar9 = 0;
        }
        if (uVar9 == 0) {
          if ((uVar2 == uVar7) && (iVar4 = iVar6, (uVar8 & uVar1) != 0)) goto LAB_8f6071c8;
        }
        else if (uVar8 != 0) {
          local_3c = local_3c + 1;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != 2);
      if (local_3c == 2) {
        partition_activate_slot(0);
        iRam8f687e28 = 0;
        mark_all_partitions_active(0);
        iVar6 = iRam8f687e28;
        iVar4 = iRam8f687e28;
        goto LAB_8f6071c8;
      }
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    iVar6 = -1;
    iVar4 = iRam8f687e28;
  }
LAB_8f6071c8:
  iRam8f687e28 = iVar4;
  if (iVar3 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar6);
}



/* 0x8f6072e8 | 896 bytes | partition_mark_active_slot | matched */
void partition_mark_active_slot(param_1)
int param_1;
{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  uint local_4c;
  int local_44;
  undefined4 local_34;
  
  iVar2 = iRam8f69d50c;
  iVar8 = iRam8f687e28;
  iVar4 = iRam8f687e28;
  if ((iRam8f687e28 != param_1) && (iVar4 = param_1, param_1 != -1)) {
    uVar3 = board_platform_id();
    iVar4 = board_platform_id();
    if (uVar3 != 0) {
      local_44 = iVar4 + 0xe0;
      local_4c = 1;
      local_34 = *(undefined4 *)(param_1 * 4 + -0x7098c604);
      do {
        iVar11 = local_44 + -0x98;
        iVar5 = strstr(iVar11,local_34);
        if (iVar5 == 0) {
          uVar9 = *(undefined4 *)(iVar8 * 4 + -0x7098c604);
          iVar5 = strstr(iVar11,uVar9);
          if (iVar5 == 0) {
            if (uVar3 <= local_4c) break;
          }
          else {
            iVar5 = local_44;
            uVar12 = local_4c;
            if (uVar3 <= local_4c) break;
            while( true ) {
              iVar6 = strlen(iVar11);
              iVar7 = strlen(uVar9);
              iVar6 = strncmp(iVar5,iVar11,iVar6 - iVar7);
              if ((iVar6 == 0) && (iVar6 = strstr(iVar5,local_34), iVar6 != 0)) {
                guid_update(iVar4,local_4c - 1,uVar12);
                local_34 = *(undefined4 *)(param_1 * 4 + -0x7098c604);
              }
              if (uVar3 <= uVar12 + 1) break;
              uVar9 = *(undefined4 *)(iVar8 * 4 + -0x7098c604);
              iVar5 = iVar5 + 0x98;
              uVar12 = uVar12 + 1;
            }
          }
        }
        else {
          iVar5 = local_44;
          uVar12 = local_4c;
          if (uVar3 <= local_4c) break;
          do {
            iVar6 = strlen(iVar11);
            iVar7 = strlen(local_34);
            iVar6 = strncmp(iVar5,iVar11,iVar6 - iVar7);
            if ((iVar6 == 0) &&
               (iVar6 = strstr(iVar5,*(undefined4 *)(iVar8 * 4 + -0x7098c604)), iVar6 != 0)) {
              guid_update(iVar4,uVar12,local_4c - 1);
              local_34 = *(undefined4 *)(param_1 * 4 + -0x7098c604);
            }
            uVar12 = uVar12 + 1;
            iVar5 = iVar5 + 0x98;
          } while (uVar12 < uVar3);
        }
        local_44 = local_44 + 0x98;
        local_4c = local_4c + 1;
      } while( true );
    }
    mark_all_partitions_active(param_1);
    iVar4 = param_1;
  }
  iRam8f687e28 = iVar4;
  if (iRam8f687e30 == 0) {
    if (iVar2 == iRam8f69d50c) {
      return;
    }
    goto LAB_8f607664;
  }
  uVar3 = mmc_get_device_blocksize();
  iVar8 = __udivsi3(0x4000,uVar3);
  uVar9 = mmc_get_lun();
  iVar4 = platform_boot_dev_isemmc();
  if (iVar4 == 0) {
    board_platform_id();
    iVar4 = bam_interrupt_handler();
    if (iVar4 != 0) goto LAB_8f607558;
  }
  else {
    iVar4 = 1;
LAB_8f607558:
    uVar12 = 0;
    do {
      mmc_set_lun(uVar12 & 0xff);
      iVar5 = update_gpt(uVar3,0,0,0,1,0);
      if (iVar5 != 0) {
        if (iVar2 == iRam8f69d50c) {
          pcVar10 = s_Failed_to_update_Primary_GPT_8f654a18;
LAB_8f607608:
          _dprintf(pcVar10);
          return;
        }
        goto LAB_8f607664;
      }
      uVar13 = mmc_get_device_capacity();
      uVar13 = __aeabi_uldivmod((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar3,0);
      lVar1 = (ulonglong)uVar3 * (ulonglong)((uint)uVar13 - (iVar8 + 1U));
      iVar5 = update_gpt((int)lVar1,
                           uVar3 * ((int)((ulonglong)uVar13 >> 0x20) -
                                   (uint)((uint)uVar13 < iVar8 + 1U)) +
                           (int)((ulonglong)lVar1 >> 0x20),iVar8,0,0,0);
      if (iVar5 != 0) {
        if (iVar2 == iRam8f69d50c) {
          pcVar10 = s_Failed_to_update_Secondary_GPT_8f654a38;
          goto LAB_8f607608;
        }
        goto LAB_8f607664;
      }
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < iVar4);
  }
  if (iVar2 == iRam8f69d50c) {
    mmc_set_lun(uVar9);
    return;
  }
LAB_8f607664:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f607668 | 188 bytes | partition_switch_slots | matched */
void partition_switch_slots(param_1, param_2)
int param_1; int param_2;
{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar1 = iRam8f69d50c;
  iVar2 = board_platform_id();
  bVar4 = iRam8f687e30 == 0;
  iVar3 = *(int *)(param_1 * 4 + -0x709781e0) * 0x98 + iVar2;
  iVar2 = *(int *)(param_2 * 4 + -0x709781e0) * 0x98 + iVar2;
  *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(iVar3 + 0x40);
  *(uint *)(iVar3 + 0x44) = *(uint *)(iVar3 + 0x44) & 0xfffbffff;
  *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar2 + 0x40);
  *(uint *)(iVar2 + 0x44) = *(uint *)(iVar2 + 0x44) & 0xff3fffff | 0x3f0000;
  if (bVar4) {
    iRam8f687e30 = 1;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  partition_mark_active_slot(param_2);
  return;
}




/* 0x8f6078c0 | 372 bytes | partition_fill_partition_meta | matched */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */undefined4 partition_fill_partition_meta(param_1, param_2, param_3)
int param_1; int param_2; int param_3;
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar2 = iRam8f69d50c;
  iVar3 = board_platform_id();
  iVar4 = board_platform_id();
  if (iVar4 < 1) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    iVar3 = iVar3 + 0x48;
    iVar9 = 0;
    do {
      iVar5 = strlen(iVar3);
      uVar1 = uRam8f6739fc;
      iVar6 = strstr(iVar3,uRam8f6739fc);
      if ((iVar6 != 0) || (iVar6 = strstr(iVar3,_DAT_8f673a00), iVar6 != 0)) {
        iVar7 = strcmp(iVar6,uVar1);
        if (iVar7 != 0) goto LAB_8f60795c;
        iVar6 = strlen(iVar6);
        strlcpy(param_1 + iVar8 * 0x100,iVar3,(iVar5 - iVar6) + 1);
        iVar5 = iVar8 * 0x40;
        iVar8 = iVar8 + 1;
        strlcpy(param_2 + iVar5,0x8f654a80,0x40);
        if (iVar8 < param_3) goto LAB_8f607968;
LAB_8f6079fc:
        _dprintf(s_ERROR__Not_able_to_parse_all_par_8f654a88);
        break;
      }
      strlcpy(param_1 + iVar8 * 0x100,iVar3,0x100);
      iVar5 = iVar8 * 0x40;
      iVar8 = iVar8 + 1;
      strlcpy(param_2 + iVar5,0x8f654ab4,0x40);
LAB_8f60795c:
      if (param_3 <= iVar8) goto LAB_8f6079fc;
LAB_8f607968:
      iVar9 = iVar9 + 1;
      iVar3 = iVar3 + 0x98;
    } while (iVar4 != iVar9);
  }
  if (iVar2 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar8);
}



/* 0x8f607a34 | 376 bytes | FUN_8f607a34 | unmatched */
void FUN_8f607a34(param_1)
int param_1;
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined1 auStack_30 [4];
  int local_2c;
  
  piVar7 = piRam8f607bac;
  param_1 = param_1 + 0x380;
  uVar5 = 0x8f654abc;
  uVar4 = 0x8f654ab8;
  local_2c = iRam8f69d50c;
  iVar2 = board_platform_id();
  do {
    piVar7 = piVar7 + 1;
    iVar6 = *piVar7 * 0x98 + iVar2;
    uVar3 = uVar5;
    if ((*(uint *)(iVar6 + 0x44) & 0x800000) == 0) {
      uVar3 = uVar4;
    }
    strlcpy(param_1 + -0x280,uVar3,0x40);
    uVar3 = uVar5;
    if ((*(uint *)(iVar6 + 0x44) & 0x40000) == 0) {
      uVar3 = uVar4;
    }
    strlcpy(param_1 + -0x140,uVar3,0x40);
    piVar1 = piRam8f607bb0;
    uVar3 = uVar5;
    if ((*(uint *)(iVar6 + 0x44) & 0x400000) == 0) {
      uVar3 = uVar4;
    }
    strlcpy(param_1,uVar3,0x40);
    itoa((*(uint *)(iVar6 + 0x44) & 0x380000) >> 0x13,auStack_30,2,10);
    strlcpy(param_1 + 0x140,auStack_30,0x40);
    param_1 = param_1 + 0x500;
  } while (piVar7 != piVar1);
  if (local_2c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f624454 | 3144 bytes | partition_scan_for_multislot | matched */
undefined4 partition_scan_for_multislot(param_1)
char * param_1;
{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  undefined4 unaff_lr = 0;
  undefined4 auStack_68 [2];
  char *local_60;
  int local_5c;
  int local_58;
  int local_50;
  int local_4c;
  int local_3c;
  char *local_34;
  
  iVar2 = iRam8f69d50c;
  iVar3 = partition_gpt_exists();
  iVar4 = strlen(0x8f65ada0);
  local_58 = iVar4 + 6;
  iVar4 = -(iVar4 + 0xdU & 0xfffffff8);
  iVar5 = target_get_vb_version();
  pcVar15 = (char *)((int)&local_60 + iVar4);
  if (iVar5 == 2) {
    local_50 = board_platform_id();
  }
  else {
    local_50 = 3;
  }
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    iVar7 = 0;
    iVar5 = app_info_LHASH_COMP();
    local_3c = iVar7;
    if (iVar5 != 0) goto LAB_8f624a00;
    local_34 = (char *)0x0;
  }
  else {
    local_3c = 1;
    iVar7 = strlen(param_1);
    iVar5 = app_info_LHASH_COMP();
    if (iVar5 == 0) {
      local_34 = (char *)0x0;
    }
    else {
LAB_8f624a00:
      iVar5 = strlen(s_androidboot_bootdevice__8f65adb8);
      local_34 = (char *)malloc(0x40);
      if (local_34 == (char *)0x0) {
        *(char **)((int)auStack_68 + iVar4) = s_boot_dev_buf_8f65ade8;
        _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,s_app_aboot_aboot_c_8f65add4,
                     0x1d7);
      }
      platform_boot_dev_cmdline(local_34);
      iVar6 = strlen(local_34);
      iVar7 = iVar5 + iVar7 + iVar6;
    }
  }
  iVar5 = strlen(s_androidboot_serialno__8f65adf8);
  iVar6 = strlen(0x8f6b4238);
  pcVar16 = (char *)(iVar6 + iVar5 + iVar7);
  iVar5 = target_get_vb_version();
  if (iVar5 == 2) {
    iVar5 = strlen(s_androidboot_verifiedbootstate__8f65ae10);
    iVar7 = strlen(*(undefined4 *)(local_50 * 8 + -0x7098b6c4));
    if ((char *)0x1 < pcRam8f674920) {
      _dprintf(s_Devinfo_paritition_possibly_corr_8f65ae30);
      *(char **)((int)auStack_68 + iVar4) = s_card_size_sec__gt__0_8f654640 + 0x10;
      _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,s_app_aboot_aboot_c_8f65add4,
                   0x1e7);
    }
    local_60 = pcRam8f674920;
    iVar6 = strlen(s_androidboot_veritymode__8f65ae90);
    iVar9 = strlen(*(undefined4 *)((int)local_60 * 8 + -0x7098b6a4));
    iVar10 = strlen(s_androidboot_keymaster_1_8f65aeac);
    pcVar16 = pcVar16 + iVar10 + iVar9 + iVar6 + iVar5 + iVar7;
  }
  if ((iRam8f69ccbc != 0) && (iVar3 != 0)) {
    iVar5 = strlen(0x8f65aec8);
    pcVar16 = pcVar16 + iVar5;
  }
  iVar5 = iRam8f698c34;
  if (iRam8f698c34 == 0) {
    if (iRam8f698c1c == 0) {
      iVar5 = FUN_8f600b5c();
      if (iVar5 == 0) {
        local_5c = 0;
      }
      else {
        iVar5 = strlen(s_androidboot_mode_charger_8f65af08);
        local_5c = 1;
        pcVar16 = pcVar16 + iVar5;
      }
    }
    else {
      iVar7 = strlen(s_androidboot_alarmboot_true_8f65aeec);
      pcVar16 = pcVar16 + iVar7;
      local_5c = iVar5;
    }
  }
  else {
    iVar5 = strlen(s_androidboot_mode__8f65aed0);
    iVar7 = strlen(0x8f69bc48);
    local_5c = 0;
    iVar6 = strlen(0x8f65aee4);
    pcVar16 = pcVar16 + iVar6 + iVar5 + iVar7;
  }
  iVar5 = arm_data_abort_h[...]();
  if ((iVar5 != 0) && (iRam8f698c2c != 0)) {
    iVar5 = strlen(s_androidboot_authorized_kernel_tr_8f65af24);
    pcVar16 = pcVar16 + iVar5;
  }
  pcVar17 = s_system_8f654960;
  if (iRam8f69ccbc != 0) {
    pcVar17 = s_recoveryfs_8f652f14;
  }
  iVar5 = get_target_boot_params(param_1,pcVar17,0x8f698c30);
  if (iVar5 == 0) {
    iVar7 = strlen(pcRam8f698c30);
    pcVar16 = pcVar16 + iVar7;
  }
  uVar8 = FUN_8f600a8c();
  if (true) {
    switch(uVar8) {
    case 0:
      iVar7 = strlen(s_androidboot_baseband_msm_8f65af64);
      pcVar16 = pcVar16 + iVar7;
      break;
    case 1:
      iVar7 = strlen(s_androidboot_baseband_apq_8f65af48);
      pcVar16 = pcVar16 + iVar7;
      break;
    case 2:
      iVar7 = strlen(s_androidboot_baseband_csfb_8f65af80);
      pcVar16 = pcVar16 + iVar7;
      break;
    case 4:
      iVar7 = strlen(s_androidboot_baseband_svlte2a_8f65af9c);
      pcVar16 = pcVar16 + iVar7;
      break;
    case 5:
      iVar7 = strlen(s_androidboot_baseband_mdm_8f65afbc);
      pcVar16 = pcVar16 + iVar7;
      break;
    case 6:
      iVar7 = strlen(s_androidboot_baseband_sglte_8f65aff4);
      pcVar16 = pcVar16 + iVar7;
      break;
    case 7:
      iVar7 = strlen(s_androidboot_baseband_dsda_8f65b030);
      pcVar16 = pcVar16 + iVar7;
      break;
    case 8:
      iVar7 = strlen(s_androidboot_baseband_dsda2_8f65b04c);
      pcVar16 = pcVar16 + iVar7;
      break;
    case 9:
      iVar7 = strlen(s_androidboot_baseband_sglte2_8f65b010);
      pcVar16 = pcVar16 + iVar7;
      break;
    case 10:
      iVar7 = strlen(s_androidboot_baseband_mdm2_8f65afd8);
      pcVar16 = pcVar16 + iVar7;
      break;
    case 0xb:
      iVar7 = strlen(s_androidboot_baseband_baseband_ap_8f65b068);
      pcVar16 = pcVar16 + iVar7;
    }
  }
  if ((((param_1 != (char *)0x0) && (iVar7 = strstr(param_1,0x8f65b094), iVar7 == 0)) &&
      (iVar7 = mutex_release(0x8f6b4288,0xc4), iVar7 != 0)) &&
     (iVar7 = strlen(0x8f6b4288), iVar7 != 0)) {
    pcVar16 = pcVar16 + iVar7;
  }
  iVar7 = bam_interrupt_handler();
  if (iVar7 != 0) {
    iVar6 = strlen(s_qpnp_power_on_warm_boot_1_8f65b0a0);
    pcVar16 = pcVar16 + iVar6;
  }
  iVar6 = board_platform_id();
  if (iVar6 == 0) {
    local_4c = -1;
  }
  else {
    local_4c = partition_find_active_slot();
    local_60 = (char *)strlen(s_androidboot_slot_suffix__8f65b0bc);
    iVar6 = strlen(*(undefined4 *)(local_4c * 4 + -0x7098c604));
    pcVar17 = local_60 + iVar6;
    local_60 = (char *)partition_get_index(s_system_8f654960);
    iVar9 = platform_boot_dev_isemmc();
    iVar6 = local_58;
    if (iVar9 == 0) {
      local_60 = (char *)partition_get_lun(local_60);
      uVar8 = partition_get_index_in_lun(s_system_8f654960,local_60);
      iVar6 = local_58;
      pcVar14 = local_60 + 0x61;
      *(undefined4 *)((int)auStack_68 + iVar4) = uVar8;
      BIO_snprintf(pcVar15,iVar6,s_root__dev_sd_c_d_8f65b0e0,pcVar14);
    }
    else {
      *(char **)((int)auStack_68 + iVar4) = local_60 + 1;
      BIO_snprintf(pcVar15,iVar6,0x8f65b0d8,0x8f65ada0);
    }
    iVar6 = strlen(0x8f65b0f4);
    iVar9 = strlen(pcVar15);
    pcVar16 = pcVar17 + (int)pcVar16 + iVar9 + iVar6;
    if (iRam8f69ccbc == 0) {
      iVar6 = strlen(0x8f65b10c);
      pcVar16 = pcVar16 + iVar6;
    }
  }
  if ((int)pcVar16 < 1) {
    pcVar16 = (char *)0x0;
    goto LAB_8f624d40;
  }
  pcVar16 = (char *)malloc((uint)(pcVar16 + 4) & 0xfffffffc);
  if (pcVar16 == (char *)0x0) {
    *(undefined4 *)((int)auStack_68 + iVar4) = 0x8f65b11c;
    _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,s_app_aboot_aboot_c_8f65add4,0x289
                );
  }
  memset(pcVar16,0,1);
  pcVar17 = pcVar16;
  if (local_3c == 0) {
    iVar6 = app_info_LHASH_COMP();
    if (iVar6 != 0) {
      local_60 = pcVar16 + 1;
      pcVar17 = PTR_DAT_8f625168;
LAB_8f625020:
      while( true ) {
        cVar1 = pcVar17[1];
        local_60[-1] = cVar1;
        pcVar14 = local_34;
        if (cVar1 == '\0') break;
        local_60 = local_60 + 1;
        pcVar17 = pcVar17 + 1;
      }
      while( true ) {
        cVar1 = *pcVar14;
        local_60[-1] = cVar1;
        if (cVar1 == '\0') break;
        local_60 = local_60 + 1;
        pcVar14 = pcVar14 + 1;
      }
      iVar6 = target_get_vb_version();
      pcVar17 = local_60;
      if (iVar6 == 2) {
LAB_8f625060:
        pcVar14 = PTR_s__8f6250fc;
        pcVar13 = local_60 + -1;
        goto LAB_8f624708;
      }
      goto LAB_8f624868;
    }
    iVar6 = target_get_vb_version();
    pcVar11 = PTR_s__8f625108;
    pcVar14 = PTR_s__8f6250fc;
    pcVar13 = pcVar16;
    if (iVar6 == 2) {
LAB_8f624708:
      do {
        cVar1 = pcVar14[1];
        pcVar17 = pcVar13 + 1;
        *pcVar13 = cVar1;
        pcVar14 = pcVar14 + 1;
        pcVar13 = pcVar17;
      } while (cVar1 != '\0');
      pcVar14 = *(char **)(local_50 * 8 + -0x7098b6c4);
      while( true ) {
        cVar1 = *pcVar14;
        pcVar17[-1] = cVar1;
        if (cVar1 == '\0') break;
        pcVar17 = pcVar17 + 1;
        pcVar14 = pcVar14 + 1;
      }
      pcVar13 = PTR_s__8f625100;
      pcVar14 = pcRam8f674920;
      if ((char *)0x1 < pcRam8f674920) {
        local_60 = pcVar17;
        _dprintf(s_Devinfo_paritition_possibly_corr_8f65ae30);
        *(char **)((int)auStack_68 + iVar4) = s_card_size_sec__gt__0_8f654640 + 0x10;
        _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,s_app_aboot_aboot_c_8f65add4,
                     0x2ac);
        pcVar13 = PTR_s__8f625100;
        pcVar17 = local_60;
        pcVar14 = pcRam8f674920;
      }
      while( true ) {
        cVar1 = pcVar13[1];
        pcVar17[-1] = cVar1;
        if (cVar1 == '\0') break;
        pcVar13 = pcVar13 + 1;
        pcVar17 = pcVar17 + 1;
      }
      pcVar14 = *(char **)((int)pcVar14 * 8 + -0x7098b6a4);
      while( true ) {
        cVar1 = *pcVar14;
        pcVar17[-1] = cVar1;
        pcVar13 = PTR_s__8f625104;
        if (cVar1 == '\0') break;
        pcVar17 = pcVar17 + 1;
        pcVar14 = pcVar14 + 1;
      }
      while( true ) {
        cVar1 = pcVar13[1];
        pcVar17[-1] = cVar1;
        if (cVar1 == '\0') break;
        pcVar17 = pcVar17 + 1;
        pcVar13 = pcVar13 + 1;
      }
      goto LAB_8f624868;
    }
  }
  else {
    do {
      cVar1 = *param_1;
      local_60 = pcVar17 + 1;
      *pcVar17 = cVar1;
      param_1 = param_1 + 1;
      pcVar17 = local_60;
    } while (cVar1 != '\0');
    iVar6 = app_info_LHASH_COMP();
    pcVar17 = PTR_DAT_8f625168;
    if (iVar6 != 0) goto LAB_8f625020;
    iVar6 = target_get_vb_version();
    pcVar17 = local_60;
    if (iVar6 == 2) {
      pcVar14 = PTR_s__8f6250fc;
      pcVar13 = local_60;
      if (local_3c == 0) goto LAB_8f624708;
      goto LAB_8f625060;
    }
LAB_8f624868:
    pcVar11 = PTR_s__8f625108;
    pcVar17 = pcVar17 + -1;
  }
  do {
    pcVar13 = pcVar17;
    pcVar11 = pcVar11 + 1;
    cVar1 = *pcVar11;
    *pcVar13 = cVar1;
    pcVar14 = PTR_DAT_8f62510c;
    pcVar17 = pcVar13 + 1;
  } while (cVar1 != '\0');
  while( true ) {
    pcVar11 = pcVar17;
    cVar1 = pcVar14[1];
    pcVar11[-1] = cVar1;
    if (cVar1 == '\0') break;
    pcVar14 = pcVar14 + 1;
    pcVar17 = pcVar11 + 1;
    pcVar13 = pcVar11;
  }
  pcVar17 = PTR_DAT_8f625110;
  if (iVar7 != 0) {
    do {
      cVar1 = pcVar17[1];
      pcVar11 = pcVar13 + 1;
      *pcVar13 = cVar1;
      pcVar17 = pcVar17 + 1;
      pcVar13 = pcVar11;
    } while (cVar1 != '\0');
  }
  if ((iRam8f69ccbc != 0) && (iVar3 != 0)) {
    pcVar17 = PTR_s__8f625114;
    pcVar14 = pcVar11 + -1;
    do {
      pcVar17 = pcVar17 + 1;
      cVar1 = *pcVar17;
      pcVar11 = pcVar14 + 1;
      *pcVar14 = cVar1;
      pcVar14 = pcVar11;
    } while (cVar1 != '\0');
  }
  if (iRam8f698c34 == 0) {
    if (iRam8f698c1c == 0) {
      if (local_5c != 0) {
        pcVar17 = PTR_s__8f62516c;
        pcVar14 = pcVar11 + -1;
        do {
          pcVar17 = pcVar17 + 1;
          cVar1 = *pcVar17;
          pcVar11 = pcVar14 + 1;
          *pcVar14 = cVar1;
          pcVar14 = pcVar11;
        } while (cVar1 != '\0');
      }
    }
    else {
      pcVar17 = PTR_DAT_8f625164;
      pcVar14 = pcVar11 + -1;
      do {
        pcVar17 = pcVar17 + 1;
        cVar1 = *pcVar17;
        pcVar11 = pcVar14 + 1;
        *pcVar14 = cVar1;
        pcVar14 = pcVar11;
      } while (cVar1 != '\0');
    }
  }
  else {
    pcVar17 = PTR_DAT_8f625118;
    pcVar14 = pcVar11 + -1;
    do {
      pcVar12 = pcVar14;
      pcVar17 = pcVar17 + 1;
      cVar1 = *pcVar17;
      *pcVar12 = cVar1;
      pcVar13 = PTR_DAT_8f62511c;
      pcVar14 = pcVar12 + 1;
    } while (cVar1 != '\0');
    do {
      cVar1 = pcVar13[1];
      pcVar11 = pcVar12 + 1;
      *pcVar12 = cVar1;
      pcVar17 = PTR_s__8f625120;
      pcVar13 = pcVar13 + 1;
      pcVar12 = pcVar11;
    } while (cVar1 != '\0');
    while( true ) {
      cVar1 = pcVar17[1];
      pcVar11[-1] = cVar1;
      if (cVar1 == '\0') break;
      pcVar11 = pcVar11 + 1;
      pcVar17 = pcVar17 + 1;
    }
  }
  iVar4 = arm_data_abort_h[...]();
  if ((iVar4 != 0) && (iRam8f698c2c != 0)) {
    pcVar17 = PTR_s__8f625124;
    pcVar14 = pcVar11 + -1;
    do {
      pcVar17 = pcVar17 + 1;
      cVar1 = *pcVar17;
      pcVar11 = pcVar14 + 1;
      *pcVar14 = cVar1;
      pcVar14 = pcVar11;
    } while (cVar1 != '\0');
  }
  uVar8 = FUN_8f600a8c();
  if (true) {
    switch(uVar8) {
    case 0:
      pcVar17 = PTR_s__8f62515c;
      pcVar14 = pcVar11 + -1;
      do {
        pcVar17 = pcVar17 + 1;
        cVar1 = *pcVar17;
        pcVar11 = pcVar14 + 1;
        *pcVar14 = cVar1;
        pcVar14 = pcVar11;
      } while (cVar1 != '\0');
      break;
    case 1:
      pcVar17 = PTR_s__8f625160;
      pcVar14 = pcVar11 + -1;
      do {
        pcVar17 = pcVar17 + 1;
        cVar1 = *pcVar17;
        pcVar11 = pcVar14 + 1;
        *pcVar14 = cVar1;
        pcVar14 = pcVar11;
      } while (cVar1 != '\0');
      break;
    case 2:
      pcVar17 = PTR_s__8f625158;
      pcVar14 = pcVar11 + -1;
      do {
        pcVar17 = pcVar17 + 1;
        cVar1 = *pcVar17;
        pcVar11 = pcVar14 + 1;
        *pcVar14 = cVar1;
        pcVar14 = pcVar11;
      } while (cVar1 != '\0');
      break;
    case 4:
      pcVar17 = PTR_s__8f625154;
      pcVar14 = pcVar11 + -1;
      do {
        pcVar17 = pcVar17 + 1;
        cVar1 = *pcVar17;
        pcVar11 = pcVar14 + 1;
        *pcVar14 = cVar1;
        pcVar14 = pcVar11;
      } while (cVar1 != '\0');
      break;
    case 5:
      pcVar17 = PTR_s__8f625150;
      pcVar14 = pcVar11 + -1;
      do {
        pcVar17 = pcVar17 + 1;
        cVar1 = *pcVar17;
        pcVar11 = pcVar14 + 1;
        *pcVar14 = cVar1;
        pcVar14 = pcVar11;
      } while (cVar1 != '\0');
      break;
    case 6:
      pcVar17 = PTR_s__8f62514c;
      pcVar14 = pcVar11 + -1;
      do {
        pcVar17 = pcVar17 + 1;
        cVar1 = *pcVar17;
        pcVar11 = pcVar14 + 1;
        *pcVar14 = cVar1;
        pcVar14 = pcVar11;
      } while (cVar1 != '\0');
      break;
    case 7:
      pcVar17 = PTR_s__8f625148;
      pcVar14 = pcVar11 + -1;
      do {
        pcVar17 = pcVar17 + 1;
        cVar1 = *pcVar17;
        pcVar11 = pcVar14 + 1;
        *pcVar14 = cVar1;
        pcVar14 = pcVar11;
      } while (cVar1 != '\0');
      break;
    case 8:
      pcVar17 = PTR_s__8f625144;
      pcVar14 = pcVar11 + -1;
      do {
        pcVar17 = pcVar17 + 1;
        cVar1 = *pcVar17;
        pcVar11 = pcVar14 + 1;
        *pcVar14 = cVar1;
        pcVar14 = pcVar11;
      } while (cVar1 != '\0');
      break;
    case 9:
      pcVar17 = PTR_s__8f625140;
      pcVar14 = pcVar11 + -1;
      do {
        pcVar17 = pcVar17 + 1;
        cVar1 = *pcVar17;
        pcVar11 = pcVar14 + 1;
        *pcVar14 = cVar1;
        pcVar14 = pcVar11;
      } while (cVar1 != '\0');
      break;
    case 10:
      pcVar17 = PTR_s__8f62513c;
      pcVar14 = pcVar11 + -1;
      do {
        pcVar17 = pcVar17 + 1;
        cVar1 = *pcVar17;
        pcVar11 = pcVar14 + 1;
        *pcVar14 = cVar1;
        pcVar14 = pcVar11;
      } while (cVar1 != '\0');
      break;
    case 0xb:
      pcVar17 = PTR_s__8f625128;
      pcVar14 = pcVar11 + -1;
      do {
        pcVar17 = pcVar17 + 1;
        cVar1 = *pcVar17;
        pcVar11 = pcVar14 + 1;
        *pcVar14 = cVar1;
        pcVar14 = pcVar11;
      } while (cVar1 != '\0');
    }
  }
  iVar4 = strlen(0x8f6b4288);
  if (iVar4 != 0) {
    pcVar17 = PTR_DAT_8f62512c;
    pcVar14 = pcVar11 + -1;
    do {
      pcVar17 = pcVar17 + 1;
      cVar1 = *pcVar17;
      pcVar11 = pcVar14 + 1;
      *pcVar14 = cVar1;
      pcVar14 = pcVar11;
    } while (cVar1 != '\0');
  }
  if (iVar5 == 0) {
    pcVar17 = pcRam8f698c30;
    pcVar14 = pcVar11 + -1;
    do {
      cVar1 = *pcVar17;
      pcVar11 = pcVar14 + 1;
      *pcVar14 = cVar1;
      pcVar17 = pcVar17 + 1;
      pcVar14 = pcVar11;
    } while (cVar1 != '\0');
    app_info_LHASH_COMP();
  }
  iVar4 = board_platform_id();
  if (iVar4 != 0) {
    pcVar17 = PTR_s__8f625130;
    pcVar14 = pcVar11 + -1;
    do {
      pcVar13 = pcVar14;
      pcVar17 = pcVar17 + 1;
      cVar1 = *pcVar17;
      *pcVar13 = cVar1;
      pcVar14 = pcVar13 + 1;
    } while (cVar1 != '\0');
    pcVar17 = *(char **)(local_4c * 4 + -0x7098c604);
    do {
      pcVar14 = pcVar13;
      cVar1 = *pcVar17;
      pcVar13 = pcVar14 + 1;
      *pcVar14 = cVar1;
      pcVar17 = pcVar17 + 1;
    } while (cVar1 != '\0');
    pcVar17 = PTR_LAB_8f65b10a_1_8f625134;
    if (iRam8f69ccbc == 0) {
      do {
        cVar1 = pcVar17[1];
        pcVar13 = pcVar14 + 1;
        *pcVar14 = cVar1;
        pcVar17 = pcVar17 + 1;
        pcVar14 = pcVar13;
      } while (cVar1 != '\0');
    }
    pcVar17 = PTR_s__8f625138;
    pcVar14 = pcVar13 + -1;
    do {
      pcVar13 = pcVar14;
      pcVar17 = pcVar17 + 1;
      cVar1 = *pcVar17;
      *pcVar13 = cVar1;
      pcVar14 = pcVar13 + 1;
    } while (cVar1 != '\0');
    do {
      pcVar14 = pcVar15 + 1;
      cVar1 = *pcVar15;
      pcVar17 = pcVar13 + 1;
      *pcVar13 = cVar1;
      if (cVar1 == '\0') break;
      pcVar15 = pcVar15 + 2;
      cVar1 = *pcVar14;
      pcVar13 = pcVar13 + 2;
      *pcVar17 = cVar1;
    } while (cVar1 != '\0');
  }
LAB_8f624d40:
  if (local_34 != (char *)0x0) {
    app_info_LHASH_COMP(local_34);
  }
  if (iVar2 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pcVar16);
}



