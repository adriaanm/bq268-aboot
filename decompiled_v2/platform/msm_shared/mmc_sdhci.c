/* Decompiled from stock aboot.bin — platform/msm_shared/mmc_sdhci.c
 * 22 functions (22 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/mmc_sdhci.c
 */

/* 0x8f60c268 | 152 bytes | mmc_get_card_status.isra.5 | matched */
undefined4 mmc_get_card_status.isra.5(param_1, param_2, param_3)
undefined4 param_1; int * param_2; int * param_3;
{
  int iVar1;
  undefined2 local_68 [2];
  int local_64;
  undefined1 local_5f;
  undefined2 local_5e;
  int local_5c;
  int local_1c;
  
  local_1c = iRam8f69d50c;
  memset(local_68,0,0x48);
  local_68[0] = 0xd;
  local_64 = *param_2 << 0x10;
  local_5f = 0;
  local_5e = 1;
  iVar1 = sdhci_send_command(param_1,local_68);
  if (iVar1 == 0) {
    if (local_5c < 0) {
      iVar1 = 1;
    }
    else {
      *param_3 = local_5c;
    }
  }
  if (local_1c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return 0;
}



/* 0x8f60c300 | 280 bytes | mmc_switch_cmd | matched */
undefined4 mmc_switch_cmd(param_1, param_2, param_3, param_4, param_5)
undefined4 param_1; undefined4 param_2; int param_3; int param_4; int param_5;
{
  int iVar1;
  uint local_74;
  undefined2 local_70 [2];
  uint local_6c;
  undefined1 local_67;
  undefined2 local_66;
  int local_24;
  
  local_24 = iRam8f69d50c;
  memset(local_70,0,0x48);
  local_70[0] = 6;
  local_6c = local_6c | param_5 << 8 | param_4 << 0x10 | param_3 << 0x18;
  local_67 = 0;
  local_66 = 2;
  iVar1 = sdhci_send_command(param_1,local_70);
  if (iVar1 == 0) {
    iVar1 = mmc_get_card_status.isra.5(param_1,param_2,&local_74);
    if (iVar1 == 0) {
      if ((local_74 << 0x13) >> 0x1c != 4) {
        _dprintf(s_Switch_cmd_failed__Card_not_in_t_8f6559f0);
        iVar1 = 1;
      }
      if ((local_74 & 0x80) != 0) {
        _dprintf(s_Switch_cmd_failed__Switch_Error__8f655a20);
        iVar1 = 1;
      }
    }
    else {
      _dprintf(s_Get_card_status_failed_8f6559d8);
    }
  }
  else {
    _dprintf(s_CMD6_send_failed_8f6559c4);
  }
  if (local_24 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return 0;
}



/* 0x8f60c418 | 92 bytes | mmc_set_bus_width | matched */
undefined4 mmc_set_bus_width(param_1, param_2, param_3)
undefined4 param_1; undefined4 param_2; undefined4 param_3;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = mmc_switch_cmd(param_1,param_2,3,0xb7,param_3);
  if (iVar2 != 0) {
    _dprintf(s_Switch_cmd_failed_8f655a44);
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f60c474 | 136 bytes | mmc_sdhci_switch_part | matched */
undefined4 mmc_sdhci_switch_part(param_1, param_2)
int param_1; uint param_2;
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = iRam8f69d50c;
  uVar3 = *(byte *)(*(int *)(param_1 + 0x58) + 0xb3) & 0xfffffff8 | param_2;
  iVar2 = mmc_switch_cmd(param_1,param_1 + 0x38,3,0xb3,uVar3);
  if (iVar2 != 0) {
    _dprintf(s_Failed_to_switch_partition_to_ty_8f655a58,param_2);
  }
  else {
    *(char *)(*(int *)(param_1 + 0x58) + 0xb3) = (char)uVar3;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2 != 0);
}



/* 0x8f60c4fc | 136 bytes | mmc_send_app_cmd.isra.9 | matched */
undefined4 mmc_send_app_cmd.isra.9(param_1, param_2)
undefined4 param_1; int param_2;
{
  int iVar1;
  undefined2 local_68 [2];
  int local_64;
  undefined2 local_5e;
  int local_1c;
  
  local_1c = iRam8f69d50c;
  memset(local_68,0,0x48);
  local_68[0] = 0x37;
  local_5e = 1;
  local_64 = param_2 << 0x10;
  iVar1 = sdhci_send_command(param_1,local_68);
  if (iVar1 != 0) {
    _dprintf(s_Failed_Sending_CMD55_8f655a80);
  }
  if (local_1c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1 != 0);
}



/* 0x8f60c584 | 252 bytes | mmc_parse_response | matched */
undefined4 mmc_parse_response(param_1)
uint param_1;
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam8f69d50c;
  if ((int)param_1 < 0) {
    _dprintf(s_Attempting_to_read_or_write_beyo_8f655a98);
    uVar2 = 1;
  }
  else if ((param_1 & 0x40000000) == 0) {
    if ((param_1 & 0x20000000) == 0) {
      if ((param_1 & 0x4000000) == 0) {
        if ((param_1 & 0x100000) == 0) {
          if ((param_1 & 0x80000) == 0) {
            if ((param_1 << 0x13) >> 0x1c == 4) {
              uVar2 = 0;
            }
            else {
              _dprintf(s_MMC_card_is_not_in_TRAN_state_8f655bcc);
              uVar2 = 1;
            }
          }
          else {
            _dprintf(s_A_generic_Device_error_8f655bb4);
            uVar2 = 1;
          }
        }
        else {
          _dprintf(s_Device_error_occurred__which_is_n_8f655b70);
          uVar2 = 1;
        }
      }
      else {
        _dprintf(s_Attempt_to_program_a_write_prote_8f655b44);
        uVar2 = 1;
      }
    }
    else {
      _dprintf(s_The_transferred_bytes_does_not_m_8f655b0c);
      uVar2 = 1;
    }
  }
  else {
    _dprintf(s_The_misaligned_address_did_not_m_8f655ad0);
    uVar2 = 1;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f60c680 | 156 bytes | mmc_stop_command | matched */
void mmc_stop_command(param_1)
int param_1;
{
  int iVar1;
  undefined2 local_60 [2];
  int local_5c;
  undefined1 local_57;
  undefined2 local_56;
  undefined4 local_54;
  int local_14;
  
  local_14 = iRam8f69d50c;
  memset(local_60,0,0x48);
  local_60[0] = 0xc;
  local_5c = *(int *)(param_1 + 0x38) << 0x10;
  local_57 = 0;
  local_56 = 1;
  iVar1 = sdhci_send_command(param_1,local_60);
  if (iVar1 == 0) {
    iVar1 = mmc_parse_response(local_54);
  }
  else {
    _dprintf(s_Failed_to_send_stop_command_8f655bec);
  }
  if (local_14 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}



/* 0x8f60c71c | 124 bytes | mmc_set_hs_interface | matched */
undefined4 mmc_set_hs_interface(param_1, param_2)
int param_1; undefined4 param_2;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = mmc_switch_cmd(param_1,param_2,3,0xb9,1);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 8) = 1;
    sdhci_set_uhs_mode(param_1,1);
  }
  else {
    _dprintf(s_Switch_cmd_returned_failure__d_8f655c0c,0x3d9);
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f60c798 | 120 bytes | mmc_set_ddr_mode | matched */
undefined4 mmc_set_ddr_mode(param_1, param_2)
int param_1; undefined4 * param_2;
{
  int iVar1;
  char cVar2;
  
  iVar1 = iRam8f69d50c;
  cVar2 = mmc_set_bus_width(param_1,param_2,6);
  if (cVar2 == '\0') {
    *(undefined4 *)(param_1 + 8) = 4;
    sdhci_set_uhs_mode(param_1);
  }
  else {
    _dprintf(s_Failure_to_set_DDR_mode_for_Card_8f655c2c,*param_2);
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(cVar2);
}



/* 0x8f60c810 | 232 bytes | mmc_get_ext_csd.isra.15 | matched */
undefined4 mmc_get_ext_csd.isra.15(param_1, param_2)
undefined4 param_1; int * param_2;
{
  int iVar1;
  undefined2 local_68 [4];
  undefined1 local_60;
  undefined1 local_5f;
  undefined2 local_5e;
  undefined4 local_4c;
  int local_34;
  undefined4 local_2c;
  int local_1c;
  
  local_1c = iRam8f69d50c;
  iVar1 = memalign(0x40,0x200);
  *param_2 = iVar1;
  if (iVar1 == 0) {
    _panic();
    iVar1 = *param_2;
  }
  memset(iVar1,0,4);
  arch_invalidate_cache_range(*param_2,0x200);
  memset(local_68,0,0x48);
  local_34 = *param_2;
  local_5f = 0;
  local_5e = 1;
  local_2c = 1;
  local_60 = 1;
  local_4c = 1;
  local_68[0] = 8;
  sdhci_send_command(param_1,local_68);
  if (local_1c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f60c8f8 | 352 bytes | mmc_set_hs200_mode | matched */
undefined4 mmc_set_hs200_mode(param_1, param_2, param_3)
int param_1; undefined4 * param_2; undefined4 param_3;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = mmc_set_bus_width();
  if (iVar2 == 0) {
    iVar2 = mmc_switch_cmd(param_1,param_2,3,0xb9,2);
    if (iVar2 == 0) {
      sdhci_set_uhs_mode(param_1,3);
      if (((*(char *)(param_1 + 0x2c) != '\0') && (param_2[6] - 3 < 2)) &&
         ((*(byte *)(param_2[8] + 0xc4) & 0xc0) != 0)) {
        *(undefined4 *)(param_1 + 8) = 3;
        sdhci_msm_set_mci_clk(param_1);
        clock_config_mmc(*(undefined1 *)(*(int *)(param_1 + 0x30) + 0xb),400000000);
      }
      iVar2 = sdhci_msm_execute_tuning(param_1,param_2,param_3);
      if (iVar2 != 0) {
        _dprintf(s_Tuning_for_hs200_failed_8f655cb4);
      }
      if (*(int *)(param_1 + 8) == 3) {
        *(undefined4 *)(param_1 + 8) = 2;
        sdhci_msm_set_mci_clk(param_1);
        clock_config_mmc(*(undefined1 *)(*(int *)(param_1 + 0x30) + 0xb),192000000);
      }
      else {
        *(undefined4 *)(param_1 + 8) = 2;
      }
    }
    else {
      _dprintf(s_Switch_cmd_returned_failure__d_8f655c0c,0x379);
    }
  }
  else {
    _dprintf(s_Failure_to_set_wide_bus_for_Card_8f655c88,*param_2);
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f60ca58 | 132 bytes | mmc_set_drv_type | matched */
undefined4 mmc_set_drv_type(param_1, param_2, param_3)
undefined4 param_1; int param_2; uint param_3;
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = iRam8f69d50c;
  if (*(int *)(param_2 + 0x18) - 3U < 2) {
    if (((int)(uint)*(byte *)(*(int *)(param_2 + 0x20) + 0xc5) >> (param_3 & 0xff) & 1U) == 0) {
      iVar2 = 0;
    }
    else {
      uVar3 = mmc_switch_cmd(param_1,param_2,3,0xb9,param_3 << 4 | 2);
      iVar2 = 1 - uVar3;
      if (1 < uVar3) {
        iVar2 = 0;
      }
    }
  }
  else {
    iVar2 = 0;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f60cadc | 416 bytes | mmc_set_hs400_mode | matched */
undefined4 mmc_set_hs400_mode(param_1, param_2, param_3)
int param_1; undefined4 param_2; int param_3;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  if (param_3 == 2) {
    iVar2 = mmc_set_hs200_mode();
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 8) = 0;
      sdhci_set_uhs_mode(param_1,0);
      iVar2 = mmc_set_hs_interface(param_1,param_2);
      if (iVar2 == 0) {
        iVar2 = mmc_set_ddr_mode(param_1,param_2);
        if (iVar2 == 0) {
          iVar2 = mmc_switch_cmd(param_1,param_2,3,0xb9,3);
          if (iVar2 == 0) {
            *(undefined4 *)(param_1 + 8) = 3;
            sdhci_set_uhs_mode(param_1,3);
            sdhci_msm_set_mci_clk(param_1);
            clock_config_mmc(*(undefined1 *)(*(int *)(param_1 + 0x30) + 0xb),400000000);
            iVar2 = sdhci_msm_execute_tuning(param_1,param_2,2);
            if (iVar2 != 0) {
              _dprintf(s_Tuning_for_hs400_failed_8f655d94);
            }
          }
          else {
            _dprintf(s_Switch_cmd_returned_failure__s___8f655d70,s_mmc_set_hs400_mode_8f655970,
                         0x429);
          }
        }
        else {
          _dprintf(s_Failure_setting_DDR_mode__s__d_8f655d50,s_mmc_set_hs400_mode_8f655970,0x420
                      );
        }
      }
      else {
        _dprintf(s_Error_adjusting_interface_speed__8f655d28,s_mmc_set_hs400_mode_8f655970,0x418
                    );
      }
    }
    else {
      _dprintf(s_Failure_Setting_HS200_mode__s__d_8f655d04,s_mmc_set_hs400_mode_8f655970,0x409);
    }
  }
  else {
    _dprintf(s_Bus_width_is_not_8_bit__cannot_s_8f655cd0,param_3);
    iVar2 = 1;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f60cc7c | 424 bytes | mmc_sd_card_init | matched */
undefined4 mmc_sd_card_init(param_1, param_2)
undefined4 param_1; undefined4 * param_2;
{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  undefined2 local_78 [2];
  undefined4 local_74;
  undefined1 local_6f;
  undefined2 local_6e;
  uint local_6c;
  int local_2c;
  
  cVar3 = '\x03';
  local_2c = iRam8f69d50c;
  memset(local_78,0,0x48);
  *param_2 = 0;
  do {
    local_78[0] = 8;
    local_74 = 0x1aa;
    local_6f = 0;
    local_6e = 0x80;
    iVar1 = sdhci_send_command(param_1,local_78);
    if (iVar1 != 0) {
      _dprintf(s_The_response_for_CMD8_does_not_m_8f655db0);
      uVar2 = 1;
      goto LAB_8f60cda4;
    }
    if (local_6c == 0x1aa) goto LAB_8f60cd1c;
    cVar3 = cVar3 + -1;
    qgic_dist_init(1);
  } while (cVar3 != '\0');
  if (local_6c == 0x1aa) {
LAB_8f60cd1c:
    cVar3 = '\x14';
    do {
      iVar1 = mmc_send_app_cmd.isra.9(param_1,*param_2);
      if (iVar1 != 0) {
        _dprintf(s_Failed_sending_App_command_8f655e0c);
        uVar2 = 1;
        goto LAB_8f60cda4;
      }
      local_78[0] = 0x29;
      local_74 = 0x40ff8000;
      local_6f = 0;
      local_6e = 8;
      iVar1 = sdhci_send_command(param_1,local_78);
      if (iVar1 != 0) {
        _dprintf(s_Failure_sending_ACMD41_8f655e28);
        uVar2 = 1;
        goto LAB_8f60cda4;
      }
      if ((int)local_6c < 0) {
        param_2[6] = (uint)((local_6c & 0x40000000) != 0);
        goto LAB_8f60cdc8;
      }
      qgic_dist_init(0x32);
      cVar3 = cVar3 + -1;
    } while (cVar3 != '\0');
    if ((int)local_6c < 0) {
LAB_8f60cdc8:
      uVar2 = 0;
    }
    else {
      _dprintf(s_Error__ACMD41_response_timed_out_8f655e40);
      uVar2 = 1;
    }
  }
  else {
    _dprintf(s_Error__CMD8_response_timed_out_8f655dec);
    uVar2 = 1;
  }
LAB_8f60cda4:
  if (local_2c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



/* 0x8f60ce24 | 176 bytes | mmc_sd_set_bus_width | matched */
undefined4 mmc_sd_set_bus_width(param_1, param_2, param_3)
undefined4 param_1; undefined4 * param_2; int param_3;
{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_68 [2];
  undefined4 local_64;
  undefined1 local_5f;
  undefined2 local_5e;
  int local_1c;
  
  local_1c = iRam8f69d50c;
  memset(local_68,0,0x48);
  iVar1 = mmc_send_app_cmd.isra.9(param_1,*param_2);
  if (iVar1 == 0) {
    local_5f = 0;
    if (param_3 == 1) {
      local_64 = 2;
    }
    else {
      local_64 = 0;
    }
    local_68[0] = 6;
    local_5e = 1;
    iVar1 = sdhci_send_command(param_1,local_68);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  }
  else {
    _dprintf(s_Failed_sending_App_command_8f655e0c);
    uVar2 = 1;
  }
  if (local_1c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f60ced4 | 172 bytes | mmc_sd_set_hs | matched */
undefined4 mmc_sd_set_hs(param_1)
undefined4 param_1;
{
  int iVar1;
  undefined2 local_68 [2];
  undefined4 local_64;
  undefined1 local_60;
  undefined2 local_5e;
  undefined4 local_4c;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_1c;
  
  local_1c = iRam8f69d50c;
  memset(local_68,0,0x48);
  local_64 = 0x80fffff1;
  local_34 = 0x8f688d00;
  local_68[0] = 6;
  local_5e = 1;
  local_4c = 1;
  local_60 = 1;
  local_2c = 1;
  local_30 = 0x40;
  iVar1 = sdhci_send_command(param_1,local_68);
  if (iVar1 == 0) {
    sdhci_set_uhs_mode(param_1,1);
  }
  if (local_1c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1 != 0);
}



/* 0x8f60cf80 | 3952 bytes | mmc_init | matched */
undefined4 mmc_init(param_1)
int param_1;
{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  longlong lVar4;
  byte bVar5;
  char cVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  undefined4 *puVar16;
  short sVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  byte *pbVar22;
  bool bVar23;
  uint local_108;
  int local_104;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  int local_ec;
  uint local_e8;
  uint local_e4;
  int local_e0;
  uint local_dc;
  uint local_d8;
  int local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  byte local_bc [4];
  uint local_b8;
  uint local_b4;
  byte bStack_b1;
  byte local_b0 [5];
  undefined1 local_ab;
  undefined1 local_aa;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  int local_9c;
  byte local_85;
  uint local_84;
  uint local_7c;
  uint local_78;
  uint local_74;
  undefined1 local_70;
  byte local_6f;
  undefined2 local_6e;
  undefined4 local_6c;
  uint local_68;
  uint local_60;
  undefined4 local_5c;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_2c;
  undefined1 auStack_28 [4];
  
  local_2c = iRam8f69d50c;
  puVar7 = (undefined4 *)malloc(0x118);
  if (puVar7 == (undefined4 *)0x0) {
    _dprintf(s_Error_allocating_mmc_device_8f655e64);
    goto LAB_8f60d1c8;
  }
  if (param_1 == 0) {
    _panic();
  }
  puVar16 = puVar7 + 0xe;
  memmove(puVar7 + 0x3e,param_1,0x1c);
  memset(puVar16,0,0xc0);
  event_init(&local_f8,0,1);
  puVar7[6] = &local_f8;
  *puVar7 = puVar7[0x40];
  *(undefined1 *)((int)puVar7 + 0x2b) = *(undefined1 *)(puVar7 + 0x44);
  *(undefined1 *)(puVar7 + 0xb) = *(undefined1 *)((int)puVar7 + 0x111);
  puVar8 = (undefined4 *)malloc(0x14);
  if (puVar8 == (undefined4 *)0x0) {
    _panic();
  }
  uVar2 = *(undefined1 *)(puVar7 + 0x3e);
  uVar12 = puVar7[0x3f];
  uVar3 = *(undefined1 *)((int)puVar7 + 0x112);
  *puVar8 = puVar7[0x41];
  puVar8[1] = uVar12;
  *(undefined1 *)((int)puVar8 + 0xb) = uVar2;
  *(undefined1 *)(puVar8 + 3) = uVar3;
  puVar8[4] = &local_f8;
  puVar7[0xc] = puVar8;
  clock_init_mmc(uVar2);
  clock_config_mmc(*(undefined1 *)(puVar7 + 0x3e),puVar7[0x43]);
  if (*(char *)(puVar7 + 0x3e) == '\x01') {
    ERR_put_error();
  }
  sdhci_msm_init(puVar7,puVar8);
  sdhci_init(puVar7);
  bVar5 = sdhci_clk_supply(puVar7,400000);
  uVar18 = (uint)bVar5;
  if (uVar18 != 0) {
    _dprintf(s_Error_Initializing_MMC_host____u_8f655e84,uVar18);
    puVar7 = (undefined4 *)0x0;
    goto LAB_8f60d1c8;
  }
  puVar7[0x15] = 0;
  puVar7[0xf] = 0x40ff8000;
  memset(&local_78,0,0x48);
  _GHIDRA_FIELD(local_78, 0, ushort) = 0;
  local_6e = 0;
  local_74 = uVar18;
  local_6f = bVar5;
  cVar6 = sdhci_send_command(puVar7,&local_78);
  if (cVar6 == '\0') {
    iVar19 = 1000;
    memset(&local_78,0,0x48);
    local_74 = puVar7[0xf];
    _GHIDRA_FIELD(local_78, 0, ushort) = 1;
    local_6e = 8;
    local_6f = 0;
    do {
      iVar9 = sdhci_send_command(puVar7,&local_78);
      if (iVar9 != 0) goto LAB_8f60d148;
      if ((int)local_6c < 0) {
        puVar7[0xf] = local_6c;
        if ((local_6c & 0x40000000) == 0) {
          puVar7[0x14] = 4;
        }
        else {
          puVar7[0x14] = 3;
        }
        goto LAB_8f60d16c;
      }
      qgic_dist_init(1);
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
    _dprintf(s_Card_has_busy_status_set__Init_d_8f6561c0);
LAB_8f60d148:
    _dprintf(s_Failure_getting_OCR_response_fro_8f65607c);
  }
  else {
    _dprintf(s_Failure_resetting_MMC_cards__8f655ea8);
  }
  _dprintf(s_MMC_card_failed_to_respond__try_f_8f6560a8);
  uVar18 = mmc_sd_card_init(puVar7,puVar16);
  if (uVar18 == 0) {
LAB_8f60d16c:
    memset(&local_78,0,0x48);
    local_74 = 0;
    _GHIDRA_FIELD(local_78, 0, ushort) = 2;
    local_6f = 0;
    local_6e = 4;
    uVar18 = sdhci_send_command(puVar7,&local_78);
    if (uVar18 != 0) {
      _dprintf(s_Failure_getting_card_s_CID_numbe_8f6560d8);
      goto LAB_8f60d1bc;
    }
    if ((uint)puVar7[0x14] < 2) {
      pbVar22 = &bStack_b1;
      uVar18 = 0x60;
      local_b4 = (local_60 << 8) >> 0x10;
      local_b8 = local_60 >> 0x18;
      do {
        uVar13 = uVar18 >> 5;
        uVar11 = uVar18 + 7;
        uVar21 = uVar18 & 0x1f;
        uVar18 = uVar18 - 8;
        bVar5 = (byte)((uint)(&local_6c)[uVar13] >> uVar21);
        if (uVar13 < uVar11 >> 5) {
          bVar5 = bVar5 | (byte)(local_60 << (0x20 - uVar21 & 0xff));
        }
        pbVar22 = pbVar22 + 1;
        *pbVar22 = bVar5;
      } while (uVar18 != 0x38);
      local_ab = 0;
      local_a4 = local_68 << 8 | local_6c >> 0x18;
      local_9c = ((local_6c << 0xc) >> 0x18) + 2000;
    }
    else {
      pbVar22 = &bStack_b1;
      uVar18 = 0x60;
      local_b4 = (local_60 << 8) >> 0x10;
      local_b8 = local_60 >> 0x18;
      do {
        puVar1 = (undefined1 *)(uVar18 >> 5);
        uVar13 = uVar18 & 0x1f;
        puVar10 = (undefined1 *)(uVar18 + 7 >> 5);
        bVar23 = puVar1 < puVar10;
        uVar18 = uVar18 - 8;
        if (bVar23) {
          puVar10 = auStack_28 + (int)puVar10 * 4;
        }
        if (bVar23) {
          puVar10 = *(undefined1 **)(puVar10 + -0x44);
        }
        bVar5 = (byte)((uint)(&local_6c)[(int)puVar1] >> uVar13);
        if (bVar23) {
          bVar5 = bVar5 | (byte)((int)puVar10 << (0x20 - uVar13 & 0xff));
        }
        pbVar22 = pbVar22 + 1;
        *pbVar22 = bVar5;
      } while (uVar18 != 0x30);
      local_9c = ((local_6c << 0x10) >> 0x1c) + 0x7cd;
      local_a4 = local_68 << 0x10 | local_6c >> 0x10;
      local_68 = local_68 << 8;
    }
    local_a0 = (local_6c << 0x14) >> 0x1c;
    local_a8 = local_68 >> 0x18;
    local_aa = 0;
    memmove(puVar7 + 0x1f,&local_b8,0x20);
    memset(&local_78,0,0x48);
    if ((uint)puVar7[0x14] < 2) {
      local_74 = 0;
      _GHIDRA_FIELD(local_78, 0, ushort) = 3;
      local_6f = 0;
      local_6e = 0x40;
      uVar18 = sdhci_send_command(puVar7,&local_78);
      if (uVar18 != 0) goto LAB_8f60d2f0;
      puVar7[0xe] = (uint)_GHIDRA_FIELD(local_6c, 2, ushort);
    }
    else {
      puVar7[0xe] = 2;
      _GHIDRA_FIELD(local_78, 0, ushort) = 3;
      local_74 = 0x20000;
      local_6f = 0;
      local_6e = 0x40;
      uVar18 = sdhci_send_command(puVar7,&local_78);
      if (uVar18 != 0) {
LAB_8f60d2f0:
        _dprintf(s_Failure_getting_card_s_RCA__8f6560fc);
        goto LAB_8f60d1bc;
      }
    }
    memset(&local_78,0,0x48);
    local_74 = puVar7[0xe] << 0x10;
    _GHIDRA_FIELD(local_78, 0, ushort) = 9;
    local_6f = 0;
    local_6e = 4;
    uVar18 = sdhci_send_command(puVar7,&local_78);
    if (uVar18 != 0) {
      _dprintf(s_Failure_getting_card_s_CSD_infor_8f65611c);
      goto LAB_8f60d1bc;
    }
    memmove(puVar7 + 0x17,&local_6c,0x10);
    memset(&local_78,0,0x48);
    iVar19 = puVar7[0xe];
    local_6f = 0;
    _GHIDRA_FIELD(local_78, 0, ushort) = 7;
    if (iVar19 == 0) {
      local_6e = 0;
    }
    local_74 = iVar19 << 0x10;
    if (iVar19 != 0) {
      if ((uint)puVar7[0x14] < 2) {
        local_6e = 2;
      }
      else {
        local_6e = 1;
      }
    }
    uVar18 = sdhci_send_command(puVar7,&local_78);
    if (uVar18 != 0) {
      _dprintf(s_Failure_selecting_the_Card_with_R_8f656148,puVar7[0xe]);
      goto LAB_8f60d1bc;
    }
    puVar7[0x15] = 1;
    if ((uint)puVar7[0x14] < 2) {
      uVar18 = mmc_sd_set_hs(puVar7,puVar16);
      if (uVar18 == 0) goto LAB_8f60d544;
      _dprintf(s_Failed_to_set_HS_for_SD_card_8f655ee8);
      goto LAB_8f60d1bc;
    }
    uVar18 = mmc_set_hs_interface(puVar7,puVar16);
    if (uVar18 != 0) {
      _dprintf(s_Error_adjusting_interface_speed__8f655f08);
      goto LAB_8f60d1bc;
    }
LAB_8f60d544:
    if (puVar7[0x14] - 3 < 2) {
      uVar18 = mmc_get_ext_csd.isra.15(puVar7,puVar7 + 0x16);
      if (uVar18 == 0) {
LAB_8f60d634:
        uVar18 = puVar7[0x1a];
        local_f8 = uVar18 >> 0x1e;
        if ((uint)puVar7[0x14] < 2) {
          if (local_f8 == 1) {
            local_d4 = ((uVar18 << 0x10) >> 0x18) * 100;
            local_d8 = (uint)*(ushort *)((int)puVar7 + 0x62) | (puVar7[0x19] & 0x3f) << 0x10;
            local_f0 = (uint)puVar7[0x19] >> 0x14;
            local_bc[0] = (byte)(((uint)(puVar7[0x17] << 0x12) >> 0x1f) << 1) | 8 |
                          (byte)(((uint)(puVar7[0x17] << 0x13) >> 0x1f) << 2);
            local_d0 = (uint)(*(int *)(((uVar18 << 9) >> 0x1c) * 4 + -0x709aa710) *
                             *(int *)(((uVar18 << 0xd) >> 0x1d) * 4 + -0x709aa6d0)) / 10;
            local_cc = (uint)(*(int *)((uVar18 & 7) * 4 + -0x709aa6b0) *
                             *(int *)(((uVar18 << 0x19) >> 0x1c) * 4 + -0x709aa67c)) / 10;
            puVar7[0x12] = (local_d8 + 1) * 0x80000;
            puVar7[0x13] = local_d8 + 1 >> 0xd;
            local_ec = 0x200;
            local_e8 = 0x200;
            local_e4 = 2;
            local_dc = 0;
            local_c0 = 0;
          }
          else {
            iVar19 = puVar7[0x17];
            uVar21 = puVar7[0x19];
            uVar13 = (uint)(iVar19 << 6) >> 0x1c;
            local_f0 = uVar21 >> 0x14;
            if (uVar13 - 9 < 3) {
              local_ec = 1 << uVar13;
            }
            else {
              local_ec = 0x200;
            }
            local_108 = (uVar21 << 0xc) >> 0x1c;
            if (local_108 - 9 < 3) {
              local_108 = 1 << local_108;
              local_104 = (int)local_108 >> 0x1f;
            }
            else {
              local_108 = 0x200;
              local_104 = 0;
            }
            uVar11 = puVar7[0x18];
            local_d8 = (uVar21 & 0x3ff) << 2 | uVar11 >> 0x1e;
            iVar9 = *(int *)(((uVar18 << 0x19) >> 0x1c) * 4 + -0x709aa67c);
            local_dc = (uVar11 << 0xe) >> 0x1d;
            iVar20 = *(int *)((uVar18 & 7) * 4 + -0x709aa6b0);
            uVar13 = local_d8 + 1 << local_dc + 2;
            lVar4 = (ulonglong)uVar13 * (ulonglong)local_108;
            local_d4 = ((uVar18 << 0x10) >> 0x18) * 100;
            local_e0 = ((uVar11 << 0x12) >> 0x19) + 1;
            local_c0 = uVar11 & 0x7f;
            local_bc[0] = (byte)(((uVar11 << 0x11) >> 0x1f) << 3) |
                          (byte)(((uVar21 << 0x12) >> 0x1f) << 4) |
                          (byte)(((uVar21 << 0x11) >> 0x1f) << 5) |
                          (byte)(((uVar21 << 0x10) >> 0x1f) << 6) |
                          (byte)(((uint)(iVar19 << 10) >> 0x1f) << 7) | (byte)((uint)iVar19 >> 0x1f)
                          | (byte)(((uint)(iVar19 << 0x12) >> 0x1f) << 1) |
                          (byte)(((uint)(iVar19 << 0x13) >> 0x1f) << 2);
            local_e4 = (uint)(iVar19 << 3) >> 0x1d;
            local_d0 = (uint)(*(int *)(((uVar18 << 9) >> 0x1c) * 4 + -0x709aa710) *
                             *(int *)(((uVar18 << 0xd) >> 0x1d) * 4 + -0x709aa6d0)) / 10;
            puVar7[0x12] = (int)lVar4;
            puVar7[0x13] = uVar13 * local_104 + (int)((ulonglong)lVar4 >> 0x20);
            local_cc = (uint)(iVar20 * iVar9) / 10;
            local_e8 = local_108;
          }
        }
        else {
          uVar13 = puVar7[0x19];
          local_f4 = (uVar18 << 2) >> 0x1c;
          iVar19 = puVar7[0x17];
          local_c0 = puVar7[0x18];
          local_d4 = ((uVar18 << 0x10) >> 0x18) * 100;
          local_d8 = (uVar13 & 0x3ff) << 2 | local_c0 >> 0x1e;
          local_bc[0] = local_bc[0] & 8 | (byte)(((uVar13 << 0x12) >> 0x1f) << 4) |
                        (byte)(((uVar13 << 0x11) >> 0x1f) << 5) |
                        (byte)(((uVar13 << 0x10) >> 0x1f) << 6) |
                        (byte)(((uint)(iVar19 << 10) >> 0x1f) << 7) | (byte)((uint)iVar19 >> 0x1f) |
                        (byte)(((uint)(iVar19 << 0x12) >> 0x1f) << 1) |
                        (byte)(((uint)(iVar19 << 0x13) >> 0x1f) << 2);
          local_ec = 1 << ((uint)(iVar19 << 6) >> 0x1c);
          local_e4 = (uint)(iVar19 << 3) >> 0x1d;
          local_f0 = uVar13 >> 0x14;
          local_d0 = (uint)(*(int *)(((uVar18 << 9) >> 0x1c) * 4 + -0x709aa710) *
                           *(int *)(((uVar18 << 0xd) >> 0x1d) * 4 + -0x709aa6d0)) / 10;
          local_e8 = 1 << ((uVar13 << 0xc) >> 0x1c);
          local_c4 = (local_c0 << 0x16) >> 0x1b;
          local_dc = (local_c0 << 0xe) >> 0x1d;
          local_c8 = (local_c0 << 0x11) >> 0x1b;
          local_c0 = local_c0 & 0x1f;
          local_cc = 0;
          if (local_d8 == 0xfff) {
            iVar19 = puVar7[0x16];
            uVar13 = (uint)*(byte *)(iVar19 + 0xd6) << 0x10 | (uint)*(byte *)(iVar19 + 0xd7) << 0x18
            ;
            uVar18 = uVar13 | *(byte *)(iVar19 + 0xd4) | (uint)*(byte *)(iVar19 + 0xd5) << 8;
            puVar7[0x12] = uVar18 << 9;
            puVar7[0x13] = ((int)uVar18 >> 0x1f) << 9 | uVar13 >> 0x17;
          }
          else {
            uVar18 = local_d8 + 1 << local_dc + 2;
            lVar4 = (ulonglong)local_e8 * (ulonglong)uVar18;
            puVar7[0x12] = (int)lVar4;
            puVar7[0x13] = uVar18 * ((int)local_e8 >> 0x1f) + (int)((ulonglong)lVar4 >> 0x20);
          }
        }
        memmove(puVar7 + 0x27,&local_f8,0x40);
        if (puVar7[0x14] - 3 < 2) {
          iVar19 = puVar7[0x16];
          if (*(char *)(iVar19 + 0xaf) == '\0') {
            iVar9 = puVar7[0x33] * (puVar7[0x35] + 1) + puVar7[0x35] + 1;
            iVar9 = puVar7[0x34] * iVar9 + iVar9;
          }
          else {
            iVar9 = (uint)*(byte *)(iVar19 + 0xe0) << 10;
          }
          sVar17 = *(short *)(puVar7 + 0x42);
          puVar7[0x11] = iVar9;
          puVar7[0x1d] = (uint)*(byte *)(iVar19 + 0xa8) << 0x11;
          puVar7[0x1e] = (uint)*(byte *)(iVar19 + 0xde);
          if (sVar17 == 2) {
            if (*(char *)(puVar7 + 9) == '\0') goto LAB_8f60d980;
          }
          else if (sVar17 != 1) {
LAB_8f60d980:
            sVar17 = 0;
          }
          iVar19 = sdhci_set_bus_width(puVar7);
          if (iVar19 != 0) {
            _dprintf(s_Failed_to_set_bus_width_for_host_8f655f58);
            goto LAB_8f60d5d0;
          }
          if (((*(char *)(puVar7 + 0xb) == '\0') || (1 < puVar7[0x14] - 3)) ||
             ((*(byte *)(puVar7[0x16] + 0xc4) & 0xc0) == 0)) {
            if (((*(char *)((int)puVar7 + 0x2a) == '\0') || (1 < puVar7[0x14] - 3)) ||
               ((*(byte *)(puVar7[0x16] + 0xc4) & 0x30) == 0)) {
              if (((*(char *)(puVar7 + 10) == '\0') || (1 < puVar7[0x14] - 3)) ||
                 ((*(byte *)(puVar7[0x16] + 0xc4) & 0xc) == 0)) {
                uVar18 = mmc_set_hs_interface(puVar7,puVar16);
                if (uVar18 == 0) {
                  uVar18 = mmc_set_bus_width(puVar7,puVar16,sVar17);
                  if (uVar18 == 0) goto LAB_8f60d7e4;
                  _dprintf(s_Failure_to_set_wide_bus_for_Card_8f655c88,puVar7[0xe]);
                }
                else {
                  _dprintf(s_Failure_to_enalbe_HS_mode_for_Ca_8f655fe0,puVar7[0xe]);
                }
              }
              else {
                uVar18 = mmc_set_ddr_mode(puVar7,puVar16);
                if (uVar18 == 0) goto LAB_8f60d7e4;
                _dprintf(s_Failure_to_set_DDR_mode_for_Card_8f655c2c,puVar7[0xe]);
              }
            }
            else {
              uVar18 = mmc_set_hs200_mode(puVar7,puVar16,sVar17);
              if (uVar18 == 0) goto LAB_8f60d7e4;
              _dprintf(s_Failure_to_set_HS200_mode_for_Ca_8f655fb4,puVar7[0xe]);
            }
          }
          else {
            uVar18 = mmc_set_hs400_mode(puVar7,puVar16,sVar17);
            if (uVar18 == 0) {
LAB_8f60d7e4:
              puVar7[0x10] = 0x200;
              if (((1 < puVar7[0x14] - 3) || (*(char *)(puVar7[0x16] + 0xa2) != '\0')) ||
                 (uVar18 = mmc_switch_cmd(puVar7,puVar16,1,0xa2,1), uVar18 == 0)) goto LAB_8f60d1c8;
              _dprintf(s_Failed_to_enable_RST_n_FUNCTION_8f656034);
            }
            else {
              _dprintf(s_Failure_to_set_HS400_mode_for_Ca_8f655f88,puVar7[0xe]);
            }
          }
        }
        else {
          iVar19 = puVar7[0x33] * (puVar7[0x35] + 1) + puVar7[0x35] + 1;
          uVar13 = (uint)(puVar7[0x37] << 0x1d) >> 0x1f;
          puVar7[0x11] = puVar7[0x34] * iVar19 + iVar19;
          uVar18 = mmc_sd_set_bus_width(puVar7,puVar16,uVar13);
          if (uVar18 == 0) {
            uVar18 = sdhci_set_bus_width(puVar7,uVar13);
            if (uVar18 == 0) goto LAB_8f60d7e4;
            _dprintf(s_Failed_to_set_bus_width_for_host_8f655f58);
          }
          else {
            _dprintf(s_Failed_to_set_bus_width_for_the_c_8f65600c);
          }
        }
      }
      else {
        _dprintf(s_Failure_getting_card_s_ExtCSD_in_8f655f2c);
      }
      goto LAB_8f60d1bc;
    }
    memset(&local_78,0,0x48);
    uVar18 = mmc_send_app_cmd.isra.9(puVar7,puVar7[0xe]);
    if (uVar18 == 0) {
      local_6f = 0;
      _GHIDRA_FIELD(local_78, 0, ushort) = 0x33;
      local_44 = 0x8f688cc0;
      local_6e = 1;
      local_5c = 1;
      local_70 = 1;
      local_3c = 1;
      local_40 = 8;
      local_74 = uVar18;
      iVar19 = sdhci_send_command(puVar7,&local_78);
      if (iVar19 != 0) goto LAB_8f60d5c4;
      memmove(&local_b8,0x8f688cc0,8);
      uVar18 = local_b8 << 0x18 | (local_b8 >> 8 & 0xff) << 0x10 | (local_b8 >> 0x10 & 0xff) << 8 |
               local_b8 >> 0x18;
      puVar7[0x1b] = uVar18;
      puVar7[0x37] = (uVar18 << 0xc) >> 0x1c;
      puVar7[0x3a] = local_b8 >> 0x18 & 2;
      puVar7[0x38] = (uVar18 << 4) >> 0x1c;
      puVar7[0x39] = (uVar18 << 0x10) >> 0x1f;
      puVar7[0x1c] = local_b4 << 0x18 | (local_b4 >> 8 & 0xff) << 0x10 |
                     (local_b4 >> 0x10 & 0xff) << 8 | local_b4 >> 0x18;
      memset(&local_78,0,0x48);
      uVar18 = mmc_send_app_cmd.isra.9(puVar7,puVar7[0xe]);
      if (uVar18 == 0) {
        local_6f = 0;
        local_6e = 1;
        local_5c = 1;
        local_70 = 1;
        local_3c = 1;
        local_44 = 0x8f688c80;
        _GHIDRA_FIELD(local_78, 0, ushort) = 0xd;
        local_40 = 0x40;
        local_74 = uVar18;
        iVar19 = sdhci_send_command(puVar7,&local_78);
        if (iVar19 == 0) {
          memmove(&local_b8,0x8f688c80,0x40);
          puVar15 = (uint *)local_bc;
          puVar14 = &local_78;
          do {
            puVar15 = puVar15 + 1;
            uVar18 = *puVar15;
            puVar14 = puVar14 + -1;
            *puVar14 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8
                       | uVar18 >> 0x18;
          } while (puVar15 != &local_7c);
          puVar7[0x3b] = 1 << ((local_84 << 0x10) >> 0x1c) + 4;
          uVar18 = (uint)local_85 | (local_84 & 0xff) << 8;
          if (uVar18 == 0) {
            uVar18 = 0x10;
          }
          puVar7[0x3c] = uVar18;
          goto LAB_8f60d634;
        }
      }
      else {
        _dprintf(s_Failed_sending_App_command_8f655e0c);
      }
      _dprintf(s_Failed_to_get_SSR_from_the_card_8f65619c);
    }
    else {
      _dprintf(s_Failed_sending_App_command_8f655e0c);
LAB_8f60d5c4:
      _dprintf(s_Failure_getting_card_s_SCR_regis_8f656174);
    }
  }
  else {
    _dprintf(s_Failed_to_initialize_SD_card_8f655ec8);
LAB_8f60d1bc:
    if ((uVar18 & 0xff) == 0) goto LAB_8f60d1c8;
  }
LAB_8f60d5d0:
  _dprintf(s_Failed_detecting_MMC_SDC___slot__8f656058,*(undefined1 *)(puVar7 + 0x3e));
  puVar7 = (undefined4 *)0x0;
LAB_8f60d1c8:
  if (local_2c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar7);
}



/* 0x8f60def0 | 260 bytes | mmc_sdhci_read | matched */
undefined4 mmc_sdhci_read(param_1, param_2, param_3, param_4, param_5)
int param_1; undefined4 param_2; int param_3; undefined4 param_4; int param_5;
{
  int iVar1;
  undefined2 local_68 [2];
  int local_64;
  undefined1 local_60;
  undefined1 local_5f;
  undefined2 local_5e;
  undefined4 local_5c;
  undefined4 local_4c;
  undefined4 local_44;
  undefined4 local_34;
  int local_2c;
  int local_1c;
  
  local_1c = iRam8f69d50c;
  memset(local_68,0,0x48);
  if (param_5 == 1) {
    local_68[0] = 0x11;
  }
  else {
    local_68[0] = 0x12;
  }
  if (*(uint *)(param_1 + 0x50) == 4) {
    local_64 = param_3 * *(int *)(param_1 + 0x40);
  }
  else {
    local_64 = param_3;
    if (*(uint *)(param_1 + 0x50) < 2) {
      local_44 = *(undefined4 *)(param_1 + 0xe8);
      goto LAB_8f60df70;
    }
  }
  local_44 = 1;
LAB_8f60df70:
  local_4c = 1;
  local_5e = 1;
  local_5f = 0;
  local_60 = 1;
  local_2c = param_5;
  local_34 = param_2;
  iVar1 = sdhci_send_command(param_1,local_68);
  if ((iVar1 == 0 || param_5 != 0) && (iVar1 != 0 && param_5 != 1)) {
    mmc_stop_command(param_1);
  }
  else {
    mmc_parse_response(local_5c);
  }
  if (local_1c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}



/* 0x8f60dff4 | 260 bytes | mmc_sdhci_write | matched */
undefined4 mmc_sdhci_write(param_1, param_2, param_3, param_4, param_5)
int param_1; undefined4 param_2; int param_3; undefined4 param_4; int param_5;
{
  int iVar1;
  undefined2 local_68 [2];
  int local_64;
  undefined1 local_60;
  undefined1 local_5f;
  undefined2 local_5e;
  undefined4 local_5c;
  undefined4 local_4c;
  undefined4 local_44;
  undefined4 local_34;
  int local_2c;
  int local_1c;
  
  local_1c = iRam8f69d50c;
  memset(local_68,0,0x48);
  if (param_5 == 1) {
    local_68[0] = 0x18;
  }
  else {
    local_68[0] = 0x19;
  }
  if (*(uint *)(param_1 + 0x50) == 4) {
    local_64 = param_3 * *(int *)(param_1 + 0x40);
  }
  else {
    local_64 = param_3;
    if (*(uint *)(param_1 + 0x50) < 2) {
      local_44 = *(undefined4 *)(param_1 + 0xe8);
      goto LAB_8f60e070;
    }
  }
  local_44 = 1;
LAB_8f60e070:
  local_4c = 0;
  local_5e = 1;
  local_5f = 0;
  local_2c = param_5;
  local_60 = 1;
  local_34 = param_2;
  iVar1 = sdhci_send_command(param_1,local_68);
  if ((iVar1 == 0 || param_5 != 0) && (iVar1 != 0 && param_5 != 1)) {
    mmc_stop_command(param_1);
  }
  else {
    mmc_parse_response(local_5c);
  }
  if (local_1c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}



/* 0x8f60e0f8 | 660 bytes | mmc_set_clr_power_on_wp_user | matched */
undefined4 mmc_set_clr_power_on_wp_user(param_1, param_2, param_3, param_4, param_5)
int param_1; int param_2; uint param_3; uint param_4; char param_5;
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_7c;
  undefined2 local_78 [2];
  int local_74;
  undefined1 local_6f;
  undefined2 local_6e;
  int local_6c;
  int local_2c;
  
  iVar3 = param_1 + 0x38;
  local_2c = iRam8f69d50c;
  memset(local_78,0,0x48);
  uVar4 = *(uint *)(param_1 + 0x44);
  iVar1 = mmc_switch_cmd(param_1,iVar3,1,0xab,0x10);
  if (iVar1 == 0) {
    iVar1 = mmc_get_ext_csd.isra.15(param_1,param_1 + 0x58);
    if (iVar1 == 0) {
      if ((*(byte *)(*(int *)(param_1 + 0x58) + 0xab) & 0xc) == 0) {
        uVar5 = param_3 >> 9 | param_4 << 0x17;
        if (param_4 >> 9 == 0 && uVar5 < uVar4) {
          _dprintf(s_Length_is_less_than_min_WP_size__8f65646c);
          iVar1 = 1;
        }
        else {
          iVar1 = mmc_switch_cmd(param_1,iVar3,1,0xab,1);
          if (iVar1 == 0) {
            uVar6 = 0;
            uVar5 = __aeabi_uldivmod(uVar5 + (uVar4 - 1) & -uVar4,0,uVar4,0);
            local_6f = 0;
            if (param_5 == '\0') {
              local_78[0] = 0x1d;
            }
            else {
              local_78[0] = 0x1c;
            }
            local_6e = 2;
            if (uVar5 != 0) {
              iVar1 = 0;
              do {
                local_74 = param_2;
                if (*(int *)(param_1 + 0x50) == 4) {
                  local_74 = param_2 * *(int *)(param_1 + 0x40);
                }
                iVar2 = sdhci_send_command(param_1,local_78);
                if (iVar2 != 0) {
                  iVar1 = 1;
                  goto LAB_8f60e2dc;
                }
                if (local_6c < 0) {
                  _dprintf(s_Address_for_CMD28_29_is_out_of_r_8f6564c4);
                  iVar1 = 1;
                  goto LAB_8f60e2dc;
                }
                do {
                  iVar2 = mmc_get_card_status.isra.5(param_1,iVar3,&local_7c);
                  if (iVar2 != 0) {
                    _dprintf(s_Failed_to_get_card_status_aftera_8f6564ec);
                    iVar1 = 1;
                    goto LAB_8f60e2dc;
                  }
                  iVar1 = iVar1 + 1;
                  udelay(1000);
                  if (iVar1 == 10000) {
                    _dprintf(s_Card_status_timed_out_after_send_8f656524);
                    iVar1 = 1;
                    goto LAB_8f60e2dc;
                  }
                } while (((local_7c & 0x100) == 0) || ((local_7c << 0x13) >> 0x1c == 7));
                uVar6 = uVar6 + 1;
                param_2 = param_2 + uVar4;
              } while (uVar6 < uVar5);
            }
            iVar1 = 0;
          }
          else {
            _dprintf(s_Failed_to_set_power_on_WP_for_us_8f6564a0);
          }
        }
      }
      else {
        _dprintf(s_Power_on_protection_is_disabled__8f65643c);
        iVar1 = 1;
      }
    }
    else {
      _dprintf(s_Failed_to_read_ext_csd_for_the_c_8f656414);
    }
  }
  else {
    _dprintf(s_Failed_to_Disable_PERM_WP_8f6563f8);
  }
LAB_8f60e2dc:
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return 0;
}



/* 0x8f60e38c | 220 bytes | mmc_put_card_to_sleep | matched */
void mmc_put_card_to_sleep(param_1)
int param_1;
{
  int iVar1;
  undefined2 local_60 [2];
  uint local_5c;
  undefined1 local_57;
  undefined2 local_56;
  int local_14;
  
  local_14 = iRam8f69d50c;
  memset(local_60,0,0x48);
  local_60[0] = 7;
  iVar1 = sdhci_send_command(param_1,local_60);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x50) - 3U < 2) {
      local_57 = 0;
      local_60[0] = 5;
      local_5c = *(int *)(param_1 + 0x38) << 0x10 | 0x8000;
      local_56 = 2;
      iVar1 = sdhci_send_command(param_1,local_60);
      if (iVar1 != 0) {
        _dprintf(s_card_sleep_error___s_8f65657c,s_mmc_put_card_to_sleep_8f65661c);
      }
    }
  }
  else {
    _dprintf(s_card_deselect_error___s_8f656560,s_mmc_put_card_to_sleep_8f65661c);
  }
  if (local_14 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f60e468 | 464 bytes | mmc_sdhci_rpmb_send | matched */
undefined4 mmc_sdhci_rpmb_send(param_1, param_2)
int param_1; short * param_2;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_84;
  uint local_7c;
  undefined2 local_78 [2];
  uint local_74;
  undefined2 local_6e;
  int local_2c;
  
  local_2c = iRam8f69d50c;
  if (param_2 == (short *)0x0) {
    _panic();
  }
  iVar1 = mmc_sdhci_switch_part(param_1,3);
  if (iVar1 == 0) {
    iVar1 = 5;
    local_84 = 3;
    do {
      if (*param_2 == 0) break;
      uVar5 = *(uint *)(param_2 + 0x1e);
      if (*(int *)(param_2 + 0x18) == 1) {
        uVar4 = 0x80000000;
      }
      else {
        uVar4 = 0;
      }
      memset(local_78,0,0x48);
      local_78[0] = 0x17;
      local_6e = 1;
      local_74 = uVar4 | uVar5 & 0xffff;
      iVar3 = sdhci_send_command(param_1,local_78);
      if (iVar3 != 0) {
        _dprintf(s_Set_block_count_failed___s_8f656598,s_mmc_sdhci_set_blk_cnt_8f656634);
        uVar2 = 1;
        goto LAB_8f60e5a8;
      }
      iVar3 = sdhci_send_command(param_1,param_2);
      if (iVar3 != 0) {
        uVar2 = 1;
        goto LAB_8f60e5a8;
      }
      do {
        iVar3 = mmc_get_card_status.isra.5(param_1,param_1 + 0x38,&local_7c);
        if (iVar3 != 0) {
          _dprintf(s_Failed_to_get_card_status_after_r_8f6565b4);
          uVar2 = 1;
          goto LAB_8f60e5a8;
        }
        iVar1 = iVar1 + -1;
        udelay(500);
        if (iVar1 == 0) {
          _dprintf(s_Card_status_check_timed_out_afte_8f6565e8);
          uVar2 = 1;
          goto LAB_8f60e5a8;
        }
      } while (((local_7c & 0x100) == 0) || ((local_7c << 0x13) >> 0x1c == 7));
      param_2 = param_2 + 0x24;
      local_84 = local_84 + -1;
    } while (local_84 != 0);
    uVar2 = 0;
LAB_8f60e5a8:
    iVar1 = mmc_sdhci_switch_part(param_1,0);
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  if (local_2c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}




