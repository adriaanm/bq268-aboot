/* Decompiled from stock aboot.bin — dev/gcdb/display/gcdb_display.c
 * 8 functions (7 matched + 1 file_known)
 * Compare with: /tmp/lk-build/lk-c25/dev/gcdb/display/gcdb_display.c
 */

/* 0x8f629fd0 | 264 bytes | mdss_dsi_panel_power | matched */
void mdss_dsi_panel_power(param_1, param_2)
int param_1; undefined4 param_2;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == 0) {
    if ((iRam8f6b445c == 0) || (iVar2 = FUN_8f6019dc(0,iRam8f6b445c,0x8f69cce4), iVar2 == 0)) {
      iVar2 = FUN_8f601b64(0,param_2);
      if (iVar2 != 0) {
        _dprintf(s__s__ldo_control_disable_failed_8f65cac4 + 4);
      }
    }
    else {
      _dprintf(s_panel_reset_disable_failed_8f65ca70);
    }
  }
  else {
    iVar2 = FUN_8f601b64();
    if (iVar2 == 0) {
      if (*(short *)(iRam8f6b443c + 0x24) == 0) {
        if (iRam8f6b445c == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_8f6019dc(param_1,iRam8f6b445c,0x8f69cce4);
          if (iVar2 != 0) {
            _dprintf(s_panel_reset_failed_8f65ca5c);
          }
        }
      }
    }
    else {
      _dprintf(s_LDO_control_enable_failed_8f65ca40);
    }
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}



/* 0x8f62a0d8 | 212 bytes | mdss_edp_panel_power | matched */
void mdss_edp_panel_power(param_1, param_2)
int param_1; undefined4 param_2;
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == 0) {
    iVar2 = bam_interrupt_handler();
    if (iVar2 == 0) {
      iVar3 = FUN_8f601b64(0,param_2);
      if (iVar3 != 0) {
        _dprintf(s__s__ldo_control_disable_failed_8f65cac4,s_mdss_edp_panel_power_8f65cd94);
        iVar2 = iVar3;
      }
    }
    else {
      _dprintf(s__s__panel_disable_failed_8f65caa8,s_mdss_edp_panel_power_8f65cd94);
    }
  }
  else {
    iVar2 = FUN_8f601b64();
    if (iVar2 == 0) {
      iVar2 = bam_interrupt_handler();
      if (iVar2 != 0) {
        _dprintf(s__s__panel_enable_failed_8f65ca8c,s_mdss_edp_panel_power_8f65cd94);
      }
    }
    else {
      _dprintf(s_LDO_control_enable_failed_8f65ca40);
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}




/* 0x8f62a21c | 164 bytes | mdss_dsi_panel_pre_init | matched */
void mdss_dsi_panel_pre_init()
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  if (((*(short *)(iRam8f6b443c + 0x24) == 0) || (iRam8f6b445c == 0)) ||
     (iVar2 = FUN_8f6019dc(1,iRam8f6b445c,0x8f69cce4), iVar2 == 0)) {
    if (*(short *)(iRam8f6b443c + 0x26) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
      udelay();
    }
  }
  else {
    _dprintf(s_panel_reset_failed_8f65ca5c);
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f62a2c0 | 848 bytes | FUN_8f62a2c0 | file_known */
undefined4 FUN_8f62a2c0(param_1, param_2)
int param_1; int param_2;
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  
  iVar3 = iRam8f69d50c;
  iVar2 = calculate_clock_config(param_2);
  iVar1 = iRam8f69d50c;
  if (iVar2 == 0) {
    if (iVar3 == iRam8f69d50c) {
      iVar3 = *(int *)(param_2 + 0x260);
      *(undefined4 *)(iVar3 + 0x18) = 1000;
      if (param_1 == 0) {
        iVar3 = target_cont_splash_screen();
        if (iVar3 == 0) {
          gcc_dsi_clocks_disable();
          mdp_clock_disable();
          mdss_bus_clocks_disable();
          mdp_gdsc_ctrl(0);
          iVar2 = 0;
        }
        else {
          iVar2 = 0;
        }
      }
      else {
        mdp_gdsc_ctrl();
        mdss_bus_clocks_enable();
        mdp_clock_enable();
        uRam01a00100 = 0x3fbff;
        iVar2 = restore_secure_cfg(1);
        if (iVar2 == 0) {
          iVar2 = *(int *)(param_2 + 0x2b0);
          *(undefined4 *)(iVar2 + 0x68) = 1;
          qgic_dist_init(1);
          *(undefined4 *)(iVar2 + 0x68) = 0;
          qgic_dist_init(1);
          mdss_dsi_auto_pll_config(*(undefined4 *)(param_2 + 0x2b0),*(undefined4 *)(param_2 + 0x298),iVar3);
          iVar2 = *(int *)(param_2 + 0x2b0);
          puVar8 = (undefined4 *)(iVar2 + 0x68);
          puVar7 = (undefined4 *)(iVar2 + 0x20);
          puVar4 = (undefined4 *)(iVar2 + 0x70);
          puVar6 = (uint *)(iVar2 + 0xc0);
          uVar9 = 0;
          do {
            *puVar8 = 1;
            udelay(1);
            *puVar8 = 0;
            uVar9 = uVar9 + 1;
            *puVar4 = 0x34;
            *puVar7 = 1;
            *puVar7 = 5;
            *puVar7 = 0xf;
            udelay(500);
            dsi_pll_toggle_lock_detect_8909(iVar2);
            uVar5 = *puVar6 & 1 ^ 1;
            if (2 < uVar9) {
              uVar5 = 0;
            }
          } while (uVar5 != 0);
          if ((*puVar6 & 1) == 0) {
            uVar9 = 0;
            do {
              *puVar8 = 1;
              udelay(1);
              *puVar8 = 0;
              uVar9 = uVar9 + 1;
              *puVar4 = 0x14;
              *puVar7 = 1;
              *puVar7 = 5;
              udelay(3);
              *puVar7 = 0xf;
              udelay(500);
              dsi_pll_toggle_lock_detect_8909(iVar2);
              uVar5 = *puVar6 & 1 ^ 1;
              if (2 < uVar9) {
                uVar5 = 0;
              }
            } while (uVar5 != 0);
            if ((*puVar6 & 1) == 0) {
              uVar9 = 0;
              do {
                *puVar8 = 1;
                udelay(1);
                *puVar8 = 0;
                uVar9 = uVar9 + 1;
                *puVar4 = 4;
                *puVar7 = 1;
                *puVar7 = 5;
                udelay(3);
                *puVar7 = 0xf;
                udelay(500);
                dsi_pll_toggle_lock_detect_8909(iVar2);
                uVar5 = *puVar6 & 1 ^ 1;
                if (2 < uVar9) {
                  uVar5 = 0;
                }
              } while (uVar5 != 0);
              if ((*puVar6 & 1) == 0) {
                _dprintf(s_Not_able_to_enable_the_pll_8f6532ac);
              }
            }
          }
          iVar2 = 0;
          gcc_dsi_clocks_enable(*(undefined1 *)(iVar3 + 0x2b),*(undefined1 *)(iVar3 + 0x2c),
                       *(undefined1 *)(iVar3 + 0x2d));
        }
        else {
          _dprintf(s__s__Failed_to_restore_MDP_securi_8f653280,s_target_panel_clock_8f653314);
          mdp_clock_disable();
          mdss_bus_clocks_disable();
          mdp_gdsc_ctrl(0);
        }
      }
      if (iVar1 == iRam8f69d50c) {
        return 0;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(iVar2);
    }
  }
  else {
    _dprintf(s_Clock_calculation_failed_8f65cae4);
    if (iVar3 == iRam8f69d50c) {
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f62a340 | 812 bytes | mdss_dsi_mipi_dfps_config | matched */
void mdss_dsi_mipi_dfps_config(param_1)
int param_1;
{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  
  iVar2 = iRam8f69d50c;
  if (param_1 == 0) {
    iVar4 = -1;
    goto LAB_8f62a370;
  }
  iVar4 = 0;
  if (*(int *)(param_1 + 0x308) == 0) goto LAB_8f62a370;
  uVar3 = board_chip_serial();
  *(undefined4 *)(param_1 + 0x4f4) = uVar3;
  iVar4 = partition_get_index(s_splash_8f65c0c4);
  if (iVar4 == -1) {
LAB_8f62a4ac:
    _dprintf(s_Calculate_PLL_codes__8f65cbfc);
    uVar1 = *(undefined1 *)(param_1 + 0x27b);
    if (*(int *)(param_1 + 0x30c) != 0) {
      iVar4 = 0;
      uVar8 = 0;
      iVar7 = param_1;
      iVar9 = param_1;
      do {
        *(char *)(param_1 + 0x27b) = (char)*(undefined4 *)(iVar9 + 0x310);
        iVar6 = FUN_8f62a2c0(1,param_1);
        if (iVar6 == 0) {
          *(undefined4 *)(iVar7 + 0x360) = 1;
          *(uint *)(iVar7 + 0x364) = (uint)*(byte *)(param_1 + 0x27b);
          *(undefined4 *)(iVar7 + 0x368) = *(undefined4 *)(*(int *)(param_1 + 0x260) + 0x14);
          uVar3 = *(undefined4 *)(param_1 + 700);
          *(undefined4 *)(iVar7 + 0x36c) = *(undefined4 *)(param_1 + 0x2b8);
          *(undefined4 *)(iVar7 + 0x370) = uVar3;
          FUN_8f62a2c0(0,param_1);
        }
        else {
          *(undefined4 *)(iVar7 + 0x360) = 0;
          _dprintf(s_frame_rate__d_failed__8f65cbb8,*(undefined1 *)(param_1 + 0x27b));
          iVar4 = iVar6;
        }
        uVar8 = uVar8 + 1;
        iVar9 = iVar9 + 4;
        iVar7 = iVar7 + 0x14;
      } while (uVar8 < *(uint *)(param_1 + 0x30c));
      *(undefined1 *)(param_1 + 0x27b) = uVar1;
      if (iVar4 != 0) {
        _dprintf(s_Cannot_cal_pll_codes__8f65cbd0);
        goto LAB_8f62a370;
      }
    }
    iVar4 = partition_get_index(s_splash_8f65c0c4);
    if (iVar4 != -1) {
      lVar10 = partition_get_offset();
      if (lVar10 == 0) {
        _dprintf(s_ERROR__splash_Partition_invalid_o_8f65cb00);
        iVar4 = -1;
      }
      else {
        partition_get_lun(iVar4);
        mmc_set_lun();
        iVar4 = mmc_write((int)lVar10,(int)((ulonglong)lVar10 >> 0x20),4,param_1 + 0x308);
        if (iVar4 == 0) goto LAB_8f62a484;
        _dprintf(s_mmc_write_failed__8f65cbe8);
      }
    }
    _dprintf(s_Cannot_store_pll_codes__8f65cc14);
  }
  else {
    lVar10 = partition_get_offset();
    if (lVar10 == 0) {
      _dprintf(s_ERROR__splash_Partition_invalid_o_8f65cb00);
      goto LAB_8f62a4ac;
    }
    partition_get_lun(iVar4);
    mmc_set_lun();
    iVar4 = mmc_get_device_blocksize();
    if (iVar4 == 0) {
      _dprintf(s_ERROR_splash_Partition_invalid_b_8f65c1f4);
      goto LAB_8f62a4ac;
    }
    piVar5 = (int *)memalign(0x40,0x1000);
    if (piVar5 == (int *)0x0) {
      _dprintf(s_ERROR_splash_Partition_invalid_m_8f65cb28);
      goto LAB_8f62a4ac;
    }
    iVar4 = mmc_read((int)lVar10,(int)((ulonglong)lVar10 >> 0x20),piVar5,iVar4);
    if (iVar4 != 0) {
      _dprintf(s_mmc_read_splash_failure_d_8f65cb50,0x1000);
      app_info_LHASH_COMP(piVar5);
      goto LAB_8f62a4ac;
    }
    _dprintf(s_chip_serial_splash___d_8f65cb6c,piVar5[0x7b]);
    _dprintf(s_chip_serial_pinfo___d_8f65cb84,*(undefined4 *)(param_1 + 0x4f4));
    if ((((*piVar5 == 0) || (0x14 < (uint)piVar5[1])) || (piVar5[0x7a] != *(int *)(param_1 + 0x4f0))
        ) || (*(int *)(param_1 + 0x4f4) != piVar5[0x7b])) {
      app_info_LHASH_COMP(piVar5);
      goto LAB_8f62a4ac;
    }
    iVar4 = 0;
    memmove(param_1 + 0x308,piVar5,0x1f0);
    app_info_LHASH_COMP(piVar5);
    _dprintf(s_Found_stored_PLL_codes__8f65cb9c);
  }
LAB_8f62a484:
  if (*(int *)(param_1 + 0x4f0) != 0) {
    memmove(*(int *)(param_1 + 0x4f0),param_1 + 0x308,0x1f0);
  }
LAB_8f62a370:
  if (iVar2 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}



/* 0x8f62a66c | 144 bytes | mdss_dsi_bl_enable | matched */
void mdss_dsi_bl_enable(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar1 = iRam8f69d50c;
  qgic_dist_init(0x19);
  if (iRam8f6b4460 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_8f60161c(iRam8f6b4460,param_1);
    if (iVar2 != 0) {
      pcVar3 = s_enable_8f65cc30;
      if (param_1 == 0) {
        pcVar3 = s_disable_8f65cc38;
      }
      _dprintf(s_Backlight__s_failed_8f65cc40,pcVar3);
    }
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}



/* 0x8f62a7f4 | 68 bytes | mdss_dsi_get_panel_data | matched */
void mdss_dsi_get_panel_data(param_1)
undefined4 param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  memmove(param_1,0x8f6b443c,0x74);
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f62a838 | 1224 bytes | mdss_dsi_mipi_dfps_config | matched */
undefined4 mdss_dsi_mipi_dfps_config(param_1, param_2, param_3)
undefined4 param_1; undefined4 param_2; int param_3;
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  
  iVar1 = iRam8f69d50c;
  iRam8f69d37c = 0;
  iVar2 = oem_panel_select(param_1,0x8f6b443c,0x8f69cce4,0x8f69d254);
  piVar8 = piRam8f6b443c;
  if (iVar2 == 1) {
    if ((int)uRam8f69cd20 < 1) {
      uVar3 = piRam8f6b443c[0xc];
LAB_8f62ac44:
      if ((uVar3 & 2) != 0) {
        uRam8f69cd20 = (uint)(*puRam8f6b4440 >> 1);
        uRam8f69cd24 = uRam8f69cd20;
      }
    }
    else {
      uVar3 = piRam8f6b443c[0xc];
      if ((int)uRam8f69cd24 < 1) goto LAB_8f62ac44;
      piRam8f6b443c[0xc] = uVar3 | 2;
    }
    if ((iRam8f6b44ac != 0) && (*(int *)(iRam8f6b44ac + 0x14) != 0)) {
      piVar8[0xc] = piVar8[0xc] | 0x10;
    }
    if ((piVar8[0xc] & 0x12U) == 0x12) {
      _dprintf(s_DUAL_PIPE_FLAG_and_DST_SPLIT_FLA_8f65cc6c);
      cRam8f69d380 = '\x01';
      uVar3 = 0;
      goto LAB_8f62a90c;
    }
    target_dsi_phy_config(0x8f69d254);
    iVar2 = BN_value_one();
    piVar8 = piRam8f6b443c;
    if (*(int *)(iVar2 + 0x88) != 0) {
      uVar3 = piRam8f6b443c[0xc];
      if ((uVar3 & 9) == 0) {
        iVar2 = strcmp(piRam8f6b443c[4],s_DISPLAY_1_8f653510);
        if (iVar2 == 0) {
          pcVar6 = (char *)0x8f65cc58;
          pcVar5 = s_DISPLAY_2_8f65cc60;
          piVar8[0xc] = uVar3 | 0x20;
        }
        else {
          pcVar6 = s_dsi_0__8f653538;
          pcVar5 = s_DISPLAY_1_8f653510;
          piVar8[0xc] = uVar3 & 0xffffffdf;
        }
        piVar8[4] = (int)pcVar5;
        piVar8[1] = (int)pcVar6;
      }
      else {
        _dprintf(s_DSI_swap_invalid_for_split_DSI_p_8f65ccac);
      }
    }
    iVar2 = BN_value_one();
    iVar4 = BN_value_one();
    piVar8 = piRam8f6b443c;
    if (((*piRam8f6b443c == 0) || (piRam8f6b443c[0xf] == 0)) ||
       (uVar3 = piRam8f6b443c[0xc], (uVar3 & 0x19) == 0)) {
      if ((iVar4 + 0x40 == 0) ||
         (iVar4 = strcmp(iVar4 + 0x40,s_If_power_key_is_not_pressed__You_8f657b04 + 0x48),
         iVar4 == 0)) {
        uVar3 = piVar8[0xc];
        goto LAB_8f62aa40;
      }
    }
    else {
LAB_8f62aa40:
      if ((uVar3 & 0x20) != 0) {
        *(undefined4 *)(iVar2 + 0xa0) = 2;
      }
    }
    iVar4 = BN_value_one();
    piVar8 = piRam8f6b443c;
    iVar7 = *piRam8f6b443c;
    if (((iVar7 == 0) || (piRam8f6b443c[0xf] == 0)) || ((piRam8f6b443c[0xc] & 0x19U) == 0)) {
      if ((iVar4 + 0x40 == 0) ||
         (iVar4 = strcmp(iVar4 + 0x40,s_If_power_key_is_not_pressed__You_8f657b04 + 0x48),
         iVar4 == 0)) {
        if ((iVar7 != 0) && ((piVar8[0xf] != 0 && ((piVar8[0xc] & 0x19U) != 0)))) goto LAB_8f62aa78;
        if ((iRam8f69d37c != 2) &&
           (iVar4 = strcmp(piVar8[4],s_DISPLAY_1_8f653510), iVar4 == 0)) {
          iVar4 = *(int *)(iVar2 + 0xa0);
          if (iVar4 != 2) goto LAB_8f62aa90;
          _dprintf(s_Single_DSI_with_DSI_0_on_28nm_20_8f65cd28);
          *(undefined4 *)(iVar2 + 0xa0) = 1;
          piVar8 = piRam8f6b443c;
          goto LAB_8f62ac18;
        }
        goto LAB_8f62ab7c;
      }
      if (*(int *)(iVar2 + 0xa0) != 0) {
        _dprintf(s_Dual_DSI_config_detected_Use_def_8f65ccd4);
        *(undefined4 *)(iVar2 + 0xa0) = 0;
      }
    }
    else {
LAB_8f62aa78:
      if (iRam8f69d37c == 2) {
LAB_8f62ab7c:
        iVar4 = *(int *)(iVar2 + 0xa0);
        if (iVar4 != 2) goto LAB_8f62aa90;
        piVar8[0xc] = piVar8[0xc] | 0x20;
      }
      else {
        iVar4 = *(int *)(iVar2 + 0xa0);
        if (iVar4 == 2) {
          _dprintf(s_Split_DSI_on_28nm_20nm_Use_DSI_P_8f65cd00);
          *(undefined4 *)(iVar2 + 0xa0) = 1;
          piVar8 = piRam8f6b443c;
        }
        else {
LAB_8f62aa90:
          if (iVar4 != 1) goto LAB_8f62aa98;
        }
LAB_8f62ac18:
        piVar8[0xc] = piVar8[0xc] & 0xffffffdf;
      }
    }
LAB_8f62aa98:
    iVar2 = dsi_panel_init(0x8f69cce4,0x8f6b443c);
    if (iVar2 != 0) {
      _dprintf(s_DSI_panel_init_failed__8f65cd5c);
      cRam8f69d380 = '\0';
      uVar3 = 0xffffffff;
      goto LAB_8f62a90c;
    }
    uRam8f69d214 = uRam8f69cce4;
    uRam8f69d21c = (uint)bRam8f69cf2a;
    pcRam8f69d240 = mdss_dsi_mipi_dfps_config;
    pcRam8f69d230 = mdss_dsi_panel_power;
    pcRam8f69d248 = mdss_dsi_panel_pre_init;
    uRam8f69cf40 = 0x8f69d254;
    iRam8f69d208 = param_3 + 0x1000;
    pcRam8f69d23c = FUN_8f62a2c0;
    pcRam8f69d238 = (code *)0x8f62a6fc;
    uRam8f69d20c = uRam8f69cce4;
    uRam8f69d250 = 0x8f62a1e4;
    uRam8f69d210 = uRam8f69cce8;
    uRam8f69d218 = uRam8f69ccec;
    iRam8f69d1d4 = param_3;
  }
  else if (iVar2 == 2) {
    ERR_put_error(0x8f69cce4);
    uRam8f69d234 = 0x8f62a1ac;
    pcRam8f69d230 = mdss_edp_panel_power;
    uRam8f69d21c = 3;
    pcRam8f69d238 = (code *)0x8f62a788;
    iRam8f69d208 = param_3;
  }
  else {
    if (iVar2 != 4) {
      _dprintf(s_Target_panel_init_not_found__8f65cd74);
      uVar3 = 0xffffffe8;
      cRam8f69d380 = '\0';
      goto LAB_8f62a90c;
    }
    uRam8f69cce4 = (uint)*puRam8f6b4440;
    uRam8f69cce8 = (uint)puRam8f6b4440[1];
    uRam8f69ccec = (uint)*pbRam8f6b4444;
    uRam8f69d21c = 0;
    pcRam8f69d230 = fbcon_extract_to[...];
    pcRam8f69d238 = mdss_dsi_bl_enable;
    uRam8f69ccf0 = 0xe;
    iRam8f69d208 = param_3;
    uRam8f69d20c = uRam8f69cce4;
    uRam8f69d210 = uRam8f69cce8;
    uRam8f69d218 = uRam8f69ccec;
  }
  uRam8f69d228 = param_2;
  uVar3 = mdss_dsi_cmds_tx(0x8f69cce4);
  cRam8f69d380 = '\x01' - (char)uVar3;
  if (1 < uVar3) {
    cRam8f69d380 = '\0';
  }
LAB_8f62a90c:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}



