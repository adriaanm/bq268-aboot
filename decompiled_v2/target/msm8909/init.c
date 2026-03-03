/* Decompiled from stock aboot.bin — target/msm8909/init.c
 * 23 functions (18 matched + 3 file_known + 2 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/target/msm8909/init.c
 */

/* 0x8f600020 | 228 bytes | update_ptable_names | matched */
void update_ptable_names()
{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar3 = PTR_DAT_8f600120;
  puVar2 = PTR_DAT_8f600068;
  uVar4 = coproc_movefrom_Control();
  coproc_moveto_Control(uVar4 & 0xffff4ff8);
  pcVar5 = target_is_emmc_boot;
  puVar7 = (undefined4 *)PTR_entry_8f600064;
  if ((code *)PTR_entry_8f600064 != target_is_emmc_boot) {
    do {
      puVar6 = puVar7 + 1;
      *puVar7 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      puVar7 = puVar6;
    } while (puVar6 != (undefined4 *)puVar2);
                    /* WARNING: Could not recover jumptable at 0x8f600060. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ((code *)PTR_LAB_8f60006c)();
    return;
  }
  puVar7 = (undefined4 *)PTR_DAT_8f600124;
  puVar6 = (undefined4 *)PTR_DAT_8f600118;
  puVar8 = (undefined4 *)PTR_DAT_8f60011c;
  iVar1 = iRam8f600128;
  if (PTR_DAT_8f600118 != PTR_DAT_8f60011c) {
    for (; puVar7 = (undefined4 *)PTR_DAT_8f600124, iVar1 = iRam8f600128, (int)puVar8 < (int)puVar3;
        puVar8 = puVar8 + 1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
    }
  }
  for (; (int)puVar7 < iVar1; puVar7 = puVar7 + 1) {
    *puVar7 = 0;
  }
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  kmain();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}




/* 0x8f600140 | 204 bytes | update_ptable_names | matched */
void update_ptable_names()
{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  int iVar7;
  undefined *puVar8;
  undefined *puVar6;
  
  iVar1 = iRam8f69d50c;
  puVar8 = &DAT_8f684800;
  if (iRam8f684c00 != 0) {
    iVar7 = 0;
    do {
      iVar3 = strlen(puVar8);
      if (iVar3 != 0) {
        puVar6 = puVar8;
        do {
          while( true ) {
            puVar5 = puVar6 + 1;
            iVar4 = isupper(*puVar6);
            if (iVar4 == 0) break;
            uVar2 = tolower(*puVar6);
            *puVar6 = uVar2;
            puVar6 = puVar5;
            if (puVar5 == puVar8 + iVar3) goto LAB_8f6001bc;
          }
          puVar6 = puVar5;
        } while (puVar5 != puVar8 + iVar3);
      }
LAB_8f6001bc:
      if (*(int *)(puVar8 + 0x14) == -1) {
        iVar3 = flash_num_blocks();
        *(int *)(puVar8 + 0x14) = iVar3 - *(int *)(puVar8 + 0x10);
      }
      iVar7 = iVar7 + 1;
      puVar8 = puVar8 + 0x20;
    } while (iRam8f684c00 != iVar7);
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f60020c | 88 bytes | target_volume_up | matched */
void target_volume_up()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  gpio_tlmm_config(0x44,0,1,1,0,1);
  if (iVar1 == iRam8f69d50c) {
    gpio_set(0x44,2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f60029c | 364 bytes | target_baseband_detect | matched */
void target_baseband_detect()
{
  undefined1 local_88 [4];
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined2 local_78;
  undefined4 local_74;
  undefined1 local_6f;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  int local_24;
  
  local_6c = uRam8f652d94;
  uStack_68 = uRam8f652d98;
  uStack_64 = uRam8f652d9c;
  uStack_60 = uRam8f652da0;
  local_24 = iRam8f69d50c;
  local_5c = uRam8f652da4;
  uStack_58 = uRam8f652da8;
  uStack_54 = uRam8f652dac;
  uStack_50 = uRam8f652db0;
  local_4c = uRam8f652db4;
  local_48 = uRam8f652db8;
  uStack_44 = uRam8f652dbc;
  uStack_40 = uRam8f652dc0;
  uStack_3c = uRam8f652dc4;
  local_38 = uRam8f652dc8;
  uStack_34 = uRam8f652dcc;
  uStack_30 = uRam8f652dd0;
  uStack_2c = uRam8f652dd4;
  local_28 = uRam8f652dd8;
  tlmm_set_hdrive_ctrl(&local_6c,3);
  tlmm_set_hdrive_ctrl(&local_48,3);
  local_74 = 0xa988e10;
  local_80 = 0x7824900;
  local_78 = 2;
  local_7c = 0x7824000;
  local_88[0] = 1;
  local_84 = 0xaa;
  local_6f = 0;
  iRam8f69d504 = mmc_init(local_88);
  if (iRam8f69d504 == 0) {
    local_88[0] = 2;
    local_74 = 200000000;
    local_80 = 0x7864900;
    local_7c = 0x7864000;
    local_84 = 0xfd;
    iRam8f69d504 = mmc_init(local_88);
    if (iRam8f69d504 == 0) {
      _dprintf(s_mmc_init_failed__8f652e84);
      _panic();
    }
  }
  if (local_24 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f600448 | 112 bytes | FUN_8f600448 | file_known */
undefined4 FUN_8f600448()
{
  int iVar1;
  char cVar2;
  
  iVar1 = iRam8f69d50c;
  gpio_tlmm_config(0x5a,0,0,3,0,0);
  thread_sleep(10);
  cVar2 = gpio_status(0x5a);
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar2 == '\0');
  }
  return 0;
}



/* 0x8f6004f0 | 120 bytes | target_serialno | matched */
void target_serialno(param_1)
undefined4 param_1;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = iRam8f69d50c;
  iVar2 = platform_boot_dev_isemmc();
  if (iVar2 == 0) {
    if (iVar1 == iRam8f69d50c) {
      return;
    }
  }
  else {
    uVar3 = mmc_get_psn();
    if (iVar1 == iRam8f69d50c) {
      BIO_snprintf(param_1,0xd,0x8f652ed0,uVar3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f6007c0 | 124 bytes | target_cont_splash_screen | matched */
undefined4 target_cont_splash_screen()
{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = iRam8f69d50c;
  if (cRam8f684c04 == '\0') {
    iVar2 = board_hardware_id();
    if (iVar2 - 1U < 0x15) {
      bVar3 = (1 << (iVar2 - 1U & 0xff) & 0x100481U) != 0;
      goto LAB_8f6007f0;
    }
  }
  bVar3 = false;
LAB_8f6007f0:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return 0;
}



/* 0x8f60083c | 64 bytes | target_force_cont_splash_disable | matched */
void target_force_cont_splash_disable(param_1)
undefined1 param_1;
{
  code *UNRECOVERED_JUMPTABLE;
  
  uRam8f684c04 = param_1;
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f600874. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f60087c | 528 bytes | get_target_boot_params | matched */
undefined4 get_target_boot_params(param_1, param_2, param_3)
int param_1; int param_2; int * param_3;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = iRam8f69d50c;
  if (param_2 == 0 || param_1 == 0) {
    _dprintf(s_WARN__Invalid_input_param_8f652ef8);
  }
  else {
    iVar2 = platform_boot_dev_isemmc();
    if ((iVar2 == 0) || (iVar2 = partition_get_index(s_recoveryfs_8f652f14), iVar2 != -1)) {
      iVar2 = platform_boot_dev_isemmc();
      if (iVar2 == 0) {
        iVar2 = board_platform_id();
        if (iVar2 == 0) {
          _dprintf(s_WARN__Cannot_get_flash_partition_8f652f20);
          uVar3 = 0xffffffff;
          goto LAB_8f600990;
        }
        iVar2 = ptable_get_index(iVar2,param_2);
      }
      else {
        iVar2 = partition_get_index(param_2);
      }
      if (iVar2 < 0) {
        uVar3 = 0xffffffff;
        _dprintf(s_WARN__Cannot_get_partition_index_8f652f48,param_2);
      }
      else {
        uVar3 = strlen(0x8f652f74);
        iVar4 = strncmp(param_1,0x8f652f74,uVar3);
        if ((iVar4 == 0) || (iVar4 = strstr(param_1,0x8f652f7c), iVar4 != 0)) {
          _dprintf(s_DEBUG__cmdline_has_root__8f652f84);
          uVar3 = 0xffffffff;
        }
        else {
          iVar4 = platform_boot_dev_isemmc();
          if (iVar4 == 0) {
            iVar4 = strlen(s_rootfstype_ubifs_rootflags_bulk__8f652fa0);
            iVar5 = strlen(s_root_ubi0_rootfs_ubi_mtd__8f652fc8);
            iVar5 = iVar4 + iVar5 + 5;
            iVar4 = malloc(iVar5);
            *param_3 = iVar4;
            if (iVar4 != 0) {
              BIO_snprintf(iVar4,iVar5,s_rootfstype_ubifs_rootflags_bulk__8f652fa0);
              iVar6 = *param_3;
              iVar4 = strlen(iVar6);
              BIO_snprintf(iVar6 + iVar4,iVar5,s_root_ubi0_rootfs_ubi_mtd__d_8f653010,iVar2);
              uVar3 = 0;
              goto LAB_8f600990;
            }
          }
          else {
            iVar4 = strlen(0x8f653030);
            iVar5 = malloc(iVar4 + 5);
            *param_3 = iVar5;
            if (iVar5 != 0) {
              BIO_snprintf(iVar5,iVar4 + 5,0x8f653044,iVar2 + 1);
              uVar3 = 0;
              goto LAB_8f600990;
            }
          }
          _dprintf(s_Unable_to_allocate_memory_for_bo_8f652fe4);
          uVar3 = 0xffffffff;
        }
      }
      goto LAB_8f600990;
    }
  }
  uVar3 = 0xffffffff;
LAB_8f600990:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}




/* 0x8f600ac4 | 860 bytes | target_load_ssd_keystore | matched */
void target_load_ssd_keystore()
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_lr = 0;
  longlong lVar6;
  uint local_30;
  int local_2c;
  
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  local_30 = 0;
  local_2c = iRam8f69d50c;
  uVar1 = mmc_get_device_blocksize();
  iVar2 = memalign(0x40,uVar1);
  if (iVar2 == 0) {
    _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,s_app_aboot_recovery_c_8f65c788,
                 0x17e,0x8f65c7a0);
  }
  uVar1 = mmc_get_device_blocksize();
  iVar3 = partition_get_index(0x8f654300);
  if (iVar3 < 0) {
    _dprintf(s__s__Partition_not_found_8f65c7a4,0x8f654300);
  }
  else {
    lVar6 = partition_get_offset();
    partition_get_lun(iVar3);
    mmc_set_lun();
    if (lVar6 == 0) {
      _dprintf(s_partition__s_doesn_t_exist_8f65c7c0,0x8f654300);
    }
    else {
      iVar3 = mmc_read((int)lVar6,(int)((ulonglong)lVar6 >> 0x20),iVar2,uVar1);
      if (iVar3 == 0) {
        *(undefined1 *)(iVar2 + 0x1f) = 0;
        iVar3 = strcmp(iVar2,s_boot_recovery_8f65c724);
        if (iVar3 == 0) {
          uRam8f69ccbc = 1;
        }
        iVar3 = strcmp(s_update_radio_8f65c74c,iVar2);
        if (iVar3 == 0) {
          iVar3 = get_boot_info_apps(2,&local_30);
          if ((iVar3 == 0) && ((local_30 & 1) != 0)) {
            strlcpy(iVar2 + 0x20,0x8f65c614,0x20);
          }
          else {
            strlcpy(iVar2 + 0x20,s_failed_update_8f65c73c,0x20);
          }
          uRam8f69ccbc = 1;
        }
        iVar3 = strcmp(s_reset_device_info_8f65c7f4,iVar2);
        if (iVar3 == 0) {
          reset_device_info();
        }
        iVar3 = strcmp(s_root_detect_8f65c808,iVar2);
        if (iVar3 == 0) {
          set_device_root();
          strlcpy(iVar2,s_If_power_key_is_not_pressed__You_8f657b04 + 0x48,0x20);
          iVar3 = mmc_get_device_blocksize();
          uVar5 = -iVar3 & iVar3 + 0x43fU;
          if (uVar5 < 0x440) {
            uVar5 = 0xffffffff;
          }
          iVar3 = malloc(uVar5);
          if (iVar3 == 0) {
            _dprintf(s_memory_allocation_error_8f65c814);
          }
          else {
            uVar1 = partition_get_index(0x8f654300);
            lVar6 = partition_get_offset();
            partition_get_lun(uVar1);
            mmc_set_lun();
            if (lVar6 == 0) {
              _dprintf(s_partition__s_doesn_t_exist_8f65c7c0,0x8f654300);
            }
            else {
              memset(iVar3,0,uVar5);
              memmove(iVar3,iVar2,0x440);
              iVar4 = mmc_write((int)lVar6,(int)((ulonglong)lVar6 >> 0x20),uVar5,iVar3);
              if (iVar4 != 0) {
                _dprintf(s_mmc_write_failure__s__d_8f65c830,0x8f654300,0x440);
              }
            }
            app_info_LHASH_COMP(iVar3);
          }
        }
        app_info_LHASH_COMP(iVar2);
        uVar1 = 0;
        goto LAB_8f628d8c;
      }
      _dprintf(s_mmc_read_failure__s__d_8f65c7dc,0x8f654300,uVar1);
    }
  }
  if (iVar2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    app_info_LHASH_COMP(iVar2);
    uVar1 = 0xffffffff;
  }
LAB_8f628d8c:
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}




/* 0x8f600afc | 96 bytes | target_usb_init | matched */
void target_usb_init()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  ulpi_write(3,0x97);
  uRam078d90a0 = uRam078d90a0 | 0x80;
  uRam078d9140 = uRam078d9140 | 0x2000000;
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f600b5c | 108 bytes | FUN_8f600b5c | file_known */
undefined4 FUN_8f600b5c()
{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  iVar1 = iRam8f69d50c;
  uVar2 = pm8x41_get_pon_reason();
  iVar3 = pm8x41_get_is_cold_boot();
  bVar4 = false;
  if (iVar3 != 0) {
    if ((uVar2 & 1) == 0) {
      bVar4 = false;
      if ((uVar2 & 0x80) == 0) {
        bVar4 = (uVar2 & 0x18) != 0;
      }
    }
    else {
      bVar4 = false;
    }
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar4);
  }
  return 0;
}




/* 0x8f600c08 | 528 bytes | get_target_boot_params | matched */
void get_target_boot_params()
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  wait_vib_timeout();
  iVar2 = platform_boot_dev_isemmc();
  if (iVar2 == 0) {
    iVar2 = board_platform_id();
  }
  else {
    mmc_put_card_to_sleep(uRam8f69d504);
    sdhci_mode_disable(uRam8f69d504);
    iVar2 = board_platform_id();
  }
  if (iVar2 == 0) {
    iVar2 = arm_undefined_handler();
  }
  else {
    shutdown_detect();
    iVar2 = arm_undefined_handler();
  }
  if (iVar2 == 0) {
    iVar2 = target_get_vb_version();
  }
  else {
    clock_ce_disable(1);
    iVar2 = target_get_vb_version();
  }
  if (iVar2 == 2) {
    iVar2 = board_platform_id();
    if ((iVar2 != 0) && (iVar2 = send_milestone_call_to_tz(), iVar2 < 0)) {
      _dprintf(s_Failed_to_unload_App_for_rpmb_8f65305c);
      _panic();
    }
    iVar2 = rpmb_uninit();
    if (iVar2 < 0) {
      _dprintf(s_RPMB_uninit_failed_8f65307c);
      _panic();
    }
    clock_ce_disable(1);
  }
  iVar2 = iRam8f69d50c;
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  event_init(0x8f688c24,0,1);
  smd_set_state(0x8f69d538,4,1);
  uRam0b011008 = 1;
  if (iVar2 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  event_wait(0x8f688c24);
  return;
}




/* 0x8f600d60 | 68 bytes | set_download_mode | matched */
undefined4 set_download_mode()
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam8f69d50c;
  uVar2 = scm_dload_mode();
  pm8x41_clear_pmic_watchdog();
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}




/* 0x8f600da4 | 356 bytes | target_load_ssd_keystore | matched */
void target_load_ssd_keystore()
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  longlong lVar7;
  longlong lVar8;
  
  iVar1 = iRam8f69d50c;
  iVar2 = arm_undefined_handler();
  if (iVar2 == 0) {
    if (iVar1 == iRam8f69d50c) {
      return;
    }
  }
  else {
    uVar3 = partition_get_index(0x8f653090);
    lVar7 = partition_get_offset();
    if (lVar7 == 0) {
      if (iVar1 == iRam8f69d50c) {
        pcVar6 = s_Error__ssd_partition_not_found_8f653094;
LAB_8f600ea4:
        _dprintf(pcVar6);
        return;
      }
    }
    else {
      lVar8 = partition_get_size(uVar3);
      iVar2 = (int)lVar8;
      if (lVar8 == 0) {
        if (iVar1 == iRam8f69d50c) {
          pcVar6 = s_Error__invalid_ssd_partition_siz_8f6530b4;
          goto LAB_8f600ea4;
        }
      }
      else {
        iVar4 = memalign(0x40,iVar2 + 0x3fU & 0xffffffc0);
        if (iVar4 == 0) {
          if (iVar1 == iRam8f69d50c) {
            pcVar6 = s_Error__allocating_memory_for_ssd_8f6530d8;
            goto LAB_8f600ea4;
          }
        }
        else {
          iVar5 = mmc_read((int)lVar7,(int)((ulonglong)lVar7 >> 0x20),iVar4,iVar2);
          if (iVar5 == 0) {
            clock_ce_enable(1);
            scm_protect_keystore(iVar4,iVar2);
            clock_ce_disable(1);
          }
          else {
            _dprintf(s_Error__cannot_read_data_8f653104);
          }
          if (iVar1 == iRam8f69d50c) {
            app_info_LHASH_COMP(iVar4);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f600f08 | 104 bytes | target_fastboot_init | matched */
void target_fastboot_init()
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  pm8x41_set_boot_done();
  iVar2 = arm_undefined_handler();
  if (iVar2 == 0) {
    if (iVar1 == iRam8f69d50c) {
      return;
    }
  }
  else {
    clock_ce_enable(1);
    if (iVar1 == iRam8f69d50c) {
      target_load_ssd_keystore();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f600f70 | 56 bytes | board_ce_type | matched */
undefined4 board_ce_type()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f600fa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(2);
}




/* 0x8f600fa8 | 148 bytes | target_crypto_init_params | matched */
void target_crypto_init_params()
{
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  int local_c;
  
  local_30 = 0x73a000;
  local_c = iRam8f69d50c;
  local_28 = 0x704000;
  local_2c = 1;
  local_24 = 1;
  local_11 = 0;
  local_10 = 0;
  local_14 = 0;
  local_1c = 0x40;
  local_18 = 0x40;
  local_13 = 3;
  local_12 = 2;
  local_20 = 0x14;
  FUN_8f61ab70(&local_30);
  if (local_c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f60103c | 732 bytes | FUN_8f60103c | file_known */
void FUN_8f60103c()
{
  int iVar1;
  undefined1 auStack_bc [84];
  undefined1 auStack_68 [84];
  int local_14;
  
  local_14 = iRam8f69d50c;
  spmi_init(0,0);
  keys_init();
  iVar1 = pm8x41_resin_status();
  if (iVar1 != 0) {
    FUN_8f62d068(0x116,1);
  }
  iVar1 = FUN_8f600448();
  if (iVar1 != 0) {
    FUN_8f62d068(0x115,1);
  }
  FUN_8f6200ec();
  iVar1 = platform_boot_dev_isemmc();
  if (iVar1 == 0) {
    memmove(auStack_bc,uRam8f601318,0x54);
    memmove(auStack_68,uRam8f60131c,0x54);
    tlmm_set_hdrive_ctrl(auStack_bc,7);
    tlmm_set_hdrive_ctrl(auStack_68,7);
    uRam8f69d528 = 2;
    uRam8f69d52c = 0;
    uRam8f69d52d = 0;
    uRam8f69d510 = 0x79b0000;
    uRam8f69d514 = 0x7984000;
    uRam8f69d51c = 0x7fff;
    uRam8f69d520 = 1;
    uRam8f69d52e = 1;
    iRam8f69d518 = iVar1;
    iRam8f69d524 = iVar1;
    qpic_nand_init(0x8f69d510);
    ptable_init(&DAT_8f684800);
    smem_ptable_init();
    smem_add_modem_partitions(&DAT_8f684800);
    update_ptable_names();
    flash_set_ptable(&DAT_8f684800);
  }
  else {
    target_baseband_detect();
    iVar1 = partition_read_table();
    if (iVar1 != 0) {
      _dprintf(s_Error_reading_the_partition_tabl_8f653120);
      _panic();
    }
  }
  shutdown_detect();
  vib_timed_turn_on(0xfa);
  iVar1 = arm_data_abort_h[...]();
  if (iVar1 == 0) {
    iVar1 = target_get_vb_version();
  }
  else {
    target_crypto_init_params();
    iVar1 = target_get_vb_version();
  }
  if (iVar1 == 2) {
    clock_ce_enable(1);
    iVar1 = qseecom_init();
    if (iVar1 < 0) {
      _dprintf(s_Failed_to_initialize_qseecom__er_8f653148);
      _panic();
    }
    iVar1 = qseecom_tz_init();
    if (iVar1 < 0) {
      _dprintf(s_Failed_to_start_qseecom__error____8f653174);
      _panic();
    }
    iVar1 = rpmb_init();
    if (iVar1 < 0) {
      _dprintf(s_RPMB_init_failed_8f653198);
      _panic();
    }
    iVar1 = load_sec_app();
    if (iVar1 < 0) {
      _dprintf(s_Failed_to_load_App_for_verified_8f6531ac);
      _panic();
    }
  }
  rpm_smd_init();
  if (local_14 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}




/* 0x8f601320 | 120 bytes | FUN_8f601320 | unmatched */
undefined4 FUN_8f601320()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f612fc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uRam8f673aec);
}



/* 0x8f601358 | 156 bytes | FUN_8f601358 | unmatched */
void FUN_8f601358(param_1)
undefined4 param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  pm8x41_reg_write(0x85b,0);
  udelay(300);
  pm8x41_reg_write(0x85a,param_1);
  if (iVar1 == iRam8f69d50c) {
    pm8x41_reg_write(0x85b,0x80);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f601390 | 56 bytes | target_get_pmic | matched */
undefined4 target_get_pmic()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f6013c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0xd);
}



/* 0x8f600000 | 4 bytes | target_is_emmc_boot | matched */
void target_is_emmc_boot()
{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar3 = PTR_DAT_8f600120;
  puVar2 = PTR_DAT_8f600068;
  uVar4 = coproc_movefrom_Control();
  coproc_moveto_Control(uVar4 & 0xffff4ff8);
  pcVar5 = target_is_emmc_boot;
  puVar7 = (undefined4 *)PTR_entry_8f600064;
  if ((code *)PTR_entry_8f600064 != target_is_emmc_boot) {
    do {
      puVar6 = puVar7 + 1;
      *puVar7 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      puVar7 = puVar6;
    } while (puVar6 != (undefined4 *)puVar2);
                    /* WARNING: Could not recover jumptable at 0x8f600060. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ((code *)PTR_LAB_8f60006c)();
    return;
  }
  puVar7 = (undefined4 *)PTR_DAT_8f600124;
  puVar6 = (undefined4 *)PTR_DAT_8f600118;
  puVar8 = (undefined4 *)PTR_DAT_8f60011c;
  iVar1 = iRam8f600128;
  if (PTR_DAT_8f600118 != PTR_DAT_8f60011c) {
    for (; puVar7 = (undefined4 *)PTR_DAT_8f600124, iVar1 = iRam8f600128, (int)puVar8 < (int)puVar3;
        puVar8 = puVar8 + 1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
    }
  }
  for (; (int)puVar7 < iVar1; puVar7 = puVar7 + 1) {
    *puVar7 = 0;
  }
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  kmain();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}




