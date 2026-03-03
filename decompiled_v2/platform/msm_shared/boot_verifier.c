/* Decompiled from stock aboot.bin — platform/msm_shared/boot_verifier.c
 * 11 functions (10 matched + 1 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/boot_verifier.c
 */

/* 0x8f60ef2c | 128 bytes | read_oem_keystore | matched */
void read_oem_keystore()
{
  int iVar1;
  undefined4 local_18;
  int local_14;
  
  local_18 = 0x8f656994;
  local_14 = iRam8f69d50c;
  if ((iRam8f688d44 == 0) && (iVar1 = ASN1_item_d2i(0,&local_18,0x653,0x8f65771c), iVar1 != 0)) {
    iRam8f688d44 = iVar1;
    iRam8f688d48 = iVar1;
  }
  if (local_14 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f60efac | 240 bytes | read_der_message_length.part.0 | matched */
undefined4 read_der_message_length.part.0(param_1, param_2)
int param_1; uint param_2;
{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  iVar3 = iRam8f69d50c;
  bVar2 = *(byte *)(param_1 + 1);
  if ((bVar2 & 0x80) == 0) {
    uVar6 = 1;
    uVar7 = 1;
  }
  else {
    uVar6 = bVar2 & 0x7f;
    uVar7 = 2;
    if ((bVar2 & 0x7f) == 0) {
LAB_8f60f05c:
      iVar8 = uVar7 + uVar6;
      goto LAB_8f60f038;
    }
  }
  uVar5 = uVar6 - 1;
  iVar8 = uVar7 + 1;
  uVar6 = 0;
  do {
    uVar4 = mmc_page_size();
    if ((uVar4 <= uVar7) || (param_2 <= uVar7)) {
      _dprintf(s_Error__Pos_index_exceeding_the_i_8f657054);
      iVar8 = 0;
      goto LAB_8f60f038;
    }
    pbVar1 = (byte *)(param_1 + uVar7);
    uVar7 = uVar7 + 1;
    uVar6 = (uint)*pbVar1 | uVar6 << 8;
    if (uVar7 == iVar8 + (uVar5 & 0xff)) {
      if (uVar6 < ~uVar7) goto LAB_8f60f05c;
      _dprintf(s_Error__Len_overflows_UINT_MAX_va_8f657088);
      iVar8 = 0;
      goto LAB_8f60f038;
    }
  } while (uVar6 < 0x1000000);
  _dprintf(s_Error__Length_exceeding_max_size_8f657024);
  iVar8 = 0;
LAB_8f60f038:
  if (iVar3 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar8);
}




/* 0x8f60f09c | 76 bytes | boot_verify_send_event.part.1 | matched */
void boot_verify_send_event.part.1()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((uRam8f673a0c & 0xfffffffd) == 0) {
    uRam8f673a0c = 3;
  }
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Could not recover jumptable at 0x8f60f0e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* 0x8f60f0e8 | 400 bytes | boot_verify_compare_sha256 | matched */
undefined4 boot_verify_compare_sha256(param_1, param_2, param_3, param_4)
undefined4 param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4;
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 local_5d;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_30;
  undefined1 local_2e;
  int local_2c;
  
  iVar4 = 0;
  local_57 = 1;
  local_2c = iRam8f69d50c;
  local_52 = 1;
  local_60 = 0x30;
  local_5e = 0x30;
  local_5f = 0x31;
  local_5d = 0xd;
  local_5c = 6;
  local_5b = 9;
  local_5a = 0x60;
  local_59 = 0x86;
  local_56 = 0x65;
  local_54 = 4;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2e = 0;
  local_58 = 0x48;
  local_55 = 3;
  local_53 = 2;
  local_51 = 5;
  local_50 = 0x200400;
  iVar1 = calloc(1,0x100);
  if (iVar1 == 0) {
    _dprintf(s_boot_verifier__Calloc_failed_dur_8f6570b0);
    iVar4 = 0;
  }
  else {
    image_find_digest(param_1,param_2,2,(int)&local_50 + 3);
    iVar2 = image_decrypt_signature_rsa(param_3,iVar1,param_4);
    if (iVar2 == 0x33) {
      uVar3 = memcmp(iVar1,&local_60,0x33);
      iVar4 = 1 - uVar3;
      if (1 < uVar3) {
        iVar4 = 0;
      }
    }
    else {
      _dprintf(s_boot_verifier__Signature_decrypt_8f6570e4,iVar2);
    }
    app_info_LHASH_COMP(iVar1);
  }
  getrn();
  CRYPTO_cleanup_all_ex_data();
  ERR_remove_thread_state(0);
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return 0;
}




/* 0x8f60f278 | 68 bytes | boot_verify_keystore_init | matched */
undefined4 boot_verify_keystore_init()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  read_oem_keystore();
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uRam8f673a0c);
}




/* 0x8f60f2bc | 1876 bytes | send_rot_command | matched */
/* WARNING: Type propagation algorithm not settling */undefined4 send_rot_command(param_1)
undefined4 param_1;
{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 unaff_lr = 0;
  int local_90 [3];
  int local_84;
  uint local_80;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  
  iVar6 = iRam8f673a0c;
  local_50 = 0;
  local_2c = iRam8f69d50c;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  uVar1 = board_platform_id();
  switch(iVar6) {
  case 0:
    iVar6 = BN_num_bits(*(undefined4 *)(*(int *)(**(int **)(iRam8f688d44 + 4) + 4) + 0x10));
    iVar3 = iVar6 + 7;
    if (iVar3 < 0) {
      iVar3 = iVar6 + 0xe;
    }
    uVar5 = iVar3 >> 3;
    iVar6 = BN_num_bits(*(undefined4 *)(*(int *)(**(int **)(iRam8f688d44 + 4) + 4) + 0x14));
    iVar3 = iVar6 + 7;
    if (iVar3 < 0) {
      iVar3 = iVar6 + 0xe;
    }
    if (0x400 < uVar5) {
      _dprintf(s_Invalid_n_value_from_key_materia_8f657128);
      _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                   s_platform_msm_shared_boot_verifie_8f65714c,0x1df,
                   s_card_size_sec__gt__0_8f654640 + 0x10);
    }
    if (0x10 < (uint)(iVar3 >> 3)) {
      _dprintf(s_Invalid_e_value_from_key_materia_8f657170);
      _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                   s_platform_msm_shared_boot_verifie_8f65714c,0x1e5,
                   s_card_size_sec__gt__0_8f654640 + 0x10);
    }
    iVar3 = uVar5 + (iVar3 >> 3);
    iVar6 = malloc(iVar3);
    if (iVar6 == 0) {
      _dprintf(s_Failed_to_allocate_memory_for_RO_8f657194);
      _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                   s_platform_msm_shared_boot_verifie_8f65714c,0x1eb,
                   s_card_size_sec__gt__0_8f654640 + 0x10);
    }
    BN_bn2bin(*(undefined4 *)(*(int *)(**(int **)(iRam8f688d44 + 4) + 4) + 0x10),iVar6);
    BN_bn2bin(*(undefined4 *)(*(int *)(**(int **)(iRam8f688d44 + 4) + 4) + 0x14),iVar6 + uVar5);
    goto LAB_8f60f6f8;
  case 1:
    iVar6 = 0;
    local_50 = param_1;
    break;
  case 2:
  case 3:
    if (iRam8f688d40 == 0) {
      _dprintf(s_RSA_is_null_from_the_embedded_ce_8f6571c4);
      _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                   s_platform_msm_shared_boot_verifie_8f65714c,0x1f8,
                   s_card_size_sec__gt__0_8f654640 + 0x10);
    }
    iVar6 = BN_num_bits(*(undefined4 *)(iRam8f688d40 + 0x10));
    iVar3 = iVar6 + 7;
    if (iVar3 < 0) {
      iVar3 = iVar6 + 0xe;
    }
    iVar6 = BN_num_bits(*(undefined4 *)(iRam8f688d40 + 0x14));
    uVar5 = iVar3 >> 3;
    iVar3 = iVar6 + 7;
    if (iVar3 < 0) {
      iVar3 = iVar6 + 0xe;
    }
    if (0x400 < uVar5) {
      _dprintf(s_Invalid_n_value_from_rsa_from_ce_8f6571f0);
      _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                   s_platform_msm_shared_boot_verifie_8f65714c,0x201,
                   s_card_size_sec__gt__0_8f654640 + 0x10);
    }
    if (0x10 < (uint)(iVar3 >> 3)) {
      _dprintf(s_Invalid_e_value_from_rsa_from_ce_8f657214);
      _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                   s_platform_msm_shared_boot_verifie_8f65714c,0x207,
                   s_card_size_sec__gt__0_8f654640 + 0x10);
    }
    iVar3 = uVar5 + (iVar3 >> 3);
    iVar6 = malloc(iVar3);
    if (iVar6 == 0) {
      _dprintf(s_Failed_to_allocate_memory_for_RO_8f657194);
      _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                   s_platform_msm_shared_boot_verifie_8f65714c,0x20d,
                   s_card_size_sec__gt__0_8f654640 + 0x10);
    }
    BN_bn2bin(*(undefined4 *)(iRam8f688d40 + 0x10),iVar6);
    BN_bn2bin(*(undefined4 *)(iRam8f688d40 + 0x14),iVar6 + uVar5);
LAB_8f60f6f8:
    crypto5_send_data(iVar6,iVar3,&local_50,2);
    local_30 = param_1;
    break;
  default:
    iVar6 = 0;
  }
  crypto5_send_data(&local_50,0x24,&local_70,2);
  puVar2 = (undefined1 *)malloc(0x2c);
  if (puVar2 == (undefined1 *)0x0) {
    _dprintf(s_Failed_to_allocate_memory_for_RO_8f657194);
    _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                 s_platform_msm_shared_boot_verifie_8f65714c,0x224,
                 s_card_size_sec__gt__0_8f654640 + 0x10);
  }
  puVar2[8] = 0x20;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  *puVar2 = 1;
  puVar2[1] = 2;
  puVar2[4] = 0xc;
  memmove(puVar2 + 0xc,&local_70,0x20);
  iVar3 = qseecom_send_command(uVar1,puVar2,0x2c,local_90,4);
  if ((iVar3 < 0) || (local_90[0] < 0)) {
    _dprintf(s_QSEEcom_command_for_Sending_Root_8f657238);
    if (iVar6 != 0) {
      app_info_LHASH_COMP(iVar6);
    }
    app_info_LHASH_COMP(puVar2);
    app_info_LHASH_COMP(0);
    uVar1 = 0;
    goto LAB_8f60f618;
  }
  iRam8f69d5d0 = iRam8f673a0c;
  uRam8f69d5ac = param_1;
  memscpy(0x8f69d5b0,0x20,&local_50,0x20);
  uVar1 = board_platform_id();
  local_90[1] = 0x200;
  iVar3 = qseecom_send_command(uVar1,local_90 + 1,4,&local_84,0x14);
  if ((iVar3 < 0) || (local_84 < 0)) {
    _dprintf(s_QSEEcom_command_for_getting_keym_8f657278);
    _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                 s_platform_msm_shared_boot_verifie_8f65714c,0x1a5,
                 s_card_size_sec__gt__0_8f654640 + 0x10);
  }
  if (1 < local_80) {
    puVar4 = (undefined1 *)malloc(0x40);
    if (puVar4 == (undefined1 *)0x0) {
      _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                   s_platform_msm_shared_boot_verifie_8f65714c,0x1ab,0x8f6572bc);
    }
    memscpy(puVar4 + 0x10,0x30,0x8f69d5ac,0x30);
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[0xf] = 0;
    *puVar4 = 8;
    puVar4[1] = 2;
    puVar4[8] = 0x10;
    puVar4[0xc] = 0x30;
    iVar3 = qseecom_send_command(uVar1,puVar4,0x40,local_90 + 2,4);
    if ((iVar3 < 0) || (local_90[2] < 0)) {
      _dprintf(s_QSEEcom_command_for_Sending_boot_8f6572c4);
      app_info_LHASH_COMP(puVar4);
      _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                   s_platform_msm_shared_boot_verifie_8f65714c,0x1bb,
                   s_card_size_sec__gt__0_8f654640 + 0x10);
    }
    app_info_LHASH_COMP(puVar4);
  }
  iVar3 = is_secure_boot_enable();
  if ((iVar3 == 0) || (iRam8f673a0c == 0)) {
LAB_8f60f5e4:
    _dprintf(s_Sending_Root_of_Trust_to_trustzo_8f6573ac);
    uVar1 = 1;
  }
  else {
    uVar5 = qseecom_get_version();
    iVar3 = allow_set_fuse();
    if (iVar3 == 0) {
      _dprintf(s_send_rot_command__TZ_didn_t_supp_8f65734c,uVar5 >> 0x16,(uVar5 << 10) >> 0x16,
                   uVar5 & 0x3ff);
      uVar1 = 0;
    }
    else {
      iVar3 = set_tamper_fuse_cmd(0);
      if (iVar3 == 0) {
        iVar3 = set_tamper_fuse_cmd(0xc);
        if (iVar3 == 0) goto LAB_8f60f5e4;
        _dprintf(s_send_rot_command__set_tamper_fus_8f657300);
        uVar1 = 0;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  if (iVar6 != 0) {
    app_info_LHASH_COMP(iVar6);
  }
  app_info_LHASH_COMP(puVar2);
  app_info_LHASH_COMP(0);
LAB_8f60f618:
  if (local_2c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar1);
}



/* 0x8f60fa20 | 76 bytes | get_boot_fingerprint | matched */
undefined4 get_boot_fingerprint(param_1)
undefined4 * param_1;
{
  code *UNRECOVERED_JUMPTABLE;
  
  *param_1 = uRam8f69d5a8;
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f60fa64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0x8f69d5dc);
}



/* 0x8f60fa6c | 188 bytes | boot_verify_keys[...] | matched */
void boot_verify_keys[...](param_1)
undefined4 param_1;
{
  code *UNRECOVERED_JUMPTABLE;
  
  switch(param_1) {
  case 0:
  case 3:
    iRam8f673a0c = 0;
    break;
  case 1:
    iRam8f673a0c = 1;
    break;
  case 2:
    if (iRam8f673a0c == 0) {
      iRam8f673a0c = 2;
    }
    break;
  case 4:
    if (true) {
      boot_verify_send_event.part.1();
      return;
    }
    goto LAB_8f60fb3c;
  case 5:
    if (iRam8f673a0c - 1U < 2) {
      iRam8f673a0c = 3;
    }
  }
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f60fad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
LAB_8f60fb3c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f60fb40 | 1080 bytes | boot_verify_image | matched */
undefined4 boot_verify_image(param_1, param_2, param_3)
int param_1; uint param_2; undefined4 param_3;
{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 unaff_lr = 0;
  int local_34;
  int local_30;
  int local_2c;
  
  iVar10 = param_1 + param_2;
  local_2c = iRam8f69d50c;
  local_34 = iVar10;
  if (iRam8f673a0c == 1) {
    iVar10 = 0;
    goto LAB_8f60fce4;
  }
  mmc_page_size(iRam8f69d50c);
  pcVar2 = (char *)malloc();
  if (pcVar2 == (char *)0x0) {
    _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                 s_platform_msm_shared_boot_verifie_8f65714c,0x27a,s_signature_8f6573d8);
  }
  iVar5 = local_34;
  uVar3 = mmc_page_size();
  memmove(pcVar2,iVar5,uVar3);
  uVar4 = mmc_page_size();
  if (((uVar4 < 3) || (*pcVar2 != '0')) || (uVar4 = read_der_message_length.part.0(pcVar2,uVar4), uVar4 == 0)) {
    _dprintf(s_boot_verifier__Error_while_readi_8f6573e4);
    _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                 s_platform_msm_shared_boot_verifie_8f65714c,0x283,
                 s_card_size_sec__gt__0_8f654640 + 0x10);
    uVar4 = 0;
    mmc_page_size();
    mmc_page_size();
LAB_8f60fc08:
    iVar5 = ASN1_item_d2i(0,&local_34,uVar4,0x8f656950);
    if (iVar5 == 0) {
      _dprintf(s_boot_verifier__verification_fail_8f65745c);
      _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                   s_platform_msm_shared_boot_verifie_8f65714c,0x296,
                   s_card_size_sec__gt__0_8f654640 + 0x10);
    }
    uVar11 = *(undefined4 *)(iVar5 + 4);
    uVar3 = BN_value_one();
    X509_digest(uVar11,uVar3,0x8f69d5dc,0x8f69d5a8);
    iVar1 = iRam8f688d48;
    iVar6 = strcmp(param_3,s_keystore_8f6574a0);
    puVar12 = *(undefined4 **)(iVar5 + 0xc);
    iVar9 = *(int *)*puVar12;
    iVar7 = strncmp(((int *)*puVar12)[2],param_3);
    if ((iVar7 == 0) && (iVar7 = strlen(param_3), iVar9 == iVar7)) {
      iVar7 = 4 - *(int *)puVar12[1];
      uVar4 = *(uint *)((int *)puVar12[1])[2];
      if (0 < iVar7) {
        uVar4 = uVar4 << (iVar7 * 8 & 0xffU);
      }
      uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
      if (param_2 != uVar4) {
        _dprintf(s_boot_verifier__image_length_is_d_8f6574ac,uVar4,param_2);
        goto LAB_8f60fcc0;
      }
      if (iVar6 != 0) {
        local_30 = iVar10;
        uVar4 = FUN_8f638cc8(puVar12,&local_30,0x8f656918);
        if (~uVar4 < param_2) {
          _dprintf(s_Interger_overflow_detected_8f6574e4);
          _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                       s_platform_msm_shared_boot_verifie_8f65714c,0x11c,
                       s_card_size_sec__gt__0_8f654640 + 0x10);
        }
        else {
          param_2 = param_2 + uVar4;
        }
      }
      if (iVar1 == 0) {
        _dprintf(s__s__d__Keystore_is_null_8f657500,s_verify_image_with_sig_8f656844,0x129);
        _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                     s_platform_msm_shared_boot_verifie_8f65714c,0x12a,
                     s_card_size_sec__gt__0_8f654640 + 0x10);
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(**(int **)(iVar1 + 4) + 4);
      }
      iVar10 = boot_verify_compare_sha256(param_1,param_2,*(undefined4 *)(*(int *)(iVar5 + 0x10) + 8),uVar3);
      if (iVar10 == 0) {
        iVar10 = FUN_8f64cfb0(*(undefined4 *)(iVar5 + 4));
        if (iVar10 == 0) {
          _dprintf(s_Unable_to_extract_public_key_fro_8f65751c);
          _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                       s_platform_msm_shared_boot_verifie_8f65714c,0x144,
                       s_card_size_sec__gt__0_8f654640 + 0x10);
        }
        else {
          uVar3 = EVP_PKEY_get1_RSA();
          uRam8f688d40 = uVar3;
        }
        iVar10 = boot_verify_compare_sha256(param_1,param_2,*(undefined4 *)(*(int *)(iVar5 + 0x10) + 8),uVar3);
        if (iVar10 == 0) {
          boot_verify_send_event.part.1();
        }
        else {
          boot_verify_keys[...](2);
        }
      }
      else {
        iRam8f673a0c = 0;
      }
    }
    else {
      _dprintf(s_boot_verifier__verification_fail_8f65745c);
LAB_8f60fcc0:
      boot_verify_send_event.part.1();
      iVar10 = 0;
    }
    ASN1_item_free(iVar5,0x8f656950);
  }
  else {
    uVar8 = mmc_page_size();
    if ((uVar4 <= uVar8) && (uVar8 = mmc_page_size(), uVar4 <= uVar8)) goto LAB_8f60fc08;
    _dprintf(s_boot_verifier__Signature_length_e_8f65741c);
    iVar10 = 0;
  }
  app_info_LHASH_COMP(pcVar2);
LAB_8f60fce4:
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar10);
  }
  return 0;
}




/* 0x8f60ffb8 | 152 bytes | boot_verify_print_state | matched */
void boot_verify_print_state()
{
  code *UNRECOVERED_JUMPTABLE_00;
  
  if (iRam8f673a0c == 3) {
    if (true) {
      if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f603fbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)();
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(s_Security_Error__This_phone_has_b_8f65754c);
    }
  }
  else if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f60fff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f61001c | 124 bytes | FUN_8f61001c | unmatched */
void FUN_8f61001c(param_1)
int param_1;
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 0) {
    if (true) {
      _dprintf(s_Image_address_should_not_be_NULL_8f65764c);
      return;
    }
  }
  else {
    uRam8f69d5d8 = *(uint *)(param_1 + 0x2c) & 0x7ff;
    uRam8f69d5d4 = *(uint *)(param_1 + 0x2c) >> 0xb;
    if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f61006c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



