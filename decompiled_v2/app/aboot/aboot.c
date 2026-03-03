/* Decompiled from stock aboot.bin — app/aboot/aboot.c
 * 22 functions (18 matched + 4 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/app/aboot/aboot.c
 */

/* 0x8f600a8c | 120 bytes | FUN_8f600a8c | unmatched */
undefined4 FUN_8f600a8c()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f612728. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uRam8f673ab8);
}




/* 0x8f6092dc | 136 bytes | FUN_8f6092dc | unmatched */
void FUN_8f6092dc()
{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = iRam8f69d50c;
  qgic_dist_init();
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uRam0b002004 = 0xf0;
  uRam0b002000 = 1;
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f611630. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f623ed4 | 236 bytes | FUN_8f623ed4 | unmatched */
void FUN_8f623ed4()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  uRam8f690194 = 0x8f690190;
  uRam8f690190 = 0x8f690190;
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  iRam8f673d1c = iRam8f673d1c + 1;
  if (iRam8f673d1c == 1) {
    arch_disable_ints();
  }
  qtimer_set_physical_timer(10,timer_tick,0);
  iRam8f673d1c = iRam8f673d1c + -1;
  if (iRam8f673d1c == 0) {
    arch_enable_ints();
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}



/* 0x8f623f70 | 236 bytes | FUN_8f623f70 | unmatched */
void FUN_8f623f70()
{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  
  iVar1 = iRam8f69d50c;
  puVar3 = (undefined *)0x8f66d4e0;
  if (true) {
    do {
      if (*(code **)(puVar3 + 4) != (code *)0x0) {
        (**(code **)(puVar3 + 4))(puVar3);
      }
      puVar3 = puVar3 + 0x10;
    } while (puVar3 != &DAT_8f66d4f0);
    puVar3 = (undefined *)(iRam8f62405c + -0x10);
    iVar4 = iRam8f62405c;
LAB_8f623fe0:
    do {
      if ((*(int *)(iVar4 + -8) != 0) && ((*(uint *)(iVar4 + -4) & 1) == 0)) {
        printf(s_starting_app__s_8f65ac8c,*(undefined4 *)(iVar4 + -0x10));
        iVar2 = thread_create(*(undefined4 *)(iVar4 + -0x10),app_thread_entry,puVar3,0x10,0x2000);
        if (iVar2 != 0) {
          puVar3 = puVar3 + 0x10;
          thread_resume();
          iVar4 = iVar4 + 0x10;
          if (puVar3 == &DAT_8f66d4f0) break;
          goto LAB_8f623fe0;
        }
      }
      puVar3 = puVar3 + 0x10;
      iVar4 = iVar4 + 0x10;
    } while (puVar3 != &DAT_8f66d4f0);
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f624060 | 576 bytes | publish_getvar_multislot_vars | matched */
void publish_getvar_multislot_vars()
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined1 auStack_12c [256];
  int local_2c;
  
  local_2c = iRam8f69d50c;
  if (iRam8f699c40 == 0) {
    uVar2 = board_platform_id();
    iVar1 = partition_fill_partition_meta(0x8f690198,0x8f699c44,uVar2);
    puVar4 = PTR_DAT_8f6242a4;
    piVar7 = (int *)PTR_DAT_8f6242a0;
    if (0 < iVar1) {
      iVar5 = -0x709663bc;
      iVar6 = 0;
      iVar3 = -0x7096fe68;
      do {
        iVar6 = iVar6 + 1;
        memset(auStack_12c,0,0x100);
        BIO_snprintf(auStack_12c,0x100,s_has_slot__s_8f65acb8,iVar3);
        strlcpy(iVar3,auStack_12c,0x100);
        fastboot_publish(iVar3,iVar5);
        iVar5 = iVar5 + 0x40;
        puVar4 = PTR_DAT_8f6242a4;
        iVar3 = iVar3 + 0x100;
        piVar7 = (int *)PTR_DAT_8f6242a0;
      } while (iVar6 != iVar1);
    }
    do {
      piVar7 = piVar7 + 1;
      iVar1 = *piVar7 + 1;
      BIO_snprintf(puVar4 + -0x140,0x100,s_slot_unbootable__s_8f65acc4,iVar1);
      BIO_snprintf(puVar4,0x100,s_slot_active__s_8f65acd8,iVar1);
      BIO_snprintf(puVar4 + 0x140,0x100,s_slot_success__s_8f65ace8,iVar1);
      BIO_snprintf(puVar4 + 0x280,0x100,s_slot_retry_count__s_8f65acf8,iVar1);
      fastboot_publish(puVar4 + -0x140,puVar4 + -0x40);
      fastboot_publish(puVar4,puVar4 + 0x100);
      fastboot_publish(puVar4 + 0x140,puVar4 + 0x240);
      fastboot_publish(puVar4 + 0x280,puVar4 + 0x380);
      puVar4 = puVar4 + 0x500;
    } while (piVar7 != (int *)PTR_DAT_8f6242a8);
    fastboot_publish(s_current_slot_8f65ad0c,0x8f698bdc);
    BIO_snprintf(0x8f698b9c,0x40,0x8f65ad1c,2);
    fastboot_publish(s_slot_count_8f65ad20,0x8f698b9c);
    iRam8f699c40 = 1;
  }
  iVar1 = partition_find_active_slot();
  if (iVar1 == -1) {
    strlcpy(0x8f698bdc,s_INVALID_8f65ad2c,0x40);
  }
  else {
    BIO_snprintf(0x8f698bdc,0x40,s_Display_panel___s_8f65c048 + 0x10,
                 *(int *)(iVar1 * 4 + -0x7098c604) + 1);
  }
  FUN_8f607a34(0x8f698198);
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x8f6242ac | 288 bytes | verify_signed_bootimg | matched */
void verify_signed_bootimg(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar1 = iRam8f69d50c;
  uRam8f674854 = 1;
  if (iRam8f69ccbc == 0) {
    pcVar3 = (char *)0x8f65ad40;
  }
  else {
    iVar2 = board_platform_id(param_1,param_2,1);
    pcVar3 = (char *)0x8f65ad40;
    if (iVar2 == 0) {
      pcVar3 = s__recovery_8f65ad34;
    }
  }
  iVar2 = boot_verify_image(param_1,param_2,pcVar3);
  boot_verify_print_state();
  if (iVar2 != 0) {
    uRam8f698c2c = 1;
    uRam8f674854 = 0;
  }
  iVar2 = board_platform_id();
  if (iVar2 == 2) {
    display_bootverify_option_menu_renew(0);
    if (iVar1 == iRam8f69d50c) {
      display_bootverify_menu_renew();
      return;
    }
  }
  else if (iVar2 == 3) {
    display_bootverify_option_menu_renew(2);
    qgic_dist_init(30000);
    if (iVar1 == iRam8f69d50c) {
      shutdown_device();
      return;
    }
  }
  else if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f6243cc | 136 bytes | update_battery_status | matched */
void update_battery_status()
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam8f69d50c;
  uVar2 = target_get_battery_voltage();
  BIO_snprintf(0x8f6b434c,0x40,0x8f65ad1c,uVar2);
  target_battery_soc_ok();
  if (iVar1 == iRam8f69d50c) {
    BIO_snprintf(0x8f6b41b8,0x40,s_Display_panel___s_8f65c048 + 0x10);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f625170 | 580 bytes | boot_linux | matched */
void boot_linux(param_1, param_2, param_3, param_4, param_5, param_6)
undefined4 param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4; undefined4 param_5; undefined4 param_6;
{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 unaff_lr = 0;
  
  iVar1 = iRam8f69d50c;
  pcVar2 = (code *)ERR_put_error();
  uVar3 = ERR_put_error(param_2);
  iVar4 = ERR_put_error(param_1);
  uVar5 = ERR_put_error(param_5);
  uVar6 = partition_scan_for_multislot(param_3);
  iVar7 = update_device_tree(param_2,uVar6,uVar5,param_6);
  if (iVar7 != 0) {
    _dprintf(0x8f65b158);
    _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,s_app_aboot_aboot_c_8f65add4,0x3eb
                 ,s_card_size_sec__gt__0_8f654640 + 0x10);
  }
  app_info_LHASH_COMP(uVar6);
  iVar7 = target_get_vb_version();
  if ((iVar7 == 2) && (iRam8f674920 == 0)) {
    display_bootverify_option_menu_renew(8);
    display_bootverify_menu_renew();
    if (iRam8f698c24 == 0) {
      shutdown_device();
    }
    display_bootverify_menu_renew();
  }
  if ((((iRam8f69ccbc == 0) && (iVar7 = FUN_8f621d80(), iVar7 != 0)) && (iRam8f674934 != 0)) &&
     (iVar7 = mmc_write_protect(0x8f65b180,1), iVar7 != 0)) {
    _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,s_app_aboot_aboot_c_8f65add4,0x411
                 ,s_card_size_sec__gt__0_8f654640 + 0x10);
  }
  FUN_8f601dcc();
  get_target_boot_params();
  iRam8f673d1c = iRam8f673d1c + 1;
  if (iRam8f673d1c == 1) {
    arch_disable_ints();
  }
  _fdt_splice_struct();
  arch_disable_cache(3);
  arch_disable_mmu();
  bs_set_timestamp(1);
  if (*(int *)(iVar4 + 0x38) == 0x644d5241) {
    if (iVar1 == iRam8f69d50c) {
      scm_elexec_call(param_1,uVar3);
      return;
    }
  }
  else {
    (*pcVar2)(0,param_4,uVar3);
    if (iVar1 == iRam8f69d50c) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f6253b4 | 128 bytes | check_aboot_addr_range_overlap | matched */
undefined4 check_aboot_addr_range_overlap(param_1, param_2)
code * param_1; uint param_2;
{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (~(uint)param_1 < param_2) {
LAB_8f625428:
    uVar1 = 0xffffffff;
  }
  else {
    if (param_1 < target_is_emmc_boot) {
      if (target_is_emmc_boot < param_1 + param_2) goto LAB_8f625428;
    }
    else if (param_1 < (code *)0x8f800000) goto LAB_8f625428;
    uVar1 = 0;
  }
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f625410. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar1);
}



/* 0x8f625434 | 164 bytes | check_ddr_addr_range_bound | matched */
undefined4 check_ddr_addr_range_bound(param_1, param_2)
uint param_1; uint param_2;
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  
  iVar1 = iRam8f69d50c;
  get_ddr_start();
  uVar2 = ERR_put_error();
  lVar7 = smem_get_ddr_size();
  uVar5 = (uint)(lVar7 + (ulonglong)uVar2);
  iVar6 = (int)(lVar7 + (ulonglong)uVar2 >> 0x20);
  uVar3 = ERR_put_error(param_1);
  if (((~param_1 < param_2) || (uVar3 < uVar2)) || (iVar6 == 0 && uVar5 <= uVar3)) {
    uVar4 = 0xffffffff;
  }
  else if (iVar6 == 0 && uVar5 < uVar3 + param_2) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = 0;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return 0;
}




/* 0x8f6254d8 | 164 bytes | boot_verifier_init | matched */
void boot_verifier_init()
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = iRam8f69d50c;
  if (iRam8f674850 == 0) {
    boot_verify_keys[...]();
    iVar2 = boot_verify_keystore_init();
    if (iVar2 == 2) {
      boot_verify_print_state();
      if (iVar1 == iRam8f69d50c) {
        uVar3 = 0x8f65b1b8;
        goto LAB_8f625550;
      }
    }
    else if (iVar1 == iRam8f69d50c) {
      return;
    }
  }
  else {
    boot_verify_keys[...](1);
    boot_verify_print_state();
    if (iVar1 == iRam8f69d50c) {
      uVar3 = 0x8f65b188;
LAB_8f625550:
      _dprintf(uVar3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* WARNING: Restarted to delay deadcode elimination for space: ram */


/* 0x8f62557c | 2640 bytes | boot_linux_from_flash | matched */
void boot_linux_from_flash()
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 unaff_lr = 0;
  longlong lVar12;
  uint local_50;
  uint local_48;
  uint local_40;
  uint local_34;
  undefined4 local_30;
  int local_2c;
  
  local_34 = 0;
  local_30 = 0;
  local_2c = iRam8f69d50c;
  iVar1 = partition_get_index(0x8f65b1f0);
  if (iVar1 == -1) {
LAB_8f6255d0:
    iVar1 = iRam8f69ccbc;
    if (iRam8f69ccbc != 0) goto LAB_8f625664;
    memset(0x8f69bc48,0,8);
    iVar2 = get_ffbm(0x8f69bc48,8);
    if (iVar2 < 1) {
      iRam8f698c34 = iVar1;
      if (iVar2 != 0) {
        _dprintf(0x8f65b23c);
      }
    }
    else {
      iRam8f698c34 = 1;
    }
  }
  else {
    lVar12 = partition_get_offset();
    if (lVar12 == 0) goto LAB_8f6255d0;
    piVar4 = (int *)memalign(0x40,uRam8f69bc54 + 0x3f & 0xffffffc0);
    partition_get_lun(iVar1);
    mmc_set_lun();
    if (piVar4 == (int *)0x0) {
      _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,s_app_aboot_aboot_c_8f65add4,
                   0x4eb,0x8f658624);
    }
    iVar1 = mmc_read((int)lVar12,(int)((ulonglong)lVar12 >> 0x20),piVar4,uRam8f69bc54);
    if (iVar1 != 0) {
LAB_8f625828:
      app_info_LHASH_COMP(piVar4);
      goto LAB_8f6255d0;
    }
    if ((*piVar4 != 0x6c655342) || (piVar4[1] != 0x10001)) {
      _dprintf(0x8f65b1fc);
      _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,s_app_aboot_aboot_c_8f65add4,
                   0x4fb,s_card_size_sec__gt__0_8f654640 + 0x10);
      goto LAB_8f625828;
    }
    uVar5 = piVar4[3];
    if (-1 < (int)uVar5) goto LAB_8f625828;
    app_info_LHASH_COMP(piVar4);
    if ((uVar5 & 0x40000000) != 0) goto LAB_8f6255d0;
    iRam8f69ccbc = 1;
LAB_8f625664:
    iRam8f698c34 = 0;
  }
  iVar1 = memcmp(0x8f6ff000,0x8f65b258,8);
  if (iVar1 == 0) {
    iVar1 = -0x70901000;
LAB_8f625cb0:
    uVar11 = *(undefined4 *)(iVar1 + 0xc);
    uVar10 = *(undefined4 *)(iVar1 + 0x20);
    uVar3 = bam_interrupt_handler();
    boot_linux(uVar11,uVar10,iVar1 + 0x40,uVar3,*(undefined4 *)(iVar1 + 0x14),
                 *(undefined4 *)(iVar1 + 0x10));
    uVar3 = 0;
  }
  else {
    if (iRam8f69ccbc == 0) {
      pcVar9 = s_fastboot_8f65c66c + 4;
    }
    else {
      iVar1 = board_platform_id();
      pcVar9 = s_fastboot_8f65c66c + 4;
      if (iVar1 == 0) {
        pcVar9 = s_recovery_8f6542f4;
      }
    }
    uVar3 = partition_get_index(pcVar9);
    lVar12 = partition_get_offset();
    if (lVar12 == 0) {
      _dprintf(0x8f65b264,pcVar9);
      uVar3 = 0xffffffff;
      goto LAB_8f625764;
    }
    partition_get_lun(uVar3);
    mmc_set_lun();
    iVar1 = mmc_read((int)lVar12,(int)((ulonglong)lVar12 >> 0x20),0x8f698c40,uRam8f69bc54);
    if (iVar1 != 0) {
      _dprintf(&LAB_8f65b284);
      uVar3 = 0xffffffff;
      goto LAB_8f625764;
    }
    iVar1 = memcmp(0x8f698c40,0x8f65b258,8);
    if (iVar1 != 0) {
      _dprintf(0x8f65b2ac);
      uVar3 = 4;
      goto LAB_8f625764;
    }
    if ((uRam8f698c64 != 0) && (uRam8f698c64 != uRam8f69bc54)) {
      if (0x1000 < uRam8f698c64) {
        _dprintf(0x8f65b2d0);
        uVar3 = 0xffffffff;
        goto LAB_8f625764;
      }
      uRam8f698c28 = uRam8f698c64 - 1;
      uRam8f69bc54 = uRam8f698c64;
    }
    local_40 = ~uRam8f698c28;
    local_48 = local_40 & uRam8f698c28 + uRam8f698c48;
    if (local_48 < uRam8f698c48) {
      local_48 = 0xffffffff;
    }
    local_50 = uRam8f698c28 + uRam8f698c50 & local_40;
    if (local_50 < uRam8f698c50) {
      local_50 = 0xffffffff;
    }
    local_40 = uRam8f698c28 + uRam8f698c58 & local_40;
    if (local_40 < uRam8f698c58) {
      local_40 = 0xffffffff;
    }
    uVar5 = target_get_scratch_address();
    memmove(uVar5,0x8f698c40,uRam8f69bc54);
    uRam8f698e7f = 0;
    if ((char)(CARRY4(local_48,uRam8f69bc54) + CARRY4(local_48 + uRam8f69bc54,local_50) +
              CARRY4(local_48 + uRam8f69bc54 + local_50,local_40)) != '\0') {
      _dprintf(&LAB_8f65b2ec,0x589,s_app_aboot_aboot_c_8f65add4);
      uVar3 = 0xffffffff;
      goto LAB_8f625764;
    }
    iVar1 = local_48 + uRam8f69bc54;
    boot_verifier_init();
    local_40 = iVar1 + local_50 + local_40;
    if (~uVar5 < local_40) {
LAB_8f625d24:
      _dprintf(s_Boot_image_buffer_address_overla_8f65b468);
      uVar3 = 0xffffffff;
      goto LAB_8f625764;
    }
    if (uVar5 < 0x8f600000) {
      if (target_is_emmc_boot < (code *)(uVar5 + local_40)) goto LAB_8f625d24;
    }
    else if (uVar5 < 0x8f800000) goto LAB_8f625d24;
    iVar1 = board_platform_id();
    if (iVar1 != 0) {
      partition_find_active_slot();
    }
    bs_set_timestamp(4);
    iVar1 = target_get_max_flash_size();
    if (iVar1 - uRam8f69bc54 < local_40) {
      _dprintf(0x8f65b330);
      uVar3 = 0xffffffff;
      goto LAB_8f625764;
    }
    iVar1 = mmc_read((int)(lVar12 + (ulonglong)uRam8f69bc54),
                         (int)(lVar12 + (ulonglong)uRam8f69bc54 >> 0x20),uVar5 + uRam8f69bc54,
                         local_40 - uRam8f69bc54);
    if (iVar1 != 0) {
      _dprintf(&LAB_8f65b360);
      uVar3 = 0xffffffff;
      goto LAB_8f625764;
    }
    board_platform_id();
    bs_set_timestamp(5);
    iVar1 = arm_data_abort_h[...]();
    if ((iVar1 != 0) && (iRam8f674850 == 0)) {
      uVar7 = uVar5 + local_40;
      if (~uVar7 < uRam8f69bc54) {
LAB_8f625d48:
        _dprintf(s_Signature_read_buffer_address_ov_8f65b4a4);
        uVar3 = 0xffffffff;
        goto LAB_8f625764;
      }
      if (uVar7 < 0x8f600000) {
        if (target_is_emmc_boot < (code *)(uVar7 + uRam8f69bc54)) goto LAB_8f625d48;
      }
      else if (uVar7 < 0x8f800000) goto LAB_8f625d48;
      iVar1 = mmc_read((int)(lVar12 + (ulonglong)local_40),
                           (int)(lVar12 + (ulonglong)local_40 >> 0x20));
      if (iVar1 != 0) {
        _dprintf(0x8f65b380);
        uVar3 = 0xffffffff;
        goto LAB_8f625764;
      }
      verify_signed_bootimg(uVar5,local_40);
    }
    iVar1 = board_platform_id();
    if ((iVar1 == 1) && (iRam8f698c34 == 0)) {
      display_bootverify_option_menu_renew();
      display_bootverify_menu_renew();
    }
    iVar1 = target_get_vb_version();
    if (iVar1 == 2) {
      FUN_8f61001c(uVar5);
      iVar1 = send_rot_command(iRam8f674850);
      if (iVar1 == 0) {
        _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,s_app_aboot_aboot_c_8f65add4,
                     0x61a,s_card_size_sec__gt__0_8f654640 + 0x10);
      }
    }
    iVar1 = is_gzip_package(uVar5 + uRam8f69bc54,uRam8f698c48);
    uVar7 = uRam8f69bc54;
    if (iVar1 == 0) {
      iVar2 = uVar5 + uRam8f69bc54;
      iVar1 = strncmp(iVar2,0x8f65b3d4,0x10);
      uVar8 = uRam8f698c48;
      if (iVar1 == 0) {
        local_30 = *(undefined4 *)(iVar2 + 0x10);
        iVar2 = uVar5 + uVar7 + 0x14;
        iVar1 = 0x14;
      }
      else {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = target_get_max_flash_size();
      iVar2 = uVar5 + local_40 + uVar7;
      iVar1 = decompress(uVar5 + uRam8f69bc54,uRam8f698c48,iVar2,(iVar1 - local_40) - uRam8f69bc54
                           ,&local_30,&local_34);
      if (iVar1 != 0) {
        _dprintf(0x8f65b3ac);
        _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,s_app_aboot_aboot_c_8f65add4,
                     0x62c,s_card_size_sec__gt__0_8f654640 + 0x10);
      }
      iVar1 = 0;
      uVar8 = local_34;
    }
    if (*(int *)(iVar2 + 0x38) == 0x644d5241) {
      uVar3 = 0x80000;
      uRam8f698c4c = 0x80000;
    }
    else {
      uRam8f698c4c = 0x80008000;
      uVar3 = 0x80008000;
    }
    uRam8f698c54 = 0x82300000;
    pcRam8f698c60 = (code *)0x82100000;
    uRam8f698c4c = ERR_put_error(uVar3);
    uRam8f698c54 = ERR_put_error(uRam8f698c54);
    pcRam8f698c60 = (code *)ERR_put_error(pcRam8f698c60);
    uVar7 = uVar8 + uRam8f698c28 & ~uRam8f698c28;
    if (uVar7 < uVar8) {
      uVar7 = 0xffffffff;
    }
    if (uVar7 <= ~uRam8f698c4c) {
      if (uRam8f698c4c < 0x8f600000) {
        if (uVar7 + uRam8f698c4c < 0x8f600001) {
LAB_8f625b80:
          iVar6 = check_ddr_addr_range_bound(uRam8f698c4c,uVar7);
          if ((iVar6 == 0) && (local_50 <= ~uRam8f698c54)) {
            if (uRam8f698c54 < 0x8f600000) {
              if (local_50 + uRam8f698c54 < 0x8f600001) {
LAB_8f625bcc:
                iVar6 = check_ddr_addr_range_bound(uRam8f698c54,local_50);
                if (iVar6 == 0) {
                  memmove(uRam8f698c4c,iVar2,uVar7);
                  memmove(uRam8f698c54,uVar5 + local_48 + uRam8f69bc54,uRam8f698c50);
                  if (local_48 <= ~(uint)pcRam8f698c60) {
                    if (pcRam8f698c60 < target_is_emmc_boot) {
                      if (pcRam8f698c60 + local_48 < target_is_emmc_boot) goto LAB_8f625c3c;
                    }
                    else if ((code *)0x8f7fffff < pcRam8f698c60) {
LAB_8f625c3c:
                      iVar2 = check_ddr_addr_range_bound(pcRam8f698c60,local_48);
                      if (iVar2 == 0) {
                        iVar1 = dev_tree_appended(uVar5 + iVar1 + uRam8f69bc54,uRam8f698c48,local_30,
                                             pcRam8f698c60);
                        if (iVar1 == 0) {
                          _dprintf(s_ERROR__Appended_Device_Tree_Blob_8f65b43c);
                          uVar3 = 0xffffffff;
                          goto LAB_8f625764;
                        }
                        if (((iRam8f69ccbc == 0) || (iRam8f674850 != 0)) || (iRam8f674854 != 0)) {
                          iVar1 = -0x709673c0;
                        }
                        else {
                          target_load_ssd_keystore();
                          iVar1 = -0x709673c0;
                        }
                        goto LAB_8f625cb0;
                      }
                    }
                  }
                  _dprintf(s_Device_tree_addresses_are_not_va_8f65b414);
                  uVar3 = 0xffffffff;
                  goto LAB_8f625764;
                }
              }
            }
            else if (0x8f7fffff < uRam8f698c54) goto LAB_8f625bcc;
          }
        }
      }
      else if (0x8f7fffff < uRam8f698c4c) goto LAB_8f625b80;
    }
    _dprintf(s_kernel_ramdisk_addresses_are_not_8f65b3e8);
    uVar3 = 0xffffffff;
  }
LAB_8f625764:
  if (local_2c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}




/* 0x8f625fcc | 288 bytes | write_device_info_mmc | matched */
void write_device_info_mmc()
{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  
  iVar1 = iRam8f69d50c;
  if (iRam8f674934 == 0) {
    pcVar2 = s_aboot_8f6542cc;
  }
  else {
    pcVar2 = (char *)0x8f65b180;
  }
  uVar3 = partition_get_index(pcVar2);
  lVar7 = partition_get_offset();
  if (lVar7 != 0) {
    partition_get_lun(uVar3);
    mmc_set_lun();
    lVar8 = partition_get_size(uVar3);
    uVar4 = mmc_get_device_blocksize();
    if (iRam8f674934 == 0) {
      uVar5 = (uint)(lVar7 + lVar8);
      iVar6 = mmc_write(uVar5 - uVar4,
                           (int)((ulonglong)(lVar7 + lVar8) >> 0x20) - (uint)(uVar5 < uVar4),uVar4,
                           uRam8f6b43cc);
    }
    else {
      iVar6 = mmc_write((int)lVar7,(int)((ulonglong)lVar7 >> 0x20),uVar4,uRam8f6b43cc);
    }
    if (iVar6 != 0) {
      _dprintf(s_ERROR__Cannot_write_device_info_8f65b4e4);
      _panic();
    }
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}




/* 0x8f6260ec | 316 bytes | read_device_info_mmc | matched */
void read_device_info_mmc()
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  
  iVar1 = iRam8f69d50c;
  iVar2 = partition_get_index(0x8f65b180);
  if (iVar2 < 0) {
    iRam8f674934 = 0;
    iVar2 = partition_get_index(s_aboot_8f6542cc);
  }
  lVar5 = partition_get_offset(iVar2);
  if (lVar5 != 0) {
    partition_get_lun(iVar2);
    mmc_set_lun();
    lVar6 = partition_get_size(iVar2);
    uVar3 = mmc_get_device_blocksize();
    if (iRam8f674934 == 0) {
      uVar4 = (uint)(lVar5 + lVar6);
      iVar2 = mmc_read(uVar4 - uVar3,
                           (int)((ulonglong)(lVar5 + lVar6) >> 0x20) - (uint)(uVar4 < uVar3),
                           uRam8f6b43cc,uVar3);
    }
    else {
      iVar2 = mmc_read((int)lVar5,(int)((ulonglong)lVar5 >> 0x20),uRam8f6b43cc,uVar3);
    }
    if (iVar2 != 0) {
      _dprintf(s_ERROR__Cannot_read_device_info_8f65b508);
      _panic();
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f626228 | 336 bytes | write_device_info_flash | matched */
void write_device_info_flash(param_1)
undefined4 param_1;
{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar1 = iRam8f69d50c;
  iVar2 = memalign(0x1000,0x1000);
  if (iVar2 == 0) {
    _dprintf(s_Failed_to_allocate_memory_for_de_8f65b528);
    _panic();
  }
  iRam8f6b43cc = iVar2;
  iVar3 = board_platform_id();
  if (iVar3 == 0) {
    if (iVar1 == iRam8f69d50c) {
      pcVar4 = s_ERROR__Partition_table_not_found_8f65b55c;
LAB_8f6262fc:
      _dprintf(pcVar4);
      return;
    }
  }
  else {
    iVar3 = ptable_find(iVar3,0x8f65b180);
    if (iVar3 == 0) {
      if (iVar1 == iRam8f69d50c) {
        pcVar4 = s_ERROR__No_devinfo_partition_foun_8f65b580;
        goto LAB_8f6262fc;
      }
    }
    else {
      memset(iVar2,0,0x1000);
      memmove(iVar2,param_1,0xe4);
      iVar3 = flash_write(iVar3,0,iRam8f6b43cc,uRam8f69bc54);
      if (iVar3 == 0) {
        if (iVar1 == iRam8f69d50c) {
          app_info_LHASH_COMP(iVar2);
          return;
        }
      }
      else if (iVar1 == iRam8f69d50c) {
        pcVar4 = s_ERROR__Cannot_write_device_info_8f65b4e4;
        goto LAB_8f6262fc;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f626ad0 | 360 bytes | write_device_info | matched */
void write_device_info(param_1)
undefined4 param_1;
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  iVar2 = is_vb_le_enabled();
  if ((iVar2 == 0) || (iVar2 = is_secure_boot_enable(), iVar2 == 0)) {
    iVar2 = app_info_LHASH_COMP();
    if (iVar2 == 0) {
      if (iVar1 == iRam8f69d50c) {
        write_device_info_flash(param_1);
        return;
      }
    }
    else {
      iVar2 = memalign(0x1000,0x1000);
      if (iVar2 == 0) {
        _dprintf(s_Failed_to_allocate_memory_for_de_8f65b528);
        _panic();
      }
      iRam8f6b43cc = iVar2;
      memmove(iVar2,param_1,0xe4);
      iVar3 = target_get_vb_version();
      if ((iVar3 == 2) && (iVar3 = is_secure_boot_enable(), iVar3 != 0)) {
        iVar3 = read_device_info_rpmb(iVar2,0x1000);
        if (iVar3 < 0) {
          _panic();
        }
      }
      else {
        write_device_info_mmc(iVar2);
      }
      if (iVar1 == iRam8f69d50c) {
        app_info_LHASH_COMP(iVar2);
        return;
      }
    }
  }
  else if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f626e34 | 84 bytes | reset_device_info | matched */
void reset_device_info()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  _dprintf(s_reset_device_info_called__8f65b720);
  uRam8f674854 = 0;
  if (iVar1 == iRam8f69d50c) {
    write_device_info();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f626e88 | 84 bytes | set_device_root | matched */
void set_device_root()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  _dprintf(s_set_device_root_called__8f65b73c);
  uRam8f674854 = 1;
  if (iVar1 == iRam8f69d50c) {
    write_device_info();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f626edc | 120 bytes | set_device_unlock_value | matched */
void set_device_unlock_value(param_1, param_2)
int param_1; undefined4 param_2;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  uVar2 = param_2;
  if (((param_1 != 0) && (iVar3 = target_get_vb_version(), uVar2 = uRam8f674850, iVar3 == 2)) &&
     (param_1 == 1)) {
    uRam8f674858 = param_2;
  }
  uRam8f674850 = uVar2;
  if (iVar1 == iRam8f69d50c) {
    write_device_info(s_ANDROID_BOOT__8f674840);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f626f54 | 76 bytes | get_product_name | matched */
void get_product_name(param_1)
undefined4 param_1;
{
  if (true) {
    BIO_snprintf(param_1,0x40,s_Display_panel___s_8f65c048 + 0x10,0x8f65aa58);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f627038 | 72 bytes | is_device_locked | matched */
undefined4 is_device_locked()
{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = 1 - uRam8f674850;
  if (1 < uRam8f674850) {
    iVar1 = 0;
  }
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f627078. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}




/* 0x8f627080 | 1016 bytes | aboot_fastboot_register_commands | matched */
void aboot_fastboot_register_commands()
{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  undefined1 auStack_6c [64];
  int local_2c;
  
  local_2c = iRam8f69d50c;
  fastboot_publish(s_product_8f65c290,0x8f65aa58);
  fastboot_publish(s_kernel_8f65c298,s_gcc_usb_hs_ahb_clk_8f653fa8 + 0x10);
  fastboot_publish(s_serialno_8f65c2a0,0x8f6b4238);
  iVar2 = app_info_LHASH_COMP();
  if (iVar2 != 0) {
    cVar1 = board_platform_id();
    iVar2 = board_platform_id();
    if (cVar1 != '\0') {
      iVar2 = iVar2 + 0x48;
      iVar6 = iRam8f627478 + 0x2c8;
      iVar10 = iRam8f627478;
      do {
        iVar8 = iVar10 + -0x288;
        iVar11 = iVar10 + -0x240;
        iVar12 = iVar10 + -0x140;
        strlcat(iVar8,iVar2,0x40);
        strlcat(iVar11,s_partition_size__8f65c2ac,0x100);
        pcVar7 = s_system_8f673d20;
        strlcat(iVar12,s_partition_type__8f65c2bc,0x100);
        iVar13 = 0;
        do {
          uVar9 = strlen(pcVar7);
          iVar4 = strncmp(pcVar7,iVar8,uVar9);
          if (iVar4 == 0) {
            strlcat(iVar10,iVar13 * 0x2c8 + -0x7098c058,0x40);
            break;
          }
          iVar13 = iVar13 + 1;
          pcVar7 = pcVar7 + 0x2c8;
        } while (iVar13 != 4);
        iVar13 = partition_get_index(iVar8);
        if (iVar13 == -1) {
          _dprintf(s_Invalid_partition_index_8f65c2cc);
        }
        else {
          lVar14 = partition_get_offset();
          if (lVar14 == 0) {
            _dprintf(s_Invalid_partition_name__s_8f65c2e8,iVar8);
          }
          else {
            partition_get_size(iVar13);
            BIO_snprintf(iVar10 + -0x40,0x40,0x8f65c304);
          }
        }
        uVar5 = strlcat(iVar11,iVar8,0x100);
        if (0xff < uVar5) {
          _dprintf(s_partition_size_name_truncated_8f65c310);
          break;
        }
        uVar5 = strlcat(iVar12,iVar8,0x100);
        if (0xff < uVar5) {
          _dprintf(s_partition_type_name_truncated_8f65c330);
          break;
        }
        fastboot_publish(iVar11,iVar10 + -0x40);
        iVar8 = iVar10 + 0x2c8;
        fastboot_publish(iVar12,iVar10);
        iVar2 = iVar2 + 0x98;
        iVar10 = iVar8;
      } while (iVar8 != (uint)(byte)(cVar1 - 1) * 0x2c8 + iVar6);
    }
  }
  iVar2 = board_platform_id();
  if (iVar2 != 0) {
    publish_getvar_multislot_vars();
  }
  uVar3 = target_get_max_flash_size();
  uVar9 = 0x8f65ad9c;
  BIO_snprintf(0x8f6b43d0,0x40,0x8f65c350,uVar3);
  fastboot_publish(s_max_download_size_8f65c358,0x8f6b43d0);
  BIO_snprintf(0x8f6b438c,0x40,0x8f65ad1c,uRam8f67485c);
  fastboot_publish(s_charger_screen_enabled_8f65c36c,0x8f6b438c);
  fastboot_publish(s_off_mode_charge_8f65c384,0x8f6b438c);
  BIO_snprintf(0x8f6b41f8,0x40,s_Display_panel___s_8f65c048 + 0x10,0x8f674860);
  fastboot_publish(s_display_panel_8f65c394,0x8f6b41f8);
  fastboot_publish(s_version_bootloader_8f65c3a4,0x8f6748a0);
  fastboot_publish(s_version_baseband_8f65c3b8,0x8f6748e0);
  iVar2 = is_secure_boot_enable();
  uVar3 = uVar9;
  if (iVar2 != 0) {
    uVar3 = 0x8f65ad98;
  }
  fastboot_publish(s_secure_8f65c3cc,uVar3);
  if (iRam8f674850 != 0) {
    uVar9 = 0x8f65ad98;
  }
  fastboot_publish(s_unlocked_8f657c18,uVar9);
  smem_get_hw_platform_name(auStack_6c,0x40);
  iVar2 = app_info_LHASH_COMP();
  uVar9 = 0x8f657bf0;
  if (iVar2 == 0) {
    uVar9 = 0x8f657bf8;
  }
  BIO_snprintf(0x8f6b4248,0x40,s__s__s_8f65c3d4,auStack_6c,uVar9);
  fastboot_publish(s_variant_8f65c3dc,0x8f6b4248);
  update_battery_status();
  fastboot_publish(s_battery_voltage_8f65c3e4,0x8f6b434c);
  fastboot_publish(s_battery_soc_ok_8f65c3f4,0x8f6b41b8);
  if (local_2c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




