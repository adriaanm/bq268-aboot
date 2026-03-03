/* Decompiled from stock aboot.bin — app/aboot/recovery.c
 * 6 functions (6 matched)
 * Compare with: /tmp/lk-build/lk-c25/app/aboot/recovery.c
 */

/* 0x8f628774 | 212 bytes | get_recovery_message | matched */
undefined4 get_recovery_message(param_1)
undefined4 param_1;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  uVar2 = board_hardware_subtype();
  iVar3 = board_platform_id();
  if (iVar3 == 0) {
    _dprintf(s_ERROR__Partition_table_not_found_8f65b55c);
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = ptable_find(iVar3,0x8f654300);
    if (iVar3 == 0) {
      _dprintf(s_ERROR__No_misc_partition_found_8f65c688);
      uVar2 = 0xffffffff;
    }
    else {
      iVar3 = flash_read_ext(iVar3,0,uVar2,0x8f69bcbc,uVar2);
      if (iVar3 == 0) {
        memmove(param_1,0x8f69bcbc,0x440);
        uVar2 = 0;
      }
      else {
        _dprintf(s_ERROR__Cannot_read_recovery_head_8f65c6a8);
        uVar2 = 0xffffffff;
      }
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



/* 0x8f628848 | 260 bytes | set_recovery_message | matched */
void set_recovery_message(param_1)
undefined4 param_1;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar1 = iRam8f69d50c;
  iVar2 = board_hardware_subtype();
  iVar3 = target_get_scratch_address();
  iVar4 = board_platform_id();
  if (iVar4 == 0) {
    _dprintf(s_ERROR__Partition_table_not_found_8f65b55c);
    uVar6 = 0xffffffff;
  }
  else {
    iVar4 = ptable_find(iVar4,0x8f654300);
    if (iVar4 == 0) {
      _dprintf(s_ERROR__No_misc_partition_found_8f65c688);
      uVar6 = 0xffffffff;
    }
    else {
      iVar5 = flash_read_ext(iVar4,0,0,iVar3,iVar2 << 1);
      if (iVar5 == 0) {
        memmove(iVar3 + iVar2,param_1,0x440);
        iVar2 = flash_write(iVar4,0,iVar3,iVar2 << 1);
        uVar6 = 0;
        if (iVar2 != 0) {
          _dprintf(s_ERROR__flash_write_fail__8f65c6cc);
          uVar6 = 0xffffffff;
        }
      }
      else {
        _dprintf(s_ERROR__Cannot_read_recovery_head_8f65c6a8);
        uVar6 = 0xffffffff;
      }
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}



/* 0x8f62894c | 140 bytes | get_boot_info_apps | matched */
undefined4 get_boot_info_apps(param_1, param_2)
int param_1; undefined4 * param_2;
{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  int local_1c;
  
  local_1c = iRam8f69d50c;
  iVar1 = smem_read_alloc_entry(0x1a2,&local_28,0xc);
  if (iVar1 == 0) {
    if (param_1 == 1) {
      *param_2 = local_28;
    }
    else if (param_1 == 2) {
      *param_2 = local_24;
    }
  }
  else {
    _dprintf(s_ERROR__unable_to_read_shared_mem_8f65c6e8,iVar1);
  }
  if (local_1c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return 0;
}




/* 0x8f6289d8 | 676 bytes | recovery_init | matched */
void recovery_init()
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint local_480;
  undefined1 auStack_47c [31];
  undefined1 local_45d;
  undefined1 auStack_45c [1056];
  undefined1 auStack_3c [32];
  int local_1c;
  
  local_480 = 0;
  local_1c = iRam8f69d50c;
  iVar1 = get_recovery_message(auStack_47c);
  if (iVar1 != 0) {
    uVar2 = 0xffffffff;
    goto LAB_8f628a40;
  }
  local_45d = 0;
  iVar1 = strcmp(s_boot_recovery_8f65c724,auStack_47c);
  if (iVar1 == 0) {
    iVar1 = strcmp(s_RADIO_8f65c734,auStack_45c);
    if (iVar1 == 0) {
      iVar1 = get_boot_info_apps(2,&local_480);
      if ((iVar1 == 0) && ((local_480 & 1) != 0)) {
        strlcpy(auStack_45c,0x8f65c614,0x20);
      }
      else {
        strlcpy(auStack_45c,s_failed_update_8f65c73c,0x20);
      }
      strlcpy(auStack_47c,s_If_power_key_is_not_pressed__You_8f657b04 + 0x48,0x20);
      set_recovery_message(auStack_47c);
      uRam8f69ccbc = 1;
      uVar2 = 0;
    }
    else {
      uRam8f69ccbc = 1;
      uVar2 = 0;
    }
    goto LAB_8f628a40;
  }
  iVar1 = strcmp(s_update_radio_8f65c74c,auStack_47c);
  uVar2 = 0;
  if (iVar1 != 0) goto LAB_8f628a40;
  strlcpy(auStack_3c,0x8f65c75c,0x20);
  uVar2 = board_hardware_subtype();
  iVar1 = board_platform_id();
  if (iVar1 == 0) {
    _dprintf(s_ERROR__Partition_table_not_found_8f65b55c);
LAB_8f628c14:
    strlcpy(auStack_47c,s_If_power_key_is_not_pressed__You_8f657b04 + 0x48,0x20);
    strlcpy(auStack_45c,s_failed_update_8f65c73c,0x20);
  }
  else {
    puVar3 = (undefined4 *)malloc(uVar2);
    if (puVar3 == (undefined4 *)0x0) {
      _dprintf(s_ERROR__Memory_allocation_failure_8f65c764);
      goto LAB_8f628c14;
    }
    memset(puVar3,0,uVar2);
    *puVar3 = 0x53534443;
    puVar3[1] = 0x4f4f4b49;
    iVar1 = ptable_find(iVar1,auStack_3c);
    if (iVar1 == 0) {
      _dprintf(0x8f65b264,auStack_3c);
LAB_8f628c0c:
      app_info_LHASH_COMP(puVar3);
      goto LAB_8f628c14;
    }
    iVar1 = flash_write(iVar1,0,puVar3,uVar2);
    if (iVar1 != 0) {
      _dprintf(s_ERROR__flash_write_fail__8f65c6cc);
      goto LAB_8f628c0c;
    }
    app_info_LHASH_COMP(puVar3);
    strlcpy(auStack_47c,s_boot_recovery_8f65c724,0x20);
    strlcpy(auStack_45c,s_RADIO_8f65c734,0x20);
  }
  uVar2 = 0;
  set_recovery_message(auStack_47c);
  uRam8f69ccbc = 1;
  reboot_device(0);
LAB_8f628a40:
  if (local_1c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



/* 0x8f628fa0 | 604 bytes | write_misc | matched */
void write_misc(param_1, param_2, param_3)
int param_1; int param_2; uint param_3;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  iVar1 = iRam8f69d50c;
  iVar2 = target_get_scratch_address();
  if ((param_2 == 0 || param_3 == 0) || (iVar2 == 0)) {
    uVar5 = 0xffffffff;
    goto LAB_8f629090;
  }
  iVar3 = app_info_LHASH_COMP();
  if (iVar3 == 0) {
    iVar3 = board_hardware_subtype();
    iVar4 = board_platform_id();
    if (iVar4 == 0) {
      _dprintf(s_Partition_table_not_found_8f65c8a4);
      uVar5 = 0xffffffff;
      goto LAB_8f629090;
    }
    iVar4 = ptable_find(iVar4,0x8f654300);
    if (iVar4 == 0) goto LAB_8f6291b4;
    uVar6 = -iVar3 & (param_3 - 1) + iVar3;
    if (uVar6 < param_3) {
      uVar6 = 0xffffffff;
    }
    if (*(uint *)(iVar4 + 0x14) < uVar6 + param_1 * iVar3) goto LAB_8f629198;
    if (param_3 < uVar6) {
      memset(iVar2 + param_3,0,uVar6 - param_3);
    }
    if (iVar2 != param_2) {
      memmove(iVar2,param_2,param_3);
    }
    iVar2 = flash_write(iVar4,param_1 * iVar3,iVar2,uVar6);
    if (iVar2 != 0) {
      _dprintf(s_Writing_flash_failed_8f65c8c0);
      uVar5 = 0xffffffff;
      goto LAB_8f629090;
    }
  }
  else {
    iVar3 = partition_get_index(0x8f654300);
    if (iVar3 == -1) {
LAB_8f6291b4:
      _dprintf(s_No___s__partition_found_8f65c84c,0x8f654300);
      uVar5 = 0xffffffff;
      goto LAB_8f629090;
    }
    lVar7 = partition_get_offset();
    uVar6 = param_3 + 0x1ff & 0xfffffe00;
    uVar8 = partition_get_size(iVar3);
    if (uVar6 < param_3) {
      uVar6 = 0xffffffff;
    }
    if ((int)((ulonglong)uVar8 >> 0x20) == 0 && (uint)uVar8 < uVar6 + param_1 * 0x200) {
LAB_8f629198:
      _dprintf(s_Write_request_out_of___s__bounda_8f65c868,0x8f654300);
      uVar5 = 0xffffffff;
      goto LAB_8f629090;
    }
    if (param_3 < uVar6) {
      memset(iVar2 + param_3,0,uVar6 - param_3);
    }
    if (iVar2 != param_2) {
      memmove(iVar2,param_2,param_3);
    }
    partition_get_lun(iVar3);
    mmc_set_lun();
    lVar7 = lVar7 + (ulonglong)(uint)(param_1 * 0x200);
    iVar2 = mmc_write((int)lVar7,(int)((ulonglong)lVar7 >> 0x20),uVar6,iVar2);
    if (iVar2 != 0) {
      _dprintf(s_Writing_MMC_failed_8f65c890);
      uVar5 = 0xffffffff;
      goto LAB_8f629090;
    }
  }
  uVar5 = 0;
LAB_8f629090:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}



/* 0x8f6291fc | 480 bytes | get_ffbm | matched */
undefined4 get_ffbm(param_1, param_2)
undefined4 param_1; uint param_2;
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  iVar1 = iRam8f69d50c;
  uVar2 = board_platform_id();
  if (param_2 < uVar2 && 7 < param_2) {
    iVar3 = memalign(0x40,uVar2);
    if (iVar3 != 0) {
      board_platform_id();
      if (uVar2 == 0) {
LAB_8f629360:
        _dprintf(s_Error_reading_MISC_partition_8f65c9a8);
        uVar5 = 0xffffffff;
      }
      else {
        iVar4 = app_info_LHASH_COMP();
        if (iVar4 == 0) {
          _dprintf(s_Misc_partition_not_supported_for_8f65c954);
          goto LAB_8f629360;
        }
        iVar4 = partition_get_index(0x8f654300);
        if (iVar4 == -1) {
          _dprintf(s_No___s__partition_found_8f65c84c,0x8f654300);
          goto LAB_8f629360;
        }
        uVar6 = partition_get_offset();
        uVar7 = partition_get_size(iVar4);
        partition_get_lun(iVar4);
        mmc_set_lun();
        if ((int)((ulonglong)uVar7 >> 0x20) == 0 && (uint)uVar7 < uVar2) {
          _dprintf(s_Read_request_out_of___s__boundar_8f65c92c,0x8f654300);
          goto LAB_8f629360;
        }
        iVar4 = mmc_read((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),iVar3,uVar2);
        if (iVar4 != 0) {
          _dprintf(s_Reading_MMC_failed_8f65c42c);
          goto LAB_8f629360;
        }
        *(undefined1 *)(iVar3 + param_2) = 0;
        uVar5 = strlen(0x8f65c9c8);
        iVar4 = strncmp(0x8f65c9c8,iVar3,uVar5);
        uVar5 = 0;
        if (iVar4 == 0) {
          uVar2 = strlcpy(param_1,iVar3,param_2);
          if (uVar2 < 7) {
            _dprintf(s_Invalid_string_in_misc_partition_8f65c984);
            uVar5 = 0xffffffff;
          }
          else {
            uVar5 = 1;
          }
        }
      }
      app_info_LHASH_COMP(iVar3);
      goto LAB_8f629308;
    }
    _dprintf(s_Failed_to_alloc_buffer_for_ffbm_c_8f65c904);
  }
  else {
    _dprintf(s_Invalid_size_argument_passed_to_g_8f65c8d8);
  }
  uVar5 = 0xffffffff;
LAB_8f629308:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return 0;
}



