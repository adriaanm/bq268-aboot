/* Decompiled from stock aboot.bin — kernel/mutex.c
 * 6 functions (3 matched + 3 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/kernel/mutex.c
 */

/* 0x8f60161c | 240 bytes | FUN_8f60161c | unmatched */
undefined4 FUN_8f60161c(param_1, param_2)
short * param_1; int param_2;
{
  int iVar1;
  undefined4 local_30;
  undefined1 local_2b;
  undefined1 auStack_28 [12];
  int local_1c;
  
  local_1c = iRam8f69d50c;
  iVar1 = board_hardware_id();
  if (*param_1 != 2) {
    board_pmic_info(auStack_28);
    local_2b = 1;
    local_30 = 0xa300;
    pm_comm_read_byte(&local_30);
    pm8x41_clear_pmi[...](&local_30,7);
    if (param_2 == 0) {
      pm8x41_enable_mpp(&local_30,0);
      qgic_dist_init(0x14);
    }
    else {
      pm8x41_enable_mpp(&local_30,1);
      qgic_dist_init(0x14);
      if (iVar1 == 1 || iVar1 == 8) {
        gpio_tlmm_config(0x17,0,1,0,3,1);
        gpio_set(0x17,2);
      }
    }
  }
  if (local_1c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}



/* 0x8f6019dc | 392 bytes | FUN_8f6019dc | unmatched */
undefined4 FUN_8f6019dc(param_1, param_2, param_3)
int param_1; int param_2; int param_3;
{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  
  local_24 = iRam8f69d50c;
  iVar2 = board_hardware_id();
  iVar3 = board_hardware_subtype();
  iVar4 = board_platform_id();
  if ((iVar3 == 0xf && iVar4 == 300) && (iVar2 == 8)) {
    local_44 = 0;
    local_40 = 0;
    local_38 = 0;
    local_28 = 0;
    local_48 = 1;
    local_30 = 1;
    local_2c = 1;
    local_3c = 4;
    local_34 = 2;
    pm8x41_gpio_config(0xc,&local_48);
  }
  if (param_1 == 0) {
    iVar2 = target_cont_splash_screen();
    if ((iVar2 == 0) && (gpio_set(2,0), *(int *)(param_3 + 0x294) != 0)) {
      gpio_set(0x16,0);
    }
  }
  else {
    if (*(int *)(param_3 + 0x294) != 0) {
      gpio_tlmm_config(0x16,0,1,0,3,1);
      gpio_set(0x16,2);
    }
    gpio_tlmm_config(2,0,1,0,3,1);
    iVar3 = 0;
    gpio_set(2,2);
    iVar2 = param_2;
    do {
      pcVar1 = (char *)(param_2 + iVar3);
      iVar3 = iVar3 + 1;
      uVar5 = 0;
      if (*pcVar1 != '\0') {
        uVar5 = 2;
      }
      gpio_set(2,uVar5);
      qgic_dist_init(*(undefined4 *)(iVar2 + 8));
      iVar2 = iVar2 + 4;
    } while (iVar3 != 3);
  }
  if (local_24 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}



/* 0x8f601b64 | 76 bytes | FUN_8f601b64 | unmatched */
undefined4 FUN_8f601b64(param_1)
int param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (param_1 != 0) {
    fdt_pack(0x10022);
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}



/* 0x8f601c4c | 2352 bytes | mutex_release | matched */
undefined4 mutex_release(param_1, param_2)
int param_1; uint param_2;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint local_e0;
  uint local_d4;
  int local_bc;
  int *local_b8 [28];
  undefined4 *local_48;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  int local_2c;
  
  iVar3 = iRam8f69d50c;
  iVar1 = target_splash_disable();
  if (iVar1 != 0) {
    uVar2 = 1;
    if (iVar3 == iRam8f69d50c) {
      return 0;
    }
LAB_8f601cb4:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  uVar2 = 0;
  if (iVar3 != iRam8f69d50c) goto LAB_8f601cb4;
  local_2c = iRam8f69d50c;
  local_bc = 0;
  iVar3 = strlen(s_mdss_mdp3_panel__8f65ceb4);
  local_42 = 0;
  local_40 = 0;
  local_3e = 0;
  local_44 = uRam8f65cdac;
  local_38 = uRam8f65cdac;
  local_3c = 0;
  local_36 = 0;
  local_34 = 0;
  local_32 = 0;
  local_30 = 0;
  mdss_dsi_get_panel_data(local_b8);
  iVar1 = strcmp(0x8f67ed28,s_sim_video_panel_8f6532d0);
  if (iVar1 == 0) {
    pcVar9 = s_qcom_mdss_dsi_sim_video_8f65ce9c;
    pcVar6 = (char *)0x0;
    uVar10 = 0;
LAB_8f62b3e4:
    pcVar7 = s_dsi_0__8f653538;
LAB_8f62b3ec:
    if (pcVar9 == (char *)0x0) {
LAB_8f62b3c0:
      _dprintf(s_panel_node_or_dsi_ctrl_not_prese_8f65cf24);
      uVar2 = 0;
      goto LAB_8f62b78c;
    }
    if (((uVar10 & 0x18) != 0) && (pcVar6 == (char *)0x0)) {
      _dprintf(s_slave_node_not_present_in_split__8f65cf70);
      uVar2 = 0;
      goto LAB_8f62b78c;
    }
    iVar1 = strcmp(uRam8f62bb70,s_If_power_key_is_not_pressed__You_8f657b04 + 0x48);
    if (iVar1 != 0) {
LAB_8f62b888:
      if ((uVar10 & 0x19) == 0) {
        pcVar5 = s_adv7533_1080p_video_8f67ee04;
        do {
          iVar1 = strncmp(uRam8f62bb70,pcVar5,0x40);
          if (iVar1 == 0) {
            pcVar6 = pcVar5 + 0x40;
            if (*(int *)(pcVar5 + 0x80) < 0) goto LAB_8f62b924;
            if (*(int *)(pcVar5 + 0x80) != 1) goto LAB_8f62b41c;
            _dprintf(s_Invalid_config__Secondary_panel_c_8f65d01c);
            goto LAB_8f62ba1c;
          }
          pcVar5 = pcVar5 + 0x84;
        } while (pcVar5 != (char *)0x8f680ae4);
        _dprintf(s_Panel_name__s_not_found_in_looku_8f65cef8,uRam8f62bb70);
LAB_8f62b924:
        _dprintf(s_Sec__panel_not_found__Continue_w_8f65cfe8);
      }
      else {
        _dprintf(s_Invalid_config__Primary_panel_is_8f65cf9c);
      }
    }
LAB_8f62b41c:
    if (pcVar6 == (char *)0x0) {
LAB_8f62ba1c:
      strlcpy(uRam8f62bb74,s_single_dsi_8f65d084,0xf);
      iVar1 = strlen(uRam8f62bb74);
      iVar1 = iVar1 + 5;
      local_d4 = strlen(pcVar7);
      local_d4 = local_d4 & 0xffff;
      local_e0 = strlen(pcVar9);
      local_e0 = local_e0 & 0xffff;
LAB_8f62b48c:
      pcVar6 = (char *)0x8f6532c8;
    }
    else {
      if ((uVar10 & 0x19) == 0) {
        pcVar5 = s_dual_dsi_8f65d078;
      }
      else {
        pcVar5 = s_split_dsi_8f65d06c;
      }
      strlcpy(uRam8f62bb74,pcVar5,0xf);
      iVar1 = strlen(uRam8f62bb74);
      iVar1 = iVar1 + 5;
      local_d4 = strlen(pcVar7);
      local_d4 = local_d4 & 0xffff;
      local_e0 = strlen(pcVar9);
      local_e0 = local_e0 & 0xffff;
      iVar4 = strcmp(pcVar6,s_If_power_key_is_not_pressed__You_8f657b04 + 0x48);
      if (iVar4 == 0) goto LAB_8f62b48c;
    }
    uVar10 = strlen(pcVar6);
    if (local_b8[0] == (int *)0x0) {
      uVar2 = 0x8f65ce44;
    }
    else {
      iVar4 = strcmp(local_b8[0][4],s_DISPLAY_2_8f65cc60);
      uVar2 = 0x8f65ce44;
      if (iVar4 == 0) {
        uVar2 = 0x8f65ce40;
      }
    }
    iVar4 = strlen(uVar2);
    uVar11 = iVar1 + 3 + (uVar10 & 0xffff) + local_d4 + iVar3 + local_e0 + iVar4;
    if ((iRam8f67edac == 0) ||
       (iVar1 = strcmp(s_single_dsi_8f67edb8,s_dual_dsi_8f65d078), iVar1 != 0)) {
      if (iRam8f67edc8 == 0) goto LAB_8f62b548;
      iVar1 = -0x709a31e8;
      if (iRam8f67edc8 == 1) {
        iVar1 = -0x709a31f0;
      }
      iVar4 = strlen(iVar1);
      uVar11 = uVar11 + iVar4;
      if (iRam8f67edb4 != 0) goto LAB_8f62b7e4;
LAB_8f62b554:
      if (99 < uRam8f67edcc) goto LAB_8f62b560;
LAB_8f62b820:
      BIO_snprintf(&local_44,10,s__config_d_8f65d0e4);
      iVar4 = strlen(&local_44);
      uVar11 = uVar11 + iVar4;
    }
    else {
      if (iRam8f67edc8 != 0) {
        _dprintf(s_Dual_DSI_config_detected__Use_de_8f65d090);
        iRam8f67edc8 = 0;
      }
LAB_8f62b548:
      iVar1 = 0;
      if (iRam8f67edb4 == 0) goto LAB_8f62b554;
LAB_8f62b7e4:
      sim_override_to_cmdline(0x8f67edd4,3,iRam8f67edb4,&local_bc);
      if (local_bc == 0) {
        _dprintf(s_SIM_string_NULL_but_mode_is_not_N_8f65d0bc);
        uVar2 = 0;
        goto LAB_8f62b78c;
      }
      iVar4 = strlen(local_bc);
      uVar11 = uVar11 + 10 + iVar4;
      if (uRam8f67edcc < 100) goto LAB_8f62b820;
LAB_8f62b560:
      if (local_48 != (undefined4 *)0x0) {
        BIO_snprintf(&local_44,10,s_slot_success__s_8f65ace8 + 0xc,*local_48);
        iVar4 = strlen(&local_44);
        uVar11 = uVar11 + iVar4;
      }
    }
    iVar4 = strcmp(uRam8f62bb74,s_split_dsi_8f65d06c);
    if (iVar4 == 0) {
      BIO_snprintf(&local_38,10,s_Display_panel___s_8f65c048 + 0x10,&local_44);
    }
    iVar4 = strcmp(s_single_dsi_8f67edb8,s_dual_dsi_8f65d078);
    if ((iVar4 == 0) && (uRam8f67edd0 < 100)) {
      BIO_snprintf(&local_38,10,s__config_d_8f65d0e4);
      iVar4 = strlen(&local_38);
      uVar11 = uVar11 + iVar4;
    }
    if (uVar11 <= param_2) {
      strlcpy(param_1,s_mdss_mdp3_panel__8f65ceb4,param_2);
      uVar11 = param_2 - iVar3 & 0xffff;
      iVar12 = param_1 + iVar3 + 2;
      iVar4 = iVar12 + local_d4;
      strlcpy(param_1 + iVar3,0x8f65cc5c,uVar11);
      iVar8 = iVar4 + local_e0;
      uVar11 = uVar11 - 2 & 0xffff;
      strlcpy(iVar12,pcVar7,uVar11);
      uVar11 = uVar11 - local_d4 & 0xffff;
      strlcpy(iVar4,pcVar9,uVar11);
      iVar3 = strlen(&local_44);
      uVar11 = uVar11 - local_e0 & 0xffff;
      if (iVar3 != 0) {
        strlcpy(iVar8,&local_44,uVar11);
        iVar3 = strlen(&local_44);
        iVar8 = iVar8 + iVar3;
        uVar11 = uVar11 - iVar3 & 0xffff;
      }
      strlcpy(iVar8,uVar2,uVar11);
      iVar3 = strlen(uVar2);
      iVar4 = iVar8 + iVar3 + (uVar10 & 0xffff);
      uVar11 = uVar11 - iVar3 & 0xffff;
      strlcpy(iVar8 + iVar3,pcVar6,uVar11);
      iVar3 = strlen(&local_38);
      uVar10 = uVar11 - uVar10 & 0xffff;
      if (iVar3 != 0) {
        strlcpy(iVar4,&local_38,uVar10);
        iVar3 = strlen(&local_38);
        iVar4 = iVar4 + iVar3;
        uVar10 = uVar10 - iVar3 & 0xffff;
      }
      uVar11 = uVar10 - 5 & 0xffff;
      strlcpy(iVar4,0x8f65d0f0,uVar10);
      strlcpy(iVar4 + 5,uRam8f62bb74,uVar11);
      iVar3 = strlen(uRam8f62bb74);
      iVar4 = iVar4 + 5 + iVar3;
      uVar10 = uVar11 - iVar3 & 0xffff;
      if (iVar1 != 0) {
        strlcpy(iVar4,iVar1,uVar10);
        iVar3 = strlen(iVar1);
        iVar4 = iVar4 + iVar3;
        uVar10 = uVar10 - iVar3 & 0xffff;
      }
      if (local_bc == 0) {
        uVar2 = 1;
      }
      else {
        strlcpy(iVar4,s__override__8f65d0f8,uVar10);
        strlcpy(iVar4 + 10,local_bc,uVar10 - 10 & 0xffff);
        uVar2 = 1;
      }
      goto LAB_8f62b78c;
    }
  }
  else {
    iVar1 = strcmp(0x8f67ed28,s_sim_dualdsi_video_panel_8f65cec8);
    if (iVar1 == 0) {
      pcVar6 = s_qcom_mdss_dsi_dual_sim_video_8f65ce7c;
      uVar10 = 1;
      pcVar9 = pcVar6;
      goto LAB_8f62b3e4;
    }
    iVar1 = strcmp(0x8f67ed28,s_sim_cmd_panel_8f6532e0);
    if (iVar1 == 0) {
      pcVar6 = (char *)0x0;
      uVar10 = 0;
      pcVar9 = s_qcom_mdss_dsi_sim_cmd_8f65ce64;
      goto LAB_8f62b3e4;
    }
    iVar1 = strcmp(0x8f67ed28,s_sim_dualdsi_cmd_panel_8f65cee0);
    if (iVar1 == 0) {
      pcVar6 = s_qcom_mdss_dsi_dual_sim_cmd_8f65ce48;
      uVar10 = 1;
      pcVar9 = pcVar6;
      goto LAB_8f62b3e4;
    }
    if (iRam8f67edac != 0) {
      pcVar9 = s_adv7533_1080p_video_8f67ee04;
      do {
        iVar1 = strncmp(0x8f67ed28,pcVar9,0x40);
        if (iVar1 == 0) {
          iVar1 = *(int *)(pcVar9 + 0x80);
          if (iVar1 < 0) goto LAB_8f62b3a0;
          pcVar6 = pcVar9 + 0x40;
          if (iVar1 != 1) {
            pcVar6 = (char *)0x0;
          }
          uVar10 = (uint)(iVar1 == 1);
          pcVar9 = pcVar9 + 0x40;
          goto LAB_8f62b3e4;
        }
        pcVar9 = pcVar9 + 0x84;
      } while (pcVar9 != (char *)0x8f680ae4);
      _dprintf(s_Panel_name__s_not_found_in_looku_8f65cef8,0x8f67ed28);
    }
LAB_8f62b3a0:
    if (local_b8[0] != (int *)0x0) {
      pcVar7 = (char *)local_b8[0][1];
      pcVar9 = (char *)*local_b8[0];
      pcVar6 = (char *)local_b8[0][0xf];
      if (pcVar7 != (char *)0x0) {
        uVar10 = local_b8[0][0xc] & 0x1a;
        goto LAB_8f62b3ec;
      }
      goto LAB_8f62b3c0;
    }
    iVar1 = strcmp(uRam8f62bb70,s_If_power_key_is_not_pressed__You_8f657b04 + 0x48);
    if (iVar1 != 0) {
      pcVar9 = (char *)0x8f6532c8;
      pcVar7 = s_dsi_0__8f653538;
      pcVar6 = (char *)0x0;
      uVar10 = 0;
      goto LAB_8f62b888;
    }
    iVar1 = strlen(s_card_size_sec__gt__0_8f654640 + 0x10);
    if ((uint)(iVar1 + iVar3) <= param_2) {
      strlcpy(param_1,s_mdss_mdp3_panel__8f65ceb4,param_2);
      strlcpy(param_1 + iVar3,s_card_size_sec__gt__0_8f654640 + 0x10,param_2 - iVar3 & 0xffff);
      uVar2 = 1;
      goto LAB_8f62b78c;
    }
  }
  _dprintf(s_display_command_line_buffer_is_s_8f65cf48);
  uVar2 = 0;
LAB_8f62b78c:
  if (local_2c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}




/* 0x8f622938 | 228 bytes | mutex_acquire | matched */
void mutex_acquire(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  if (*(int *)(param_1 + 8) == iRam8f69ddb4) {
    _panic();
  }
  iRam8f673d1c = iRam8f673d1c + 1;
  if (iRam8f673d1c == 1) {
    arch_disable_ints();
  }
  iVar2 = *(int *)(param_1 + 4) + 1;
  *(int *)(param_1 + 4) = iVar2;
  if (iVar2 < 2) {
    iVar2 = 0;
  }
  else {
    iVar2 = wait_queue_block(param_1 + 0xc,0xffffffff);
    if (iVar2 < 0) goto LAB_8f6229ac;
  }
  *(int *)(param_1 + 8) = iRam8f69ddb4;
LAB_8f6229ac:
  iRam8f673d1c = iRam8f673d1c + -1;
  if (iRam8f673d1c == 0) {
    arch_enable_ints();
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f622a1c | 232 bytes | mutex_release | matched */
void mutex_release(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  if (*(int *)(param_1 + 8) != iRam8f69ddb4) {
    _panic();
  }
  iRam8f673d1c = iRam8f673d1c + 1;
  if (iRam8f673d1c == 1) {
    arch_disable_ints();
  }
  *(undefined4 *)(param_1 + 8) = 0;
  iVar2 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar2;
  if (0 < iVar2) {
    wait_queue_wake_one(param_1 + 0xc,1);
  }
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



