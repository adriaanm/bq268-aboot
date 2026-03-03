/* Decompiled from stock aboot.bin — platform/msm_shared/rpmb/rpmb_emmc.c
 * 2 functions (2 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/rpmb/rpmb_emmc.c
 */

/* 0x8f620ae4 | 500 bytes | rpmb_write_emmc | matched */
void rpmb_write_emmc(param_1, param_2, param_3, param_4, param_5, param_6)
undefined4 param_1; int param_2; uint param_3; int param_4; int param_5; undefined4 * param_6;
{
  int iVar1;
  uint uVar2;
  bool bVar3;
  uint local_11c;
  undefined2 local_108 [2];
  undefined4 local_104;
  undefined1 local_100;
  undefined1 local_ff;
  undefined2 local_fe;
  undefined4 local_ec;
  undefined4 local_d8;
  int local_d4;
  int local_cc;
  undefined1 local_c8;
  undefined2 local_c0;
  undefined4 local_bc;
  undefined1 local_b8;
  undefined1 local_b7;
  undefined2 local_b6;
  undefined4 local_a4;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_84;
  undefined2 local_78;
  undefined4 local_74;
  undefined1 local_70;
  undefined1 local_6f;
  undefined2 local_6e;
  undefined4 local_5c;
  undefined4 local_48;
  int local_44;
  undefined4 local_3c;
  int local_2c;
  
  local_2c = iRam8f69d50c;
  memset(local_108,0,0xd8);
  if (param_4 == 2) {
    local_11c = param_3 >> 1;
  }
  else {
    local_11c = param_3;
    if (param_4 != 1) {
      if (param_4 != 0x20) goto LAB_8f620b44;
      local_11c = param_3 >> 5;
    }
  }
  if (local_11c != 0) {
    uVar2 = 0;
    do {
      local_d8 = 1;
      local_108[0] = 0x19;
      local_104 = 0;
      local_ff = 0;
      local_fe = 1;
      local_ec = 0;
      local_100 = 1;
      if (param_4 == 1) {
        local_c8 = 0;
        local_cc = param_4;
      }
      else if (param_4 == 2 || param_4 == 0x20) {
        local_c8 = 1;
        local_cc = param_4;
      }
      local_90 = 0;
      local_c0 = 0x19;
      local_bc = 0;
      local_b7 = 0;
      local_b6 = 1;
      local_a4 = 0;
      local_b8 = 1;
      local_8c = 0x8f673b10;
      local_84 = 1;
      local_48 = 0;
      local_78 = 0x12;
      local_74 = 0;
      local_6f = 0;
      local_6e = 1;
      local_5c = 1;
      local_70 = 1;
      local_44 = param_5;
      local_3c = 1;
      local_d4 = param_2;
      iVar1 = mmc_sdhci_rpmb_send(param_1,local_108);
      if (iVar1 != 0) {
        _dprintf(s_Failed_to_Send_the_RPMB_write_se_8f65a6bc);
        break;
      }
      if (*(char *)(param_5 + 0x1fc) == -0x80) {
        _dprintf(s_Max_write_counter_reached__8f65a6f0);
        break;
      }
      if (*(byte *)(param_5 + 0x1fd) != 0) {
        _dprintf(s_SERIAL_NUMBER____s_8f657c80 + 0x10,
                     (&PTR_s_Operation_Ok_8f65a69c)[*(byte *)(param_5 + 0x1fd)]);
        break;
      }
      uVar2 = uVar2 + 1;
      param_2 = param_2 + param_4 * 0x200;
    } while (uVar2 != local_11c);
  }
LAB_8f620b44:
  bVar3 = local_2c != iRam8f69d50c;
  *param_6 = 0x200;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* 0x8f620cd8 | 272 bytes | rpmb_read_emmc | matched */
void rpmb_read_emmc(param_1, param_2, param_3, param_4, param_5)
undefined4 param_1; undefined4 param_2; int param_3; int param_4; int * param_5;
{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_100 [2];
  undefined4 local_fc;
  undefined1 local_f8;
  undefined1 local_f7;
  undefined2 local_f6;
  undefined4 local_e4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c4;
  undefined2 local_b8;
  undefined4 local_b4;
  undefined1 local_b0;
  undefined1 local_af;
  undefined2 local_ae;
  undefined4 local_9c;
  undefined4 local_94;
  undefined4 local_88;
  int local_84;
  int local_7c;
  int local_24;
  
  local_24 = iRam8f69d50c;
  memset(local_100,0,0xd8);
  local_d0 = 0;
  local_fc = 0;
  local_f7 = 0;
  local_e4 = 0;
  local_88 = 0;
  local_b4 = 0;
  local_af = 0;
  local_100[0] = 0x19;
  local_f6 = 1;
  local_f8 = 1;
  local_c4 = 1;
  local_ae = 1;
  local_9c = 1;
  local_b0 = 1;
  local_94 = 1;
  local_b8 = 0x12;
  local_cc = param_2;
  local_84 = param_4;
  local_7c = param_3;
  iVar1 = mmc_sdhci_rpmb_send(param_1,local_100);
  if (iVar1 == 0) {
    if (*(byte *)(param_4 + 0x1fd) != 0) {
      _dprintf(s_SERIAL_NUMBER____s_8f657c80 + 0x10,
                   (&PTR_s_Operation_Ok_8f65a69c)[*(byte *)(param_4 + 0x1fd)]);
    }
    uVar2 = 0;
    *param_5 = param_3 << 9;
  }
  else {
    _dprintf(s_Failed_to_Send_the_RPMB_read_seq_8f65a710);
    uVar2 = 0xffffffff;
  }
  if (local_24 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}




