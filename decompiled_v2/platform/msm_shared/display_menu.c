/* Decompiled from stock aboot.bin — platform/msm_shared/display_menu.c
 * 9 functions (9 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/display_menu.c
 */

/* 0x8f61085c | 148 bytes | set_message_factor | matched */
void set_message_factor()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  board_platform_id();
  uRam8f673a2c = board_platform_id();
  uRam8f673a2c = uRam8f673a2c / 0x28;
  if (uRam8f673a2c < 2) {
    iRam8f673a28 = 2;
    uRam8f673a2c = 1;
  }
  else {
    iRam8f673a28 = uRam8f673a2c << 1;
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f6108f0 | 228 bytes | str_align_right | matched */
undefined4 str_align_right(param_1, param_2)
int param_1; int param_2;
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = iRam8f69d50c;
  iVar2 = board_platform_id();
  if ((iVar2 != 0) && (iVar3 = malloc(), iVar3 != 0)) {
    memset(iVar3,0,iVar2);
    uVar4 = __udivsi3(iVar2,param_2);
    uVar5 = strlen(param_1);
    if (uVar5 < uVar4) {
      if (param_2 == 1) {
        iVar7 = (uVar4 - 1) - uVar5;
      }
      else {
        iVar7 = uVar4 - uVar5;
      }
      if (0 < iVar7) {
        iVar6 = 0;
        do {
          iVar6 = iVar6 + 1;
          strlcat(iVar3,s___sNumber_s__8f66bf30 + 0xc,iVar2);
        } while (iVar6 != iVar7);
      }
      strlcat(iVar3,param_1,iVar2);
      param_1 = iVar3;
    }
    else {
      app_info_LHASH_COMP(iVar3);
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1);
}




/* 0x8f6109d4 | 76 bytes | wait_for_exit | matched */
void wait_for_exit()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  kmain(uRam8f610a20);
  uRam8f688d54 = 1;
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f610ac0 | 516 bytes | display_bootverify_menu_renew | matched */
void display_bootverify_menu_renew()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  mutex_acquire(0x8f688db0);
  while (iRam8f688da8 == 0) {
    mutex_release(uRam8f610858);
    thread_sleep(10);
    mutex_acquire(uRam8f610858);
  }
  mutex_release(uRam8f610858);
  uRam8f688d50 = 0;
  fbcon_clear();
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  app_info_LHASH_COMP();
  return;
}



/* 0x8f610af8 | 892 bytes | display_bootverify_menu_renew | matched */
void display_bootverify_menu_renew(param_1, param_2)
int param_1; int param_2;
{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint local_110;
  undefined1 auStack_10c [8];
  char local_104 [4];
  char acStack_100 [4];
  char local_fc [4];
  char acStack_f8 [4];
  char acStack_f4 [4];
  undefined2 local_f0;
  undefined1 auStack_ec [64];
  char local_ac;
  char local_ab [127];
  int local_2c;
  
  local_2c = iRam8f69d50c;
  memset(auStack_ec,0,0x40);
  memset(&local_ac,0,0x80);
  local_110 = 0;
  local_104[0] = s_Start__gt__8f657b8c[0];
  local_104[1] = s_Start__gt__8f657b8c[1];
  local_104[2] = s_Start__gt__8f657b8c[2];
  local_104[3] = s_Start__gt__8f657b8c[3];
  acStack_100[0] = s_Start__gt__8f657b8c[4];
  acStack_100[1] = s_Start__gt__8f657b8c[5];
  acStack_100[2] = s_Start__gt__8f657b8c[6];
  acStack_100[3] = s_Start__gt__8f657b8c[7];
  local_fc[0] = s_Continue_boot_8f657b94[0];
  local_fc[1] = s_Continue_boot_8f657b94[1];
  local_fc[2] = s_Continue_boot_8f657b94[2];
  local_fc[3] = s_Continue_boot_8f657b94[3];
  acStack_f8[0] = s_Continue_boot_8f657b94[4];
  acStack_f8[1] = s_Continue_boot_8f657b94[5];
  acStack_f8[2] = s_Continue_boot_8f657b94[6];
  acStack_f8[3] = s_Continue_boot_8f657b94[7];
  acStack_f4[0] = s_Continue_boot_8f657b94[8];
  acStack_f4[1] = s_Continue_boot_8f657b94[9];
  acStack_f4[2] = s_Continue_boot_8f657b94[10];
  acStack_f4[3] = s_Continue_boot_8f657b94[0xb];
  local_f0 = (undefined2)_GHIDRA_FIELD(s_Continue_boot_8f657b94, 12, uint);
  fbcon_clear();
  memset(param_1,0,0x54);
  pcVar2 = (char *)str_align_right(local_104,uRam8f673a28);
  uVar7 = uRam8f673a28;
  if (pcVar2 != (char *)0x0) {
    cVar1 = *pcVar2;
    pcVar4 = pcVar2;
    while (cVar1 != '\0') {
      fbcon_putc_factor(cVar1,2,uVar7);
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
    }
    app_info_LHASH_COMP(pcVar2);
  }
  pcVar2 = (char *)str_align_right(local_fc,uRam8f673a2c);
  uVar7 = uRam8f673a2c;
  if (pcVar2 != (char *)0x0) {
    cVar1 = *pcVar2;
    pcVar4 = pcVar2;
    while (cVar1 != '\0') {
      fbcon_putc_factor(cVar1,2,uVar7);
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
    }
    app_info_LHASH_COMP(pcVar2);
  }
  uVar7 = uRam8f673a2c;
  pcVar2 = s__lt__More_options_8f657b60;
  cVar1 = '\n';
  do {
    fbcon_putc_factor(cVar1,0,uVar7);
    uVar6 = uRam8f673a2c;
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  } while (cVar1 != '\0');
  pcVar2 = s_press_VOLUME_keys_8f657b74;
  cVar1 = 'p';
  do {
    fbcon_putc_factor(cVar1,3,uVar6);
    uVar7 = uRam8f673a2c;
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  } while (cVar1 != '\0');
  pcVar2 = *(char **)(param_2 * 0xc + -0x7098c5cc);
  if (pcVar2 != (char *)0x0) {
    cVar1 = *pcVar2;
    while (cVar1 != '\0') {
      fbcon_putc_factor(cVar1,0,uVar7);
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
    }
  }
  uVar7 = uRam8f673a2c;
  pcVar2 = *(char **)(param_2 * 0xc + -0x7098c5c8);
  if (pcVar2 != (char *)0x0) {
    uVar6 = *(undefined4 *)(param_2 * 0xc + -0x7098c5d0);
    cVar1 = *pcVar2;
    while (cVar1 != '\0') {
      fbcon_putc_factor(cVar1,uVar6,uVar7);
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
    }
  }
  if (param_2 == 0) {
    iVar3 = get_boot_fingerprint(&local_110);
    if ((iVar3 != 0) && (strlcpy(auStack_ec,iVar3,local_110), local_110 != 0)) {
      uVar5 = 0;
      do {
        if (local_110 - 1 == uVar5) {
          BIO_snprintf(auStack_10c,8,0x8f657b50,auStack_ec[uVar5]);
        }
        else {
          BIO_snprintf(auStack_10c,8,0x8f657b58,auStack_ec[uVar5]);
        }
        uVar5 = uVar5 + 1;
        strlcat(&local_ac,auStack_10c,0x80);
      } while (uVar5 < local_110);
    }
    uVar7 = uRam8f673a2c;
    pcVar2 = (char *)0x8f657b88;
    cVar1 = 'I';
    do {
      fbcon_putc_factor(cVar1,0,uVar7);
      uVar6 = uRam8f673a2c;
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
    } while (cVar1 != '\0');
    if (local_ac != '\0') {
      pcVar2 = &local_ac;
      do {
        fbcon_putc_factor(local_ac,0,uVar6);
        pcVar2 = pcVar2 + 1;
        local_ac = *pcVar2;
      } while (local_ac != '\0');
    }
  }
  else if (param_2 == 8) {
    uVar7 = 30000;
    pcVar2 = s_If_power_key_is_not_pressed__You_8f657b04;
    goto LAB_8f610d24;
  }
  pcVar2 = s_If_no_key_pressed__Your_device_w_8f657ac8;
  uVar7 = 5000;
LAB_8f610d24:
  uVar6 = uRam8f673a2c;
  cVar1 = *pcVar2;
  iVar3 = iRam8f69d50c;
  while (iRam8f69d50c = iVar3, cVar1 != '\0') {
    fbcon_putc_factor(cVar1,0,uVar6);
    pcVar2 = pcVar2 + 1;
    iVar3 = iRam8f69d50c;
    cVar1 = *pcVar2;
  }
  *(int *)(param_1 + 0x44) = param_2;
  *(undefined4 *)(param_1 + 0x48) = uVar7;
  if (local_2c == iVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f610e74 | 308 bytes | display_bootverify_option_menu_renew | matched */
void display_bootverify_option_menu_renew(param_1)
int param_1;
{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = iRam8f69d50c;
  pcVar5 = s_Options_menu__8f657ba4;
  fbcon_clear();
  memset(param_1,0,0x54);
  uVar4 = uRam8f673a28;
  cVar2 = 'O';
  do {
    fbcon_putc_factor(cVar2,0,uVar4);
    uVar3 = uRam8f673a2c;
    pcVar5 = pcVar5 + 1;
    cVar2 = *pcVar5;
  } while (cVar2 != '\0');
  pcVar5 = s_Press_volume_key_to_select__and_p_8f657bb4;
  cVar2 = 'P';
  do {
    fbcon_putc_factor(cVar2,0,uVar3);
    pcVar5 = pcVar5 + 1;
    cVar2 = *pcVar5;
  } while (cVar2 != '\0');
  iVar6 = 0;
  iVar7 = param_1;
  do {
    FUN_8f629650(0);
    uVar3 = board_foundry_id();
    uVar4 = uRam8f673a2c;
    pcVar5 = *(char **)((int)&PTR_s_Power_off_8f65780c + iVar6);
    *(undefined4 *)(param_1 + iVar6) = uVar3;
    cVar2 = *pcVar5;
    while (cVar2 != '\0') {
      fbcon_putc_factor(cVar2,0,uVar4);
      pcVar5 = pcVar5 + 1;
      cVar2 = *pcVar5;
    }
    uVar4 = board_platform_id();
    iVar6 = iVar6 + 4;
    *(undefined4 *)(iVar7 + 0x28) = uVar4;
    uVar4 = board_foundry_id();
    *(undefined4 *)(iVar7 + 0x14) = uVar4;
    iVar7 = iVar7 + 4;
  } while (iVar6 != 0x14);
  FUN_8f629650(0);
  iVar6 = iRam8f69d50c;
  *(undefined4 *)(param_1 + 0x3c) = 5;
  *(undefined4 *)(param_1 + 0x44) = 3;
  *(undefined4 *)(param_1 + 0x40) = 5;
  if (iVar1 != iVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x8f610fa8 | 972 bytes | display_fastboot_menu_renew | matched */
void display_fastboot_menu_renew(param_1)
int param_1;
{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 auStack_e4 [64];
  char local_a4;
  char local_a3 [127];
  int local_24;
  
  uVar5 = *(uint *)(param_1 + 0x40);
  local_24 = iRam8f69d50c;
  fbcon_clear();
  memset(param_1,0,0x54);
  if (uVar5 == 0) {
    uVar6 = 7;
  }
  else if (uVar5 < 3) {
    uVar6 = 6;
  }
  else {
    uVar6 = 0;
  }
  FUN_8f629650(uVar6);
  uVar1 = uRam8f673a28;
  pcVar4 = (&PTR_s_START_8f657fa8)[uVar5];
  cVar2 = *pcVar4;
  while (cVar2 != '\0') {
    fbcon_putc_factor(cVar2,uVar6,uVar1);
    pcVar4 = pcVar4 + 1;
    cVar2 = *pcVar4;
  }
  FUN_8f629650(uVar6);
  uVar6 = uRam8f673a2c;
  pcVar4 = s_Press_volume_key_to_select__and_p_8f657cbc;
  cVar2 = '\n';
  do {
    fbcon_putc_factor(cVar2,0,uVar6);
    uVar1 = uRam8f673a2c;
    pcVar4 = pcVar4 + 1;
    cVar2 = *pcVar4;
  } while (cVar2 != '\0');
  pcVar4 = s_FASTBOOT_MODE_8f657cfc;
  cVar2 = 'F';
  do {
    fbcon_putc_factor(cVar2,6,uVar1);
    pcVar4 = pcVar4 + 1;
    cVar2 = *pcVar4;
  } while (cVar2 != '\0');
  get_product_name(auStack_e4);
  BIO_snprintf(&local_a4,0x80,s_PRODUCT_NAME____s_8f657c24,auStack_e4);
  uVar6 = uRam8f673a2c;
  if (local_a4 != '\0') {
    pcVar4 = &local_a4;
    cVar2 = local_a4;
    do {
      fbcon_putc_factor(cVar2,0,uVar6);
      pcVar4 = pcVar4 + 1;
      cVar2 = *pcVar4;
    } while (cVar2 != '\0');
  }
  memset(auStack_e4,0,0x40);
  smem_get_hw_platform_name(auStack_e4,0x40);
  iVar3 = app_info_LHASH_COMP();
  uVar6 = 0x8f657bf8;
  if (iVar3 != 0) {
    uVar6 = 0x8f657bf0;
  }
  BIO_snprintf(&local_a4,0x80,s_VARIANT____s__s_8f657c38,auStack_e4,uVar6);
  uVar1 = uRam8f673a2c;
  if (local_a4 != '\0') {
    pcVar4 = &local_a4;
    cVar2 = local_a4;
    do {
      fbcon_putc_factor(cVar2,0,uVar1);
      pcVar4 = pcVar4 + 1;
      cVar2 = *pcVar4;
    } while (cVar2 != '\0');
  }
  memset(auStack_e4,0,0x40);
  fastboot_publish(auStack_e4);
  BIO_snprintf(&local_a4,0x80,s_BOOTLOADER_VERSION____s_8f657c4c,auStack_e4,uVar6);
  uVar6 = uRam8f673a2c;
  if (local_a4 != '\0') {
    pcVar4 = &local_a4;
    cVar2 = local_a4;
    do {
      fbcon_putc_factor(cVar2,0,uVar6);
      pcVar4 = pcVar4 + 1;
      cVar2 = *pcVar4;
    } while (cVar2 != '\0');
  }
  memset(auStack_e4,0,0x40);
  FUN_8f626fec(auStack_e4);
  BIO_snprintf(&local_a4,0x80,s_BASEBAND_VERSION____s_8f657c68,auStack_e4);
  uVar6 = uRam8f673a2c;
  if (local_a4 != '\0') {
    pcVar4 = &local_a4;
    cVar2 = local_a4;
    do {
      fbcon_putc_factor(cVar2,0,uVar6);
      pcVar4 = pcVar4 + 1;
      cVar2 = *pcVar4;
    } while (cVar2 != '\0');
  }
  memset(auStack_e4,0,0x40);
  target_serialno(auStack_e4);
  BIO_snprintf(&local_a4,0x80,s_SERIAL_NUMBER____s_8f657c80,auStack_e4);
  uVar6 = uRam8f673a2c;
  if (local_a4 != '\0') {
    pcVar4 = &local_a4;
    cVar2 = local_a4;
    do {
      fbcon_putc_factor(cVar2,0,uVar6);
      pcVar4 = pcVar4 + 1;
      cVar2 = *pcVar4;
    } while (cVar2 != '\0');
  }
  iVar3 = is_secure_boot_enable();
  pcVar4 = s_disabled_8f657c04;
  if (iVar3 != 0) {
    pcVar4 = s_enabled_8f657bfc;
  }
  BIO_snprintf(&local_a4,0x80,s_SECURE_BOOT____s_8f657c94,pcVar4);
  uVar6 = uRam8f673a2c;
  if (local_a4 != '\0') {
    pcVar4 = &local_a4;
    cVar2 = local_a4;
    do {
      fbcon_putc_factor(cVar2,0,uVar6);
      pcVar4 = pcVar4 + 1;
      cVar2 = *pcVar4;
    } while (cVar2 != '\0');
  }
  iVar3 = is_device_locked();
  pcVar4 = s_unlocked_8f657c18;
  if (iVar3 != 0) {
    pcVar4 = s_locked_8f657c10;
  }
  BIO_snprintf(&local_a4,0x80,s_DEVICE_STATE____s_8f657ca8,pcVar4);
  uVar6 = uRam8f673a2c;
  if (local_a4 != '\0') {
    pcVar4 = &local_a4;
    do {
      fbcon_putc_factor(local_a4,6,uVar6);
      pcVar4 = pcVar4 + 1;
      local_a4 = *pcVar4;
    } while (local_a4 != '\0');
  }
  iVar3 = iRam8f69d50c;
  *(uint *)(param_1 + 0x40) = uVar5;
  *(undefined4 *)(param_1 + 0x44) = 5;
  *(undefined4 *)(param_1 + 0x3c) = 5;
  if (local_24 == iVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f611374 | 92 bytes | msg_lock_init | matched */
void msg_lock_init()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (iRam8f688d54 == 0) {
    if (true) {
      wait_for_exit();
      return;
    }
  }
  else if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f6113b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f61147c | 328 bytes | display_bootverify_option_menu_renew | matched */
void display_bootverify_option_menu_renew(param_1)
undefined4 param_1;
{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam8f69d50c;
  set_message_factor();
  if (iRam8f688d54 == 0) {
    wait_for_exit();
  }
  mutex_acquire(0x8f688db0);
  uRam8f688dac = uRam8f688d9c;
  display_bootverify_menu_renew(0x8f688d58,param_1);
  mutex_release(0x8f688db0);
  iVar1 = iRam8f69d50c;
  if (iRam8f688d50 == 0) {
    if (iVar2 == iRam8f69d50c) {
      iVar2 = thread_create(s_selectkeydetect_8f657820,select_msg_keys_detect,0x8f688d58,0x10,0x2000);
      if (iVar2 == 0) {
        if (iVar1 == iRam8f69d50c) {
          _dprintf(s_ERROR__creat_device_status_detec_8f657830);
          return;
        }
      }
      else {
        thread_resume();
        iRam8f688d50 = 1;
        if (iVar1 == iRam8f69d50c) {
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else if (iVar2 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




