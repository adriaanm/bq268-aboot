/* Decompiled from stock aboot.bin — app/aboot/fastboot.c
 * 10 functions (9 matched + 1 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/app/aboot/fastboot.c
 */

/* 0x8f626c38 | 908 bytes | cmd_getvar | matched */
void cmd_getvar(param_1)
undefined4 param_1;
{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_lr = 0;
  
  iVar1 = iRam8f69d50c;
  iVar3 = is_vb_le_enabled();
  if ((iVar3 == 0) || (iVar3 = is_secure_boot_enable(), iVar3 == 0)) {
    iVar4 = app_info_LHASH_COMP();
    iVar3 = iRam8f69d50c;
    if (iVar4 == 0) {
      if (iVar1 == iRam8f69d50c) {
        iVar1 = memalign(0x1000,0x1000);
        if (iVar1 == 0) {
          _dprintf(s_Failed_to_allocate_memory_for_de_8f65b528);
          _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,s_app_aboot_aboot_c_8f65add4
                       ,0x8ae,s_card_size_sec__gt__0_8f654640 + 0x10);
        }
        iRam8f6b43cc = iVar1;
        iVar4 = board_platform_id();
        if (iVar4 == 0) {
          if (iVar3 == iRam8f69d50c) {
            pcVar2 = s_ERROR__Partition_table_not_found_8f65b55c;
LAB_8f626a54:
            _dprintf(pcVar2);
            return;
          }
        }
        else {
          iVar4 = ptable_find(iVar4,0x8f65b180);
          if (iVar4 == 0) {
            if (iVar3 == iRam8f69d50c) {
              pcVar2 = s_ERROR__No_devinfo_partition_foun_8f65b580;
              goto LAB_8f626a54;
            }
          }
          else {
            iVar4 = flash_read_ext(iVar4,0,0,iRam8f6b43cc,uRam8f69bc54);
            if (iVar4 == 0) {
              iVar4 = memcmp(iVar1,s_ANDROID_BOOT__8f65b710,0xd);
              if (iVar4 != 0) {
                memmove(iVar1,s_ANDROID_BOOT__8f65b710,0xd);
                *(undefined4 *)(iVar1 + 0x10) = 0;
                *(undefined4 *)(iVar1 + 0x14) = 0;
                write_device_info_flash(iVar1);
              }
              memmove(param_1,iVar1,0xe4);
              if (iVar3 == iRam8f69d50c) {
                app_info_LHASH_COMP(iVar1);
                return;
              }
            }
            else if (iVar3 == iRam8f69d50c) {
              pcVar2 = s_ERROR__Cannot_write_device_info_8f65b4e4;
              goto LAB_8f626a54;
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
    }
    else {
      iVar3 = memalign(0x1000,0x1000);
      if (iVar3 == 0) {
        _dprintf(s_Failed_to_allocate_memory_for_de_8f65b528);
        _panic();
      }
      iRam8f6b43cc = iVar3;
      iVar4 = target_get_vb_version();
      if ((iVar4 == 2) && (iVar4 = is_secure_boot_enable(), iVar4 != 0)) {
        iVar4 = read_device_info_rpmb(iVar3,0x1000);
        if (iVar4 < 0) {
          _panic();
        }
      }
      else {
        read_device_info_mmc(iVar3);
      }
      iVar4 = memcmp(iVar3,s_ANDROID_BOOT__8f65b710,0xd);
      if (iVar4 != 0) {
        memmove(iVar3,s_ANDROID_BOOT__8f65b710,0xd);
        iVar4 = is_secure_boot_enable();
        if (iVar4 == 0) {
          *(undefined4 *)(iVar3 + 0x10) = 1;
          iVar5 = target_get_vb_version();
        }
        else {
          *(undefined4 *)(iVar3 + 0x10) = 0;
          iVar5 = target_get_vb_version();
        }
        if (iVar5 == 2) {
          *(uint *)(iVar3 + 0x18) = (uint)(iVar4 == 0);
        }
        *(undefined4 *)(iVar3 + 0x14) = 0;
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        iVar4 = target_get_vb_version();
        if (iVar4 == 2) {
          *(undefined4 *)(iVar3 + 0xe0) = 1;
        }
        write_device_info(iVar3);
      }
      memmove(param_1,iVar3,0xe4);
      if (iVar1 == iRam8f69d50c) {
        app_info_LHASH_COMP(iVar3);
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




/* 0x8f626fa0 | 72 bytes | fastboot_publish | matched */
void fastboot_publish(param_1)
undefined4 param_1;
{
  if (true) {
    BIO_snprintf(param_1,0x40,s_Display_panel___s_8f65c048 + 0x10,uRam8f626fe8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f626fec | 72 bytes | FUN_8f626fec | unmatched */
void FUN_8f626fec(param_1)
undefined4 param_1;
{
  if (true) {
    BIO_snprintf(param_1,0x40,s_Display_panel___s_8f65c048 + 0x10,uRam8f627034);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f627ca8 | 116 bytes | fastboot_register | matched */
void fastboot_register(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar1 = iRam8f69d50c;
  puVar3 = (undefined4 *)malloc(0x10);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = param_1;
    uVar4 = strlen(param_1);
    puVar3[3] = param_2;
    puVar2 = puVar3;
    *puVar3 = puRam8f69bc60;
    puRam8f69bc60 = puVar2;
    puVar3[2] = uVar4;
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f627d1c | 104 bytes | fastboot_publish | matched */
void fastboot_publish(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = iRam8f69d50c;
  puVar2 = (undefined4 *)malloc(0xc);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = param_2;
    *puVar2 = puRam8f69bc5c;
    puRam8f69bc5c = puVar2;
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f627d84 | 180 bytes | fastboot_ack | matched */
void fastboot_ack(param_1, param_2)
undefined4 param_1; char * param_2;
{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 auStack_c0 [164];
  int local_1c;
  
  local_1c = iRam8f69d50c;
  if (iRam8f69bc78 == 1) {
    if (param_2 == (char *)0x0) {
      param_2 = s_If_power_key_is_not_pressed__You_8f657b04 + 0x48;
    }
    BIO_snprintf(auStack_c0,0x40,0x8f65c52c,param_1,param_2);
    pcVar1 = pcRam8f6b4434;
    iRam8f69bc78 = 2;
    uVar2 = strlen(auStack_c0);
    (*pcVar1)(auStack_c0,uVar2);
  }
  if (local_1c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f6280b4 | 376 bytes | cmd_download | matched */
void cmd_download(param_1)
byte * param_1;
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_c0 [156];
  int local_24;
  
  uVar3 = (uint)*param_1;
  local_24 = iRam8f69d50c;
  if (uVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    do {
      if (false) break;
      switch(uVar3 - 0x30) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
        uVar4 = uVar3 - 0x30 | uVar4 << 4;
        break;
      default:
        goto switchD_8f6280f4_caseD_a;
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
        uVar4 = uVar3 - 0x37 | uVar4 << 4;
        break;
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
        uVar4 = uVar3 - 0x57 | uVar4 << 4;
      }
      param_1 = param_1 + 1;
      uVar3 = (uint)*param_1;
    } while (uVar3 != 0);
switchD_8f6280f4_caseD_a:
    uRam8f69bc58 = 0;
    if (uRam8f69bc70 < uVar4) {
      fastboot_ack(0x8f65c5a4,s_data_too_large_8f65c5f8);
      goto LAB_8f628224;
    }
  }
  uRam8f69bc58 = 0;
  BIO_snprintf(auStack_c0,0x40,0x8f65c608,uVar4);
  uVar1 = strlen(auStack_c0);
  iVar2 = (*pcRam8f6b4434)(auStack_c0,uVar1);
  if (-1 < iVar2) {
    arch_invalidate_cache_range(uRam8f69bc7c,uVar4);
    uVar3 = (*pcRam8f6b4430)(uRam8f69bc7c,uVar4);
    if (uVar3 == uVar4 && -1 < (int)uVar3) {
      uRam8f69bc58 = uVar4;
      fastboot_ack(0x8f65c614,s_If_power_key_is_not_pressed__You_8f657b04 + 0x48);
    }
    else {
      uRam8f69bc78 = 3;
    }
  }
LAB_8f628224:
  if (local_24 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f628308 | 160 bytes | fastboot_info | matched */
void fastboot_info(param_1)
int param_1;
{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 auStack_c0 [164];
  int local_1c;
  
  local_1c = iRam8f69d50c;
  if ((iRam8f69bc78 == 1) && (param_1 != 0)) {
    BIO_snprintf(auStack_c0,0x40,0x8f65c61c,param_1);
    pcVar1 = pcRam8f6b4434;
    uVar2 = strlen(auStack_c0);
    (*pcVar1)(auStack_c0,uVar2);
  }
  if (local_1c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f6283a8 | 276 bytes | cmd_getvar | matched */
void cmd_getvar(param_1)
undefined4 param_1;
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_114 [256];
  int local_14;
  
  local_14 = iRam8f69d50c;
  update_battery_status();
  uVar1 = strlen(param_1);
  iVar2 = strncmp(s_Inherit_all_8f66962c + 8,param_1,uVar1);
  puVar3 = puRam8f69bc5c;
  if (iVar2 == 0) {
    for (; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
      strlcpy(auStack_114,puVar3[1],0x100);
      strlcat(auStack_114,s_download__8f65c65c + 8,0x100);
      strlcat(auStack_114,puVar3[2],0x100);
      fastboot_info(auStack_114);
      memset(auStack_114,0,0x100);
    }
  }
  else {
    for (; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
      iVar2 = strcmp(puVar3[1],param_1);
      if (iVar2 == 0) {
        fastboot_ack(0x8f65c614,puVar3[2]);
        goto LAB_8f628430;
      }
    }
  }
  fastboot_ack(0x8f65c614,s_If_power_key_is_not_pressed__You_8f657b04 + 0x48);
LAB_8f628430:
  if (local_14 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x8f6284bc | 696 bytes | fastboot_init | matched */
void fastboot_init(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_34 [16];
  int local_24;
  
  local_24 = iRam8f69d50c;
  uRam8f69bc70 = param_2;
  uRam8f69bc7c = param_1;
  target_fastboot_init();
  target_serialno(auStack_34);
  puRam8f674978 = auStack_34;
  uVar1 = BN_value_one();
  iVar2 = strcmp(uVar1,0x8f65c624);
  if (iVar2 == 0) {
    _dprintf(s_USB30_needs_to_be_enabled_for_th_8f65c628);
    _panic();
  }
  else {
    pcRam8f6b4410 = udc_init;
    pcRam8f6b4414 = (code *)0x8f608d08;
    pcRam8f6b4418 = (code *)0x8f608d6c;
    uRam8f6b441c = 0x8f6090ac;
    pcRam8f6b4420 = udc_endpoint_alloc;
    pcRam8f6b4428 = udc_request_alloc;
    pcRam8f6b442c = (code *)0x8f608210;
    uRam8f6b4430 = 0x8f627af4;
    uRam8f6b4434 = 0x8f6279b0;
  }
  (*pcRam8f6b4410)(0x8f674968);
  event_init(0x8f69bc80,0,1);
  event_init(0x8f69bca0,0,1);
  iRam8f69bc6c = (*pcRam8f6b4420)(1,0x200);
  if (iRam8f69bc6c == 0) {
LAB_8f628768:
    uVar1 = 0xffffffff;
  }
  else {
    iRam8f69bc9c = (*pcRam8f6b4420)(2,0x200);
    if (iRam8f69bc9c != 0) {
      iRam8f69bc64 = iRam8f69bc6c;
      iRam8f69bc68 = iRam8f69bc9c;
      iRam8f69bc74 = (*pcRam8f6b4428)();
      if (iRam8f69bc74 != 0) {
        iVar2 = (*pcRam8f6b4414)(0x8f674980);
        if (iVar2 == 0) {
          fastboot_register(s_getvar__8f65c654,cmd_getvar);
          fastboot_register(s_download__8f65c65c,cmd_download);
          fastboot_publish(s_version_8f65767c,0x8f65c668);
          iVar2 = thread_create(s_fastboot_8f65c66c,0x8f627e38,0,0x10,0x1000);
          if (iVar2 != 0) {
            thread_resume();
            (*pcRam8f6b4418)();
            uVar1 = 0;
            goto LAB_8f6286dc;
          }
          goto LAB_8f628768;
        }
        (*pcRam8f6b442c)(iRam8f69bc74);
      }
      (*pcRam8f6b4424)(iRam8f69bc9c);
    }
    uVar1 = 0xffffffff;
    (*pcRam8f6b4424)(iRam8f69bc6c);
  }
LAB_8f6286dc:
  if (local_24 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar1);
}



