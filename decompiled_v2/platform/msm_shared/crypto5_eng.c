/* Decompiled from stock aboot.bin — platform/msm_shared/crypto5_eng.c
 * 7 functions (7 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/crypto5_eng.c
 */

/* 0x8f619f04 | 740 bytes | crypto5_send_data | matched */
void crypto5_send_data(param_1, param_2, param_3, param_4)
int param_1; int param_2; int param_3; int param_4;
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_8c [16];
  undefined1 auStack_7c [88];
  int local_24;
  
  local_24 = iRam8f69d50c;
  uVar4 = board_ce_type();
  iVar3 = iRam8f69d50c;
  iVar2 = (int)uVar4;
  if (param_4 == 1) {
    if (iVar2 == 1) {
      if (local_24 == iRam8f69d50c) {
        if (param_3 == 0) {
          param_3 = -0x70962b34;
        }
        iVar1 = SHA1_Init(auStack_7c);
        iVar2 = 0;
        if (iVar1 != 0) {
          SHA1_Update(auStack_7c,param_1,param_2);
          SHA1_Final(param_3,auStack_7c);
          OPENSSL_cleanse(auStack_7c,0x60);
          iVar2 = param_3;
        }
        if (iVar3 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail(iVar2);
        }
        return;
      }
      goto LAB_8f619fd0;
    }
    if (iVar2 != 2) goto LAB_8f619f44;
    if ((param_1 != 0 && param_2 != 0) && (param_3 != 0)) {
      do_sha_update.co[...]();
      crypto_sha1_init.constprop.0();
      iVar3 = do_sha_update.constprop.2(0x8f68b01c,param_1,param_2,1);
      if (iVar3 == 0) {
        uVar4 = memmove(param_3,uRam8f61a0d4,0x14);
      }
      else {
LAB_8f61a0a4:
        _dprintf(s_do_sha_update_returns_error__d_8f659488,iVar3);
        uVar4 = _dprintf(s_crypto_sha256_returns_error__d_8f6594a8,iVar3);
        iVar2 = (int)uVar4;
        if (iVar3 != 0) goto LAB_8f619f48;
      }
      goto LAB_8f61a048;
    }
LAB_8f619f88:
    iVar3 = 3;
  }
  else if (param_4 == 2) {
    if (iVar2 == 1) {
      if (local_24 == iRam8f69d50c) {
        if (param_3 == 0) {
          param_3 = -0x70962b20;
        }
        SHA256_Init(auStack_8c);
        if (param_2 != 0) {
          SHA256_Update.part.0(auStack_8c,param_1,param_2);
        }
        SHA256_Final(param_3,auStack_8c);
        OPENSSL_cleanse(auStack_8c,0x70);
        if (iVar3 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail(param_3);
        }
        return;
      }
      goto LAB_8f619fd0;
    }
    iVar3 = 2;
    if (iVar2 == 2) {
      if ((param_1 == 0 || param_2 == 0) || (param_3 == 0)) goto LAB_8f619f88;
      do_sha_update.co[...]();
      tlmm_set_pull_ctrl();
      iVar3 = do_sha_update.constprop.2(0x8f68b084,param_1,param_2,2);
      if (iVar3 != 0) goto LAB_8f61a0a4;
      uVar4 = memmove(param_3,uRam8f61a0d0,0x20);
LAB_8f61a048:
      if (local_24 == iRam8f69d50c) {
        return;
      }
      goto LAB_8f619fd0;
    }
  }
  else {
LAB_8f619f44:
    iVar3 = 2;
  }
LAB_8f619f48:
  uVar4 = CONCAT44(iVar3,iVar2);
  if (local_24 == iRam8f69d50c) {
    _dprintf(s_crypto_sha256_returns_error__d_8f6594a8);
    return;
  }
LAB_8f619fd0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
}




/* 0x8f61a118 | 112 bytes | crypto_allocate_fifo | matched */
undefined4 crypto_allocate_fifo(param_1)
int param_1;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  uVar2 = lcm(0x40,8);
  iVar3 = memalign(uVar2,param_1 * 8 + 0x3fU & 0xffffffc0);
  if (iVar3 == 0) {
    _dprintf(s_Could_not_allocate_fifo_buffer_8f6594c8);
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}



/* 0x8f61a188 | 112 bytes | crypto_add_cmd_element.isra.0 | matched */
void crypto_add_cmd_element.isra.0(param_1, param_2, param_3, param_4)
int param_1; int * param_2; undefined4 param_3; undefined4 param_4;
{
  int iVar1;
  bool bVar2;
  
  iVar1 = iRam8f69d50c;
  bam_add_cmd_element(param_1 + *param_2 * 0x10,param_3,param_4,0);
  arch_clean_invalidate_cache_range(param_1 + *param_2 * 0x10,0x10);
  bVar2 = iVar1 == iRam8f69d50c;
  *param_2 = *param_2 + 1;
  if (bVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f61a1f8 | 200 bytes | crypto_write_reg | matched */
void crypto_write_reg(param_1, param_2, param_3, param_4)
undefined4 param_1; undefined4 param_2; undefined4 param_3; uint param_4;
{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_2c [16];
  int local_1c;
  
  local_1c = iRam8f69d50c;
  bam_add_cmd_element(auStack_2c,param_2,param_3,0);
  arch_clean_invalidate_cache_range(auStack_2c,0x10);
  uVar1 = ERR_put_error(auStack_2c);
  iVar2 = bam_add_one_desc(param_1,1,uVar1,0x10,param_4 | 0x88);
  if (iVar2 == 0) {
    bam_sys_gen_event(param_1,1,1);
    bam_wait_for_interrupt(param_1,1,1);
    bam_read_offset_update(param_1,1);
  }
  else {
    _dprintf(s_CRYPTO_WRITE_REG__Reg_write_fail_8f6594e8,param_2);
  }
  if (local_1c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f61a510 | 480 bytes | crypto5_set_ctx | matched */
void crypto5_set_ctx(param_1, param_2, param_3)
int * param_1; undefined4 * param_2; int param_3;
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  
  iVar1 = iRam8f69d50c;
  if (param_3 == 1) {
    if ((param_2[0x14] & 2) == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0x10001;
    }
    param_1[3] = 0;
    param_1[4] = 0;
    uVar3 = 5;
    crypto_add_cmd_element.isra.0(param_1[2],param_1 + 3,*param_1 + 0x200,0);
    crypto_add_cmd_element.isra.0(param_1[2],param_1 + 3,*param_1 + 0x300,uVar4);
  }
  else {
    if (param_3 != 2) {
      _dprintf(s_crypto_set_sha_ctx_invalid_auth_a_8f6595c8);
      if (iVar1 == iRam8f69d50c) {
        _dprintf(s_Authentication_alg_config_failed_8f6595f4);
        return;
      }
      goto LAB_8f61a6ec;
    }
    uVar3 = param_2[0x14];
    param_1[3] = 0;
    param_1[4] = 0;
    uVar4 = 0x201;
    if ((uVar3 & 2) != 0) {
      uVar4 = 0x10201;
    }
    crypto_add_cmd_element.isra.0(param_1[2],param_1 + 3,*param_1 + 0x200,0);
    crypto_add_cmd_element.isra.0(param_1[2],param_1 + 3,*param_1 + 0x300,uVar4);
    uVar3 = 8;
  }
  piVar7 = param_1 + 3;
  iVar5 = 0;
  uVar6 = 0;
  do {
    while ((param_2[0x14] & 1) != 0) {
      uVar2 = *(uint *)((int)param_2 + iVar5 + 0x54);
      uVar6 = uVar6 + 1;
      crypto_add_cmd_element.isra.0(param_1[2],piVar7,*param_1 + 0x310 + iVar5,
                   uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                   uVar2 >> 0x18);
      iVar5 = iVar5 + 4;
      if (uVar3 <= uVar6) goto LAB_8f61a638;
    }
    uVar6 = uVar6 + 1;
    crypto_add_cmd_element.isra.0(param_1[2],piVar7,*param_1 + 0x310 + iVar5,
                 *(undefined4 *)((int)param_2 + iVar5 + 0x54));
    iVar5 = iVar5 + 4;
  } while (uVar6 < uVar3);
LAB_8f61a638:
  crypto_add_cmd_element.isra.0(param_1[2],piVar7,*param_1 + 0x390,*param_2);
  if (iVar1 == iRam8f69d50c) {
    crypto_add_cmd_element.isra.0(param_1[2],piVar7,*param_1 + 0x394,param_2[1]);
    return;
  }
LAB_8f61a6ec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f61a6f0 | 652 bytes | crypto5_send_data | matched */
undefined4 crypto5_send_data(param_1, param_2, param_3)
int * param_1; int param_2; uint param_3;
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  iVar1 = iRam8f69d50c;
  piVar3 = (int *)*param_1;
  uVar12 = *(uint *)(param_2 + 0x4c);
  if ((uint)(*piVar3 << 8) >> 0x18 == 0) {
    if ((param_3 & 0x3f) == 0) {
      uVar6 = 0;
      uVar10 = 0;
      uVar11 = uVar12 + 0x3f & 0xffffffc0;
    }
    else {
      _dprintf(s_Data_start_not_aligned_at_burst_l_8f659618,param_2,piVar3,0);
      uVar6 = param_3 - (param_3 & 0xffffffc0);
      piVar3 = (int *)*param_1;
      uVar10 = param_3 & 0xffffffc0;
      uVar11 = uVar12 + 0x3f + uVar6 & 0xffffffc0;
    }
  }
  else {
    uVar6 = 0;
    uVar10 = uVar6;
    uVar11 = uVar12;
  }
  piVar8 = param_1 + 3;
  piVar7 = param_1 + 6;
  crypto_add_cmd_element.isra.0(param_1[2],piVar8,piVar3 + 0xc2,uVar6);
  crypto_add_cmd_element.isra.0(param_1[2],piVar8,*param_1 + 0x304,uVar12);
  crypto_add_cmd_element.isra.0(param_1[2],piVar8,*param_1 + 0x110,uVar11);
  crypto_add_cmd_element.isra.0(param_1[2],piVar8,*param_1 + 0x120,5);
  iVar4 = param_1[2];
  iVar9 = param_1[3];
  iVar5 = iVar4 + param_1[4] * 0x10;
  uVar2 = ERR_put_error(iVar5);
  iVar4 = bam_add_one_desc(piVar7,1,uVar2,(iVar4 + iVar9 * 0x10) - iVar5,0x8c);
  if (iVar4 != 0) {
    _dprintf(s_CRYPTO_ADD_DESC__Adding_desc_fai_8f659644);
  }
  param_1[4] = param_1[3];
  bam_sys_gen_event(piVar7,1,1);
  bam_wait_for_interrupt(piVar7,1,1);
  bam_read_offset_update(piVar7,1);
  if (uVar10 == 0) {
    arch_clean_invalidate_cache_range(param_3,uVar11);
  }
  else {
    arch_clean_invalidate_cache_range(uVar10,uVar11);
    param_3 = uVar10;
  }
  uVar2 = ERR_put_error(param_3);
  iVar4 = bam_add_desc(piVar7,1,uVar2,uVar11,0xd0);
  if (iVar4 == 0) {
    arch_clean_invalidate_cache_range(param_1[5],0x80);
    uVar2 = ERR_put_error(param_1[5]);
    iVar4 = bam_add_desc(piVar7,0,uVar2,0x80,0x80);
    if (iVar4 == 0) {
      uVar2 = 1;
      bam_wait_for_interrupt(piVar7,1,1);
      bam_read_offset_update(piVar7,1);
      bam_wait_for_interrupt(piVar7,0,1);
      bam_read_offset_update(piVar7,0);
      arch_clean_invalidate_cache_range(param_1[5],0x80);
      goto LAB_8f61a874;
    }
  }
  _dprintf(s_Crypto_send_data_failed_8f65966c);
  uVar2 = 2;
LAB_8f61a874:
  crypto_write_reg(piVar7,*param_1 + 0x100,0,2);
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f61aa08 | 212 bytes | crypto5_get_digest | matched */
undefined4 crypto5_get_digest(param_1, param_2, param_3)
int param_1; int param_2; int param_3;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  iVar2 = iRam8f69d50c;
  iVar7 = *(int *)(param_1 + 0x14);
  uVar5 = *(uint *)(iVar7 + 0x60);
  uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  uVar6 = *(uint *)(iVar7 + 100);
  if (((uVar5 & 0x104001) != 0) || ((uVar6 >> 0x18 & 2) != 0)) {
    clock_config_ce(*(undefined1 *)(param_1 + 4));
    _dprintf(s_crypto_get_digest_status_error_8f659688);
    _dprintf(s_status____x_status2____x_8f6596a8,uVar5,
                 uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                 uVar6 >> 0x18);
    uVar3 = 2;
    goto LAB_8f61aa7c;
  }
  if (param_3 == 1) {
    uVar5 = 5;
LAB_8f61aab0:
    puVar4 = (undefined4 *)(param_2 + -4);
    uVar6 = 0;
    do {
      iVar1 = uVar6 * 4;
      uVar6 = uVar6 + 1;
      puVar4 = puVar4 + 1;
      *puVar4 = *(undefined4 *)(iVar7 + iVar1);
    } while (uVar6 < uVar5);
  }
  else if (param_3 == 2) {
    uVar5 = 8;
    goto LAB_8f61aab0;
  }
  uVar3 = 1;
LAB_8f61aa7c:
  if (iVar2 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return 0;
}



