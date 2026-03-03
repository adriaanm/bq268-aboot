/* Decompiled from stock aboot.bin — platform/msm_shared/scm.c
 * 29 functions (29 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/scm.c
 */

/* 0x8f616348 | 88 bytes | scm_command_to_response | matched */
undefined4 scm_command_to_response(param_1)
int param_1;
{
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1 + *(int *)(param_1 + 8));
  }
  return 0;
}



/* 0x8f6163a0 | 80 bytes | scm_get_command_buffer | matched */
undefined4 scm_get_command_buffer(param_1)
int param_1;
{
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1 + 0x10);
  }
  return 0;
}



/* 0x8f6163f0 | 88 bytes | scm_get_response_buffer | matched */
undefined4 scm_get_response_buffer(param_1)
int param_1;
{
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1 + *(int *)(param_1 + 4));
  }
  return 0;
}



/* 0x8f616448 | 76 bytes | free_scm_command | matched */
void free_scm_command(param_1)
undefined4 param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  app_info_LHASH_COMP(param_1);
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x8f616494 | 208 bytes | alloc_scm_command | matched */
undefined4 alloc_scm_command(param_1, param_2)
int param_1; int param_2;
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  iVar3 = param_1 + param_2 + 0x1c;
  piVar2 = (int *)memalign(0x40,param_1 + param_2 + 0x5bU & 0xffffffc0);
  if (piVar2 != (int *)0x0) {
    memset(piVar2,0,iVar3);
    *piVar2 = iVar3;
    piVar2[1] = 0x10;
    piVar2[2] = piVar2[1] + param_1;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar2);
  }
  return 0;
}




/* 0x8f616564 | 104 bytes | smc | matched */
undefined4 smc()
{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  
  local_c = uRam8f69d50c;
  do {
    software_smc(0);
  } while (true);
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1,auStack_10);
  }
  return 0;
}



/* 0x8f6165cc | 140 bytes | scm_call_atomic | matched */
undefined4 scm_call_atomic(param_1, param_2)
uint param_1; uint param_2;
{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  
  local_c = uRam8f69d50c;
  software_smc(0);
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(((param_1 & 0x3f) << 10 | param_2 & 0x3ff) << 0xc | 0x221,auStack_10);
  }
  return 0;
}



/* 0x8f616658 | 148 bytes | scm_call_atomic2 | matched */
undefined4 scm_call_atomic2(param_1, param_2, param_3, param_4)
uint param_1; uint param_2; undefined4 param_3; undefined4 param_4;
{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  
  local_c = uRam8f69d50c;
  software_smc(0);
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(((param_1 & 0x3f) << 10 | param_2 & 0x3ff) << 0xc | 0x222,auStack_10,uRam8f69d50c,
                 uRam8f69d50c,param_4,param_3);
  }
  return 0;
}



/* 0x8f6166ec | 384 bytes | scm_call | matched */
undefined4 scm_call(param_1, param_2, param_3, param_4, param_5, param_6)
int param_1; uint param_2; int param_3; undefined4 param_4; int param_5; int param_6;
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = iRam8f69d50c;
  puVar2 = (undefined4 *)alloc_scm_command(param_4,param_6);
  if (puVar2 == (undefined4 *)0x0) {
    iVar5 = -5;
  }
  else {
    puVar2[3] = param_1 << 10 | param_2;
    if (param_3 != 0) {
      uVar3 = scm_get_command_buffer(puVar2);
      memmove(uVar3,param_3,param_4);
    }
    arch_clean_invalidate_cache_range(puVar2,*puVar2);
    iVar5 = smc(puVar2);
    if ((iVar5 == 0) && (param_6 != 0)) {
      iVar4 = scm_command_to_response(puVar2);
      do {
        arch_invalidate_cache_range(iVar4,0xc);
      } while (*(int *)(iVar4 + 8) == 0);
      uVar3 = scm_get_response_buffer(iVar4);
      arch_invalidate_cache_range(uVar3,param_6);
      if (param_5 != 0) {
        memmove(param_5,uVar3,param_6);
      }
    }
    free_scm_command(puVar2);
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar5);
}



/* 0x8f61686c | 204 bytes | scm_call_a32 | matched */
undefined4 scm_call_a32(param_1, param_2, param_3, param_4, param_5, param_6, param_7)
int param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4; undefined4 param_5; undefined4 param_6; undefined4 * param_7;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  do {
    software_smc(0);
  } while (param_1 == 1);
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = param_2;
    param_7[1] = param_3;
    param_7[2] = param_4;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return 0;
}



/* 0x8f616938 | 512 bytes | scm_call2 | matched */
undefined4 scm_call2(param_1, param_2)
uint * param_1; undefined4 param_2;
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint local_24;
  uint local_20;
  int local_1c;
  
  iVar1 = iRam8f69d50c;
  local_24 = 0;
  if (param_1[0xf] == 0) {
    uVar3 = *param_1;
  }
  else {
    uVar3 = *param_1 | 0x80000000;
  }
  *param_1 = uVar3;
  local_20 = param_1[5];
  if (4 < (param_1[1] & 0xf)) {
    local_24 = memalign(0x40,0x40);
    if (local_24 == 0) {
      _panic();
    }
    for (local_1c = 0; local_1c < 10; local_1c = local_1c + 1) {
      *(uint *)(local_24 + local_1c * 4) = param_1[local_1c + 5];
    }
    arch_clean_invalidate_cache_range(local_24,0x40);
    local_20 = local_24;
  }
  iVar2 = scm_call_a32(*param_1,param_1[1],param_1[2],param_1[3],param_1[4],local_20,param_2);
  if (iVar2 == 0) {
    if (local_24 != 0) {
      app_info_LHASH_COMP(local_24);
    }
    iVar2 = 0;
  }
  else {
    _dprintf(s_SCM_call__0x_x_failed_with___x_8f658a34,*param_1,iVar2);
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f616b38 | 240 bytes | is_scm_call_available | matched */
undefined4 is_scm_call_available(param_1, param_2)
int param_1; uint param_2;
{
  int iVar1;
  int local_58 [19];
  int local_c;
  
  local_c = iRam8f69d50c;
  memset(local_58 + 3,0,0x40,0x40,param_2,param_1);
  local_58[0] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0x2000601;
  local_58[4] = 1;
  local_58[5] = (param_1 << 8 | param_2) & 0xffff | 0x2000000;
  iVar1 = scm_call2(local_58 + 3,local_58);
  if (iVar1 == 0) {
    iVar1 = local_58[0];
  }
  if (local_c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}



/* 0x8f616c28 | 124 bytes | scm_arm_support_available | matched */
undefined4 scm_arm_support_available(param_1, param_2, param_3)
undefined4 param_1; undefined4 param_2; undefined4 param_3;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = is_scm_call_available(6,1,param_3,iRam8f69d50c,param_2,param_1);
  if (0 < iVar2) {
    uRam8f69dda0 = 1;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return 0;
}




/* 0x8f616ca4 | 144 bytes | scm_init | matched */
void scm_init()
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  if (iRam8f68b004 == 0) {
    iVar2 = scm_arm_support_available(6,1);
    if (iVar2 < 0) {
      _dprintf(s_Failed_to_initialize_SCM_8f658a54);
    }
    iRam8f68b004 = 1;
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f616d34 | 104 bytes | is_scm_armv8_support | matched */
undefined4 is_scm_armv8_support()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (iRam8f68b004 == 0) {
    scm_init();
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uRam8f69dda0);
  }
  return 0;
}



/* 0x8f616d9c | 280 bytes | restore_secure_cfg | matched */
undefined4 restore_secure_cfg(param_1)
undefined4 param_1;
{
  int iVar1;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_c;
  
  local_c = iRam8f69d50c;
  local_50 = 0;
  local_54 = param_1;
  memset(&local_4c,0,0x40);
  iVar1 = is_scm_armv8_support();
  if (iVar1 == 0) {
    local_58 = scm_call(0xc,2,&local_54,8,0,0);
  }
  else {
    local_4c = 0x2000c02;
    local_48 = 2;
    local_40 = 0;
    local_44 = param_1;
    local_58 = scm_call2(&local_4c,0);
  }
  if (local_58 != 0) {
    _dprintf(s_Secure_Config_failed_8f658a70);
    local_58 = 1;
  }
  if (local_c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_58);
  }
  return 0;
}



/* 0x8f616eb4 | 352 bytes | scm_protect_keystore | matched */
void scm_protect_keystore(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  int iVar1;
  int local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58 [6];
  undefined4 local_40;
  int local_c;
  
  local_c = iRam8f69d50c;
  local_64 = 0;
  memset(local_58 + 3,0,0x40);
  local_58[0] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_60 = param_1;
  local_5c = param_2;
  arch_clean_invalidate_cache_range(param_1,param_2);
  iVar1 = is_scm_armv8_support();
  if (iVar1 == 0) {
    local_64 = scm_call(7,5,&local_60,8,&local_68,4);
  }
  else {
    local_58[3] = 0x2000705;
    local_58[4] = 0x22;
    local_58[5] = local_60;
    local_40 = local_5c;
    local_64 = scm_call2(local_58 + 3,local_58);
    local_68 = local_58[0];
  }
  if ((local_64 == 0) && (local_68 != 0)) {
    local_64 = local_68;
  }
  if (local_c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_64);
  }
  return;
}



/* 0x8f617014 | 284 bytes | set_tamper_fuse_cmd | matched */
undefined4 set_tamper_fuse_cmd(param_1)
undefined4 param_1;
{
  int iVar1;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_c;
  
  local_c = iRam8f69d50c;
  local_64 = 0;
  local_60 = 0;
  local_6c = param_1;
  memset(&local_4c,0,0x40);
  local_5c = &local_6c;
  local_58 = 4;
  iVar1 = is_scm_armv8_support();
  if (iVar1 == 0) {
    local_64 = 0;
    local_60 = 0;
    local_54 = 8;
    local_50 = 1;
    local_68 = scm_call(8,1,local_5c,local_58,0,0);
  }
  else {
    local_4c = 0x2000801;
    local_48 = 1;
    local_44 = local_6c;
    local_40 = local_58;
    local_68 = scm_call2(&local_4c,0);
  }
  if (local_c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_68);
  }
  return 0;
}




/* 0x8f617130 | 316 bytes | scm_halt_pmic_arbiter | matched */
undefined4 scm_halt_pmic_arbiter()
{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_10;
  int local_c;
  
  local_c = iRam8f69d50c;
  memset(&local_4c,0,0x40,0x40,0);
  iVar1 = is_scm_armv8_support();
  if (iVar1 == 0) {
    iVar1 = scm_call_atomic(9,1,0);
  }
  else {
    local_4c = 0x2000901;
    local_48 = 1;
    local_44 = 0;
    local_10 = 1;
    iVar1 = scm_call2(&local_4c,0);
  }
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = is_scm_armv8_support();
    if (iVar1 == 0) {
      uVar2 = scm_call_atomic(9,2,0);
    }
    else {
      local_4c = 0x2000902;
      local_48 = 1;
      local_44 = 0;
      local_10 = 1;
      uVar2 = scm_call2(&local_4c,0);
    }
  }
  if (local_c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f61726c | 352 bytes | scm_elexec_call | matched */
void scm_elexec_call(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  int iVar1;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_14;
  
  local_14 = iRam8f69d50c;
  memset(&local_54,0,0x40);
  uRam8f68a004 = 0;
  uRam8f68a04c = 0;
  uRam8f68a000 = param_2;
  uRam8f68a048 = param_1;
  iVar1 = is_scm_armv8_support();
  if (iVar1 == 0) {
    scm_call(1,0xf,0x8f68a000,0x50,0,0);
  }
  else {
    local_54 = 0x200010f;
    local_50 = 0x12;
    local_4c = 0x8f68a000;
    local_48 = 0x50;
    scm_call2(&local_54,0);
  }
  _dprintf(s_Failed_to_jump_to_kernel_8f658bc0);
  _panic();
  if (local_14 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x8f6173cc | 420 bytes | scm_random | matched */
undefined4 scm_random(param_1, param_2)
undefined4 param_1; uint param_2;
{
  int iVar1;
  int local_58;
  undefined4 local_54;
  uint local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  int local_c;
  
  local_c = iRam8f69d50c;
  memset(&local_4c,0,0x40);
  if (param_2 < 0x41) {
    iVar1 = is_scm_armv8_support();
    if (iVar1 == 0) {
      local_54 = 0x8f689300;
      local_50 = param_2;
      arch_clean_invalidate_cache_range(0x8f689300,param_2);
      local_58 = scm_call(10,1,&local_54,8,0,0);
      arch_clean_invalidate_cache_range(0x8f689300,param_2);
    }
    else {
      local_4c = 0x2000a01;
      local_48 = 0x22;
      local_44 = 0x8f689300;
      local_40 = param_2;
      arch_clean_invalidate_cache_range(0x8f689300,param_2);
      local_58 = scm_call2(&local_4c,0);
      if (local_58 == 0) {
        arch_clean_invalidate_cache_range(0x8f689300,param_2);
      }
      else {
        _dprintf(s_Secure_canary_SCM_failed___x_8f658c08,local_58);
      }
    }
    memscpy(param_1,param_2,0x8f689300,0x40);
  }
  else {
    _dprintf(s_r_len_is_larger_than_sizeof_rand_8f658be0);
    local_58 = -1;
  }
  if (local_c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_58);
  }
  return 0;
}




/* 0x8f617570 | 124 bytes | get_canary | matched */
undefined4 get_canary()
{
  int iVar1;
  undefined4 local_10;
  int local_c;
  
  local_c = iRam8f69d50c;
  iVar1 = scm_random(&local_10,4);
  if (iVar1 != 0) {
    _dprintf(s_scm_call_for_random_failed_____8f658c28);
    local_10 = rand();
  }
  if (local_c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_10);
  }
  return 0;
}




/* 0x8f6175ec | 580 bytes | scm_dload_mode | matched */
void scm_dload_mode()
{
  uint *puVar1;
  int iVar2;
  int local_68;
  uint local_60 [19];
  int local_14;
  
  local_14 = iRam8f69d50c;
  memset(local_60 + 3,0,0x40);
  local_60[0] = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  puVar1 = (uint *)memalign(0x40,8,0,local_60 + 3);
  if (puVar1 == (uint *)0x0) {
    _panic();
  }
  iVar2 = is_scm_armv8_support();
  if (iVar2 == 0) {
    local_68 = scm_call_atomic2(6,4,puVar1,8);
    arch_clean_invalidate_cache_range(puVar1,0x40);
  }
  else {
    local_60[3] = 0x2000604;
    local_68 = scm_call2(local_60 + 3,local_60);
    *puVar1 = local_60[0];
  }
  if (local_68 == 0) {
    if (((((*puVar1 & 1) == 0) && ((*puVar1 & 2) == 0)) && ((*puVar1 & 4) == 0)) &&
       ((*puVar1 & 0x20) == 0)) {
      iVar2 = qseecom_get_version();
      if (iVar2 < 0x1000000) {
        uRam8f68b000 = 1;
      }
      else if ((*puVar1 & 0x40) != 0) {
        uRam8f68b000 = 1;
      }
    }
    if ((*puVar1 & 4) != 0) {
      uRam8f673afc = 0;
    }
  }
  else {
    _dprintf(s_scm_call_to_check_secure_boot_fu_8f658c84);
  }
  app_info_LHASH_COMP(puVar1);
  if (local_14 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f617830 | 84 bytes | is_secure_boot_enable | matched */
undefined4 is_secure_boot_enable()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  scm_dload_mode();
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uRam8f68b000);
  }
  return 0;
}



/* 0x8f617884 | 260 bytes | scm_io_write | matched */
undefined4 scm_io_write(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  int iVar1;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_10;
  int local_c;
  
  local_c = iRam8f69d50c;
  memset(&local_4c,0,0x40);
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  iVar1 = is_scm_armv8_support();
  if (iVar1 == 0) {
    local_5c = scm_call_atomic2(5,2,param_1,param_2);
  }
  else {
    local_4c = 0x2000502;
    local_48 = 2;
    local_10 = 1;
    local_44 = param_1;
    local_40 = param_2;
    local_5c = scm_call2(&local_4c,&local_58);
  }
  if (local_c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_5c);
  }
  return 0;
}



/* 0x8f617988 | 284 bytes | scm_call2_atomic | matched */
undefined4 scm_call2_atomic(param_1, param_2, param_3, param_4)
int param_1; uint param_2; undefined4 param_3; undefined4 param_4;
{
  int iVar1;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  uint local_4c [3];
  undefined4 local_40;
  int local_c;
  
  local_c = iRam8f69d50c;
  memset(local_4c,0,0x40);
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  iVar1 = is_scm_armv8_support();
  if (iVar1 == 0) {
    local_5c = scm_call_atomic2(param_1,param_2,param_3,param_4);
  }
  else {
    local_4c[0] = (param_1 << 8 | param_2) & 0xffff | 0x2000000;
    local_4c[1] = 2;
    local_4c[2] = param_3;
    local_40 = param_4;
    local_5c = scm_call2(local_4c,&local_58);
  }
  if (local_c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_5c);
  }
  return 0;
}




/* 0x8f617aa4 | 176 bytes | scm_disable_sdi | matched */
undefined4 scm_disable_sdi()
{
  int iVar1;
  int local_10;
  
  iVar1 = iRam8f69d50c;
  local_10 = 0;
  scm_dload_mode();
  if ((iRam8f68b000 == 0) && (iRam8f673afc == 0)) {
    local_10 = scm_call2_atomic(1,9,1,0);
    if (local_10 != 0) {
      _dprintf(s_Failed_to_disable_secure_wdog_de_8f658cb0,local_10);
    }
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_10);
  }
  return 0;
}



/* 0x8f617b54 | 260 bytes | scm_dload_mode | matched */
undefined4 scm_dload_mode(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  int local_14;
  undefined4 local_10;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == -0xfffffff) {
    local_10 = 0x10;
  }
  else if (param_1 == -0xffffffe) {
    local_10 = 1;
  }
  else {
    local_10 = 0;
  }
  iVar2 = is_scm_call_available(1,0x10);
  if (iVar2 < 1) {
    local_14 = scm_io_write(0x193d100,local_10);
  }
  else {
    local_14 = scm_call2_atomic(1,0x10,local_10,0);
  }
  if (local_14 == 0) {
    local_14 = scm_disable_sdi();
  }
  else {
    _dprintf(s_Failed_to_write_to_boot_misc___d_8f658cdc,local_14);
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_14);
  }
  return 0;
}



/* 0x8f617c58 | 136 bytes | allow_set_fuse | matched */
undefined4 allow_set_fuse(param_1)
uint param_1;
{
  undefined4 uVar1;
  
  if ((param_1 >> 0x16 < 5) && ((param_1 >> 0x16 != 4 || ((param_1 >> 0xc & 0x3ff) == 0)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return 0;
}



