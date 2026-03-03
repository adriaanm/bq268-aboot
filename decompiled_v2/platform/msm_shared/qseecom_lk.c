/* Decompiled from stock aboot.bin — platform/msm_shared/qseecom_lk.c
 * 16 functions (11 matched + 5 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/qseecom_lk.c
 */

/* 0x8f61bc58 | 168 bytes | FUN_8f61bc58 | unmatched */
undefined4 FUN_8f61bc58(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = iRam8f69d50c;
  iVar1 = iRam8f68b194;
  if (iRam8f68b194 == 0) {
    _dprintf(s_SPI_has_not_been_initialized_8f659978);
    uVar3 = 0xffffffed;
    if (iVar2 == iRam8f69d50c) {
      return 0;
    }
  }
  else {
    *(undefined4 *)(iRam8f68b194 + 0xc) = 2;
    *(undefined4 *)(iVar1 + 0x10) = 1;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    uVar3 = gpio_set(3);
    if (iVar2 == iRam8f69d50c) {
      spi_qup_transfer(iRam8f68b194,param_1,param_2);
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}



/* 0x8f61bd00 | 276 bytes | FUN_8f61bd00 | unmatched */
undefined4 FUN_8f61bd00(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar2 = iRam8f69d50c;
  if (iRam8f68b194 == 0) {
    iRam8f68b194 = qup_blsp_spi_init(1,4);
    if (iRam8f68b194 == 0) {
      _dprintf(s_Failed_initializing_SPI_8f6599e4);
      uVar7 = 0xffffffed;
      goto LAB_8f61bdc4;
    }
  }
  uVar7 = 3;
  uVar8 = 1;
  gpio_tlmm_config();
  iVar3 = *(int *)(param_1 + 0x2fc);
  for (iVar6 = 0; iVar6 < iVar3; iVar6 = iVar6 + 1) {
    iVar1 = iVar6 * 0x10;
    iVar4 = *(int *)(param_1 + 0x300) + iVar1;
    if (*(char *)(iVar4 + 0xc) == '\0') {
      FUN_8f61baf4(*(undefined4 *)(iVar4 + 4));
      iVar4 = *(int *)(param_1 + 0x300);
      iVar5 = iVar4 + iVar1;
      iVar3 = *(int *)(iVar4 + iVar6 * 0x10);
      if (1 < iVar3) {
        FUN_8f61bbac(*(int *)(iVar5 + 4) + 1,iVar3 + -1,iVar4,iVar5,uVar7,uVar8);
        iVar5 = *(int *)(param_1 + 0x300) + iVar1;
      }
      if (*(int *)(iVar5 + 8) != 0) {
        qgic_dist_init();
      }
      iVar3 = *(int *)(param_1 + 0x2fc);
    }
  }
  uVar7 = 0;
LAB_8f61bdc4:
  if (iVar2 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}



/* 0x8f61be14 | 108 bytes | FUN_8f61be14 | unmatched */
undefined4 FUN_8f61be14(param_1, param_2)
undefined4 param_1; undefined4 * param_2;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = FUN_8f61bc58(*param_2,((uint)param_2[4] >> 3) * param_2[1] * param_2[2]);
  if (iVar2 != 0) {
    _dprintf(s_Send_SPI_frame_data_to_panel_fai_8f659a00);
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f61be80 | 244 bytes | FUN_8f61be80 | unmatched */
undefined4 FUN_8f61be80(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = iRam8f69d50c;
  if (iRam8f68b194 == 0) {
    _dprintf(s_SPI_has_not_been_initialized_8f659978);
    uVar3 = 0xffffffed;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x2fc);
    if (0 < iVar4) {
      iVar6 = 0;
      do {
        while( true ) {
          iVar1 = iVar6 * 0x10;
          iVar5 = *(int *)(param_1 + 0x300) + iVar1;
          if (*(char *)(iVar5 + 0xc) == '\0') break;
          FUN_8f61baf4(*(undefined4 *)(iVar5 + 4));
          iVar5 = *(int *)(param_1 + 0x300) + iVar1;
          iVar4 = *(int *)(*(int *)(param_1 + 0x300) + iVar6 * 0x10);
          if (1 < iVar4) {
            FUN_8f61bbac(*(int *)(iVar5 + 4) + 1,iVar4 + -1);
            iVar5 = *(int *)(param_1 + 0x300) + iVar1;
          }
          if (*(int *)(iVar5 + 8) != 0) {
            qgic_dist_init();
          }
          iVar4 = *(int *)(param_1 + 0x2fc);
          iVar6 = iVar6 + 1;
          if (iVar4 <= iVar6) goto LAB_8f61bf38;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar4);
    }
LAB_8f61bf38:
    uVar3 = 0;
  }
  if (iVar2 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}



/* 0x8f61bf74 | 240 bytes | allocate_extra_arg_buffer | matched */
undefined4 allocate_extra_arg_buffer(param_1, param_2)
undefined4 param_1; uint * param_2;
{
  uint *puVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *puVar4;
  uint local_60;
  uint local_5c;
  uint local_58;
  undefined4 local_54;
  uint local_50 [4];
  uint local_40 [11];
  int local_14;
  
  local_14 = iRam8f69d50c;
  memset(&local_54,0,0x40);
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  if (param_2 == (uint *)0x0) {
    _dprintf(s__s__Invalid_input_8f659ad4,s_allocate_extra_arg_buffer_8f659a84);
    uVar2 = 0xffffffff;
  }
  else {
    local_50[0] = *param_2;
    local_50[1] = param_2[1];
    local_50[2] = param_2[2];
    local_50[3] = param_2[3];
    if (3 < (local_50[0] & 0xf)) {
      puVar3 = local_50 + 3;
      puVar4 = param_2;
      do {
        puVar1 = puVar4 + 4;
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 1;
        *puVar3 = *puVar1;
      } while (puVar3 != local_50 + (local_50[0] & 0xf));
    }
    local_54 = param_1;
    uVar2 = scm_call2(&local_54,&local_60);
    param_2[0xb] = local_60;
    param_2[0xc] = local_5c;
    param_2[0xd] = local_58;
  }
  if (local_14 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f61c064 | 152 bytes | __qseecom_check_handle_exists | matched */
undefined4 __qseecom_check_handle_exists(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = iRam8f68b1c0;
  if (param_1 < 1) {
    _dprintf(s__s__Invalid_Input_8f659ae8,s___qseecom_check_handle_exists_8f65a248);
    iVar2 = 0;
  }
  else {
    for (; iVar2 != -0x70974e44; iVar2 = *(int *)(iVar2 + 4)) {
      if (*(int *)(iVar2 + 0x30) == param_1) goto LAB_8f61c0c4;
    }
    iVar2 = 0;
  }
LAB_8f61c0c4:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return 0;
}



/* 0x8f61c0fc | 1696 bytes | FUN_8f61c0fc | unmatched */
undefined4 FUN_8f61c0fc(param_1, param_2, param_3, param_4, param_5)
int param_1; int param_2; int * param_3; undefined4 param_4; int * param_5;
{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  uint local_ac;
  uint local_a4;
  int local_9c;
  char *local_90;
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_4c;
  int local_48;
  int local_44;
  int local_2c;
  
  local_ac = (uint)(param_5 == (int *)0x0 || param_3 == (int *)0x0);
  local_2c = iRam8f69d50c;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  if (param_5 != (int *)0x0 && param_3 != (int *)0x0) {
    mutex_acquire(uRam8f61c7dc);
    local_9c = *param_3;
    local_a4 = local_ac;
    do {
      iVar1 = is_scm_armv8_support();
      uVar10 = uRam8f68b21c;
      if (iVar1 == 0) {
        iVar1 = scm_call(param_1,param_2,param_3,param_4,param_5,0xc);
        goto LAB_8f61c208;
      }
      if (uRam8f68b21c != 0) {
        local_a4 = uRam8f68b21c;
        arch_invalidate_cache_range(uRam8f68b21c,uRam8f68b220);
        local_ac = (uint)*(ushort *)(uVar10 + 2);
      }
      memset(&local_78,0,0x48);
      if (param_1 == 6) {
        if (param_2 == 1) {
          uVar4 = 0x2000601;
          local_74 = 0x2000603;
          local_78 = 1;
        }
        else if (param_2 == 3) {
          uVar4 = 0x2000603;
          local_78 = 1;
          local_74 = *param_3;
        }
        else {
          uVar4 = 0;
        }
        iVar1 = allocate_extra_arg_buffer(uVar4,&local_78);
        goto LAB_8f61c1e4;
      }
      if (param_1 != 0xfc) {
        iVar1 = -1;
        _dprintf(s_svc_id_0x_x_is_not_supported_by_a_8f659b34,param_1);
        goto LAB_8f61c1e4;
      }
      if (false) {
switchD_8f61c274_caseD_3:
        iVar1 = -1;
        _dprintf(s_qseos_cmd_id_0x_d_is_not_support_8f659afc);
        goto LAB_8f61c1e4;
      }
      switch(*param_3) {
      case 1:
        local_74 = param_3[1];
        local_70 = param_3[2];
        uVar10 = 0x101;
        local_6c = param_3[3];
        goto LAB_8f61c6b0;
      case 2:
        local_74 = param_3[1];
        uVar10 = 0x102;
        goto LAB_8f61c5c4;
      default:
        goto switchD_8f61c274_caseD_3;
      case 4:
        local_70 = param_3[2];
        local_74 = param_3[1];
        local_6c = param_3[3];
        local_78 = 0x83;
        iVar1 = allocate_extra_arg_buffer(0x32000201,&local_78);
        break;
      case 5:
        local_74 = param_3[1];
        uVar10 = 0x202;
        goto LAB_8f61c5c4;
      case 6:
        local_6c = param_3[3];
        local_74 = param_3[1];
        local_70 = param_3[2];
        local_64 = param_3[5];
        local_68 = param_3[4];
        local_78 = 0x885;
        iVar1 = allocate_extra_arg_buffer(0x30000001,&local_78);
        break;
      case 7:
        local_74 = param_3[1];
        local_70 = param_3[2];
        local_78 = 2;
        iVar1 = allocate_extra_arg_buffer(0x32000203,&local_78);
        break;
      case 0xb:
        local_74 = param_3[1];
        local_70 = param_3[2];
        uVar10 = 0x107;
        local_6c = param_3[3];
LAB_8f61c6b0:
        local_78 = 3;
        iVar1 = allocate_extra_arg_buffer(uVar10 | 0x32000000,&local_78);
        break;
      case 0xc:
        iVar1 = allocate_extra_arg_buffer(0x32000108,&local_78);
        break;
      case 0xd:
        local_74 = param_3[1];
        local_70 = param_3[2];
        uVar10 = 0x105;
        goto LAB_8f61c6fc;
      case 0xe:
        local_74 = param_3[1];
        local_70 = param_3[2];
        uVar10 = 0x106;
LAB_8f61c6fc:
        local_78 = 0x22;
        iVar1 = allocate_extra_arg_buffer(uVar10 | 0x32000000,&local_78);
        break;
      case 0xf:
        local_74 = param_3[1];
        uVar10 = 0x401;
LAB_8f61c5c4:
        local_78 = 1;
        iVar1 = allocate_extra_arg_buffer(uVar10 | 0x32000000,&local_78);
        break;
      case 0x10:
        iVar1 = allocate_extra_arg_buffer(0x32000402,&local_78);
      }
LAB_8f61c1e4:
      uVar10 = uRam8f68b21c;
      bVar11 = uRam8f68b21c != 0;
      *param_5 = local_4c;
      param_5[1] = local_48;
      param_5[2] = local_44;
      if (bVar11) {
        arch_invalidate_cache_range(uVar10,uRam8f68b220);
        uVar10 = uRam8f68b21c;
        uVar6 = (uint)*(ushort *)(local_a4 + 2);
        if (local_ac < uVar6) {
          uVar5 = uVar6 - local_ac;
          local_90 = (char *)malloc(uVar5);
          if (local_90 != (char *)0x0) {
            memset(local_90,0,uVar5);
            memscpy(local_90,uVar5,uVar10 + 4 + local_ac,uVar5);
            goto LAB_8f61c4a0;
          }
LAB_8f61c7c4:
          _dprintf(s_Failed_to_alloc_buffer_to_print_T_8f659b68,uVar5);
        }
        else if (uVar6 < local_ac) {
          uVar5 = (uVar6 + 0xffc) - local_ac;
          iVar3 = 0xffc - local_ac;
          local_90 = (char *)malloc(uVar5);
          if (local_90 == (char *)0x0) goto LAB_8f61c7c4;
          memset(local_90,0,uVar5);
          iVar9 = uVar10 + 4;
          memscpy(local_90,uVar5,iVar9 + local_ac,iVar3);
          memscpy(local_90 + iVar3,uVar5 - iVar3,iVar9,uVar6);
LAB_8f61c4a0:
          if (uVar5 != 0) {
            uVar10 = 0;
            pcVar2 = local_90;
            pcVar7 = local_90;
            do {
              if ((*pcVar7 == '\r') && (pcVar7[1] == '\n')) {
                *pcVar7 = '\0';
                pcVar8 = pcVar7 + 2;
                pcVar7[1] = '\0';
                uVar10 = uVar10 + 2;
                _dprintf(s_SERIAL_NUMBER____s_8f657c80 + 0x10,pcVar2);
                pcVar2 = pcVar8;
              }
              else {
                uVar10 = uVar10 + 1;
                pcVar8 = pcVar7 + 1;
              }
              pcVar7 = pcVar8;
            } while (uVar10 < uVar5);
          }
          app_info_LHASH_COMP(local_90);
        }
      }
LAB_8f61c208:
      if (iVar1 != 0) {
        uVar4 = 0xffffffff;
        _dprintf(s_ERROR__scm_call_to_load_failed___8f659b94,iVar1);
        goto LAB_8f61c248;
      }
      uVar4 = 0;
      if (param_1 == 6) goto LAB_8f61c248;
      iVar1 = *param_5;
      if (iVar1 != 1) {
        if (iVar1 == 0) {
          if (((param_5[1] != 0xee01) || (param_5[2] == 0)) && (local_9c == 6)) {
            uVar4 = 0xffffffff;
            _dprintf(s_ERROR__Resp_type__d_or_Resp_Data_8f659bc0,param_5[1],param_5[2]);
          }
        }
        else if (iVar1 == -1) {
          _dprintf(s_scm_call_failed_w_response_resul_8f659bf0,*param_5);
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = 0xffffffff;
          _dprintf(s_scm_call_return_unknown_response_8f659c58,*param_5);
        }
        goto LAB_8f61c248;
      }
      if (param_5[1] != 0xee02) goto LAB_8f61c7a8;
      mutex_acquire(uRam8f61c7e0);
      iVar1 = iRam8f68b19c;
      if (iRam8f68b19c != -0x70974e68) {
        iVar3 = *(int *)(iRam8f68b19c + 8);
        while (param_5[2] != iVar3) {
          iVar1 = *(int *)(iVar1 + 4);
          if (iVar1 == -0x70974e68) goto LAB_8f61c380;
          iVar3 = *(int *)(iVar1 + 8);
        }
        arch_invalidate_cache_range(*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x10));
        (**(code **)(iVar1 + 0x14))(*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x10));
        arch_clean_invalidate_cache_range(*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x10));
      }
LAB_8f61c380:
      local_80 = *(undefined4 *)(iVar1 + 8);
      param_3 = &local_84;
      local_9c = 7;
      local_84 = 7;
      local_7c = 0;
      mutex_release(uRam8f61c7e0);
    } while( true );
  }
  uVar4 = 0xffffffff;
LAB_8f61c254:
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return 0;
LAB_8f61c7a8:
  uVar4 = 0xffffffff;
  _dprintf(s_Listener_service_incorrect_resp__8f659c18,*param_5);
LAB_8f61c248:
  mutex_release(uRam8f61c7dc);
  goto LAB_8f61c254;
}



/* 0x8f61c7e4 | 148 bytes | __qseecom_check_listener_exists | matched */
undefined4 __qseecom_check_listener_exists(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = iRam8f68b19c;
  if (param_1 == 0) {
    _dprintf(s__s__Invalid_Input_8f659ae8,s___qseecom_check_listener_exists_8f65a20c);
    iVar2 = 0;
  }
  else {
    for (; iVar2 != -0x70974e68; iVar2 = *(int *)(iVar2 + 4)) {
      if (*(int *)(iVar2 + 8) == param_1) goto LAB_8f61c838;
    }
    iVar2 = 0;
  }
LAB_8f61c838:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return 0;
}



/* 0x8f61c878 | 1340 bytes | qseecom_start_app | matched */
undefined4 qseecom_start_app(param_1)
int param_1;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  longlong lVar9;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  
  local_2c = iRam8f69d50c;
  if (param_1 == 0) {
    _dprintf(s__s__Input_error_8f659c80,s_qseecom_start_app_8f659ac0);
    uVar5 = 0xffffffff;
    goto LAB_8f61ca78;
  }
  mutex_acquire(0x8f68b1f0);
  if ((iRam8f68b210 == 0) || (iRam8f68b214 == 0)) {
    _dprintf(s__s_qseecom_init_not_done_8f659c94,s_qseecom_start_app_8f659ac0);
    mutex_release(uRam8f61cdb4);
    uVar5 = 0xffffffff;
    goto LAB_8f61ca78;
  }
  mutex_release(0x8f68b1f0);
  if (uRam8f68b20c != 0) {
LAB_8f61ca14:
    mutex_acquire(uRam8f61cdb4);
    iVar1 = iRam8f61cdb8;
    for (iVar3 = iRam8f68b1c0; iVar3 != iVar1; iVar3 = *(int *)(iVar3 + 4)) {
      iVar6 = strncmp(param_1,iVar3 + 0x10,0x20);
      uVar2 = uRam8f61cdb4;
      if (iVar6 == 0) {
        if (iVar3 != 0) {
          uVar5 = *(uint *)(iVar3 + 0x30);
          *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
          mutex_release(uVar2);
          goto LAB_8f61ca78;
        }
        break;
      }
    }
    mutex_release(0x8f68b1f0);
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    uVar2 = partition_get_index(param_1);
    partition_get_lun();
    mmc_set_lun();
    uVar8 = partition_get_size(uVar2);
    uVar5 = (uint)uVar8;
    if ((int)((ulonglong)uVar8 >> 0x20) == 0 && uVar5 < 0x100001) {
      iVar3 = memalign(0x1000,uVar5 + 0xfff & 0xfffff000);
      if (iVar3 == 0) {
        _dprintf(s__s__Aloc_failed_for__s_image_8f659cd8,s___qseecom_load_app_8f659a40,param_1);
      }
      else {
        lVar9 = partition_get_offset(uVar2);
        if (lVar9 == 0) {
          _dprintf(s_ERROR__No__s_found_8f659cf8,param_1);
        }
        else {
          uVar4 = mmc_read((int)lVar9,(int)((ulonglong)lVar9 >> 0x20),iVar3,uVar5);
          if (uVar4 == 0) {
            local_50 = ERR_put_error(iVar3);
            local_5c = 1;
            local_58 = uVar4;
            local_54 = uVar5;
            memscpy(&local_4c,0x20,param_1,0x20);
            arch_clean_invalidate_cache_range(local_50,local_54);
            iVar6 = FUN_8f61c0fc(0xfc,1,&local_5c,0x10,&local_68);
            uVar5 = local_60;
            if (iVar6 == 0) {
              app_info_LHASH_COMP(iVar3);
              if (uVar5 != 0) {
                mutex_acquire(0x8f68b1f0);
                piVar7 = (int *)malloc(0x34);
                if (piVar7 == (int *)0x0) {
                  _dprintf(s_malloc_for_app_entry_failed_8f659dd0);
                  _dprintf(s__s____qseecom_add_app_entry_fail_8f659df0,
                               s_qseecom_start_app_8f659ac0);
                  mutex_release(0x8f68b1f0);
                  uVar5 = 0xffffffff;
                }
                else {
                  piVar7[3] = 1;
                  piVar7[2] = uVar5;
                  strlcpy(piVar7 + 4,param_1,0x20);
                  piVar7[1] = iVar1;
                  uVar5 = uRam8f68b1e8 + 1;
                  *piVar7 = (int)piRam8f68b1bc;
                  piRam8f68b1bc[1] = (int)piVar7;
                  piVar7[0xc] = uVar5;
                  piRam8f68b1bc = piVar7;
                  uRam8f68b1e8 = uVar5;
                  mutex_release(0x8f68b1f0);
                }
                goto LAB_8f61ca78;
              }
            }
            else {
              app_info_LHASH_COMP(iVar3);
            }
            goto LAB_8f61cbd0;
          }
          _dprintf(s_ERROR__Cannot_read__s_image_8f659d0c,param_1);
        }
        app_info_LHASH_COMP(iVar3);
      }
    }
    else {
      _dprintf(s_Invalid_TA_partition_size__8f659d7c);
    }
LAB_8f61cbd0:
    _dprintf(s__s____qseecom_load_app_failed_wi_8f659d98,s_qseecom_start_app_8f659ac0);
    uVar5 = 0xffffffff;
    goto LAB_8f61ca78;
  }
  local_5c = uRam8f68b20c;
  local_58 = uRam8f68b20c;
  local_54 = uRam8f68b20c;
  local_50 = uRam8f68b20c;
  local_4c = uRam8f68b20c;
  local_48 = uRam8f68b20c;
  local_44 = uRam8f68b20c;
  local_40 = uRam8f68b20c;
  local_3c = uRam8f68b20c;
  local_38 = uRam8f68b20c;
  local_34 = uRam8f68b20c;
  local_30 = uRam8f68b20c;
  local_68 = uRam8f68b20c;
  local_64 = uRam8f68b20c;
  local_60 = uRam8f68b20c;
  uVar2 = partition_get_index(0x8f659cb0);
  partition_get_lun();
  mmc_set_lun();
  uVar8 = partition_get_size(uVar2);
  uVar5 = (uint)uVar8;
  if ((int)((ulonglong)uVar8 >> 0x20) == 0 && uVar5 < 0x100001) {
    iVar3 = memalign(0x1000,uVar5 + 0xfff & 0xfffff000);
    if (iVar3 == 0) {
      _dprintf(s__s__Aloc_failed_for__s_image_8f659cd8,s_qseecom_load_commonlib_image_8f659aa0,
                   0x8f659cb0);
      goto LAB_8f61cc34;
    }
    lVar9 = partition_get_offset(uVar2);
    if (lVar9 == 0) {
      _dprintf(s_ERROR__No__s_found_8f659cf8,0x8f659cb0);
      uVar4 = 0xffffffff;
LAB_8f61caa8:
      uVar5 = uVar4;
      app_info_LHASH_COMP(iVar3);
    }
    else {
      uVar4 = mmc_read((int)lVar9,(int)((ulonglong)lVar9 >> 0x20),iVar3,uVar5);
      if (uVar4 != 0) {
        _dprintf(s_ERROR__Cannot_read__s_image_8f659d0c,0x8f659cb0);
        uVar4 = 0xffffffff;
        goto LAB_8f61caa8;
      }
      local_50 = ERR_put_error(iVar3);
      local_5c = 0xb;
      local_58 = uVar4;
      local_54 = uVar5;
      memscpy(&local_4c,0x20,0x8f659cb0,0x20);
      arch_clean_invalidate_cache_range(local_50,local_54);
      uVar4 = FUN_8f61c0fc(0xfc,1,&local_5c,0x10,&local_68);
      uVar5 = local_60;
      if (uVar4 != 0) goto LAB_8f61caa8;
      app_info_LHASH_COMP(iVar3);
      if (uVar5 == 0) {
        _dprintf(s_Loading_cmnlib_done_8f659d64);
        uRam8f68b20c = 1;
        goto LAB_8f61ca14;
      }
    }
  }
  else {
    _dprintf(s_Invalid_cmnlib_partition_size__8f659cb8);
LAB_8f61cc34:
    uVar5 = 0xffffffff;
  }
  _dprintf(s__s_qseecom_load_commonlib_image_f_8f659d2c,s_qseecom_start_app_8f659ac0,uVar5);
LAB_8f61ca78:
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return 0;
}



/* 0x8f61cdbc | 600 bytes | qseecom_send_command | matched */
undefined4 qseecom_send_command(param_1, param_2, param_3, param_4, param_5)
int param_1; int param_2; uint param_3; int param_4; uint param_5;
{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_50 [12];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;
  uint local_30;
  int local_2c;
  
  local_2c = iRam8f69d50c;
  if (param_1 < 1) {
    _dprintf(s__s_Handle_is_Invalid_8f659ea0,s_qseecom_send_command_8f659a28);
    iVar1 = -1;
    goto LAB_8f61cf18;
  }
  if (param_4 == 0 || param_2 == 0) {
    _dprintf(s__s__Input_Buffers_invalid_8f659eb8,s_qseecom_send_command_8f659a28);
    iVar1 = -1;
    goto LAB_8f61cf18;
  }
  mutex_acquire(0x8f68b1f0);
  if ((iRam8f68b210 == 0) || (iRam8f68b214 == 0)) {
    _dprintf(s__s_qseecom_init_not_done_8f659c94,s_qseecom_send_command_8f659a28);
    mutex_release(uRam8f61d014);
    iVar1 = -1;
    goto LAB_8f61cf18;
  }
  iVar1 = __qseecom_check_handle_exists(param_1);
  if (iVar1 == 0) {
    iVar1 = -1;
    _dprintf(s__s__Send_cmd_on_an_app_that_was_n_8f659ed4,s_qseecom_send_command_8f659a28,
                 param_1);
    mutex_release(0x8f68b1f0);
    goto LAB_8f61cf18;
  }
  uVar3 = *(undefined4 *)(iVar1 + 8);
  mutex_release(0x8f68b1f0);
  if (~param_5 < param_3) {
    pcVar2 = s__s_Integer_overflow_8f659f0c;
LAB_8f61cf40:
    _dprintf(pcVar2,s___qseecom_send_cmd_8f659a70);
    _dprintf(s_req__gt_cmd_req_len___u_8f659f24,param_3);
    _dprintf(s_req__gt_resp_len___u_8f659f3c,param_5);
    iVar1 = -1;
  }
  else {
    if (0x100000 < param_3 + param_5) {
      pcVar2 = s__s_Cmd___Rsp_len_greater_than_TA_8f659f50;
      goto LAB_8f61cf40;
    }
    local_44 = 6;
    local_40 = uVar3;
    local_3c = ERR_put_error(0x90000000);
    iVar4 = (param_3 + 0xfff & 0xfffff000) + 0x90000000;
    local_38 = param_3;
    local_34 = ERR_put_error(iVar4);
    local_30 = param_5;
    memscpy(0x90000000,0x100000,param_2,param_3);
    memscpy(iVar4,param_5,param_4,param_5);
    iVar1 = FUN_8f61c0fc(0xfc,1,&local_44,0x18,auStack_50);
    memscpy(param_2,param_3,0x90000000,local_38);
    memscpy(param_4,param_5,iVar4,local_30);
    if (iVar1 == 0) goto LAB_8f61cf18;
  }
  _dprintf(s__s___qseecom_send_cmd_failed_wit_8f659f78,s_qseecom_send_command_8f659a28,iVar1,
               param_1);
LAB_8f61cf18:
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return 0;
}



/* 0x8f61d018 | 628 bytes | qseecom_register_listener | matched */
undefined4 qseecom_register_listener(param_1)
int param_1;
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_38 [3];
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  
  local_1c = iRam8f69d50c;
  mutex_acquire(0x8f68b1f0);
  if (iRam8f68b210 == 0) {
    _dprintf(s__s_qseecom_init_not_done_8f659c94,s_qseecom_register_listener_8f659a54);
    mutex_release(0x8f68b1f0);
    uVar6 = 0xffffffff;
    goto LAB_8f61d0b0;
  }
  mutex_release(0x8f68b1f0);
  mutex_acquire(0x8f68b1a0);
  if (param_1 == 0) {
    _dprintf(s__s_Invalid_Input_listnr_8f659fb0,s_qseecom_register_listener_8f659a54);
    uVar6 = 0xffffffff;
    goto LAB_8f61d0b0;
  }
  if (((*(int *)(param_1 + 4) == 0) || (*(int *)(param_1 + 8) == 0)) ||
     (*(int *)(param_1 + 0xc) == 0)) {
    _dprintf(s__s_Invalid_Input_listnr_id__d_sb_8f659fcc,s_qseecom_register_listener_8f659a54,
                 *(int *)(param_1 + 4));
    uVar6 = 0xffffffff;
    goto LAB_8f61d0b0;
  }
  iVar3 = __qseecom_check_listener_exists();
  if (iVar3 == 0) {
    piVar4 = (int *)malloc(0x18);
    if (piVar4 == (int *)0x0) {
      uVar6 = 0xffffffff;
      _dprintf(s__s_new_entry_malloc_failed_for_s_8f65a02c,s_qseecom_register_listener_8f659a54,
                   0x18);
    }
    else {
      memset(piVar4,0,0x18);
      iVar5 = *(int *)(param_1 + 8);
      iVar3 = *(int *)(param_1 + 0xc);
      iVar7 = *(int *)(param_1 + 4);
      piVar4[4] = iVar5;
      piVar4[5] = iVar3;
      piVar4[2] = iVar7;
      iVar3 = memalign(0x1000,iVar5 + 0xfffU & 0xfffff000);
      iVar5 = *(int *)(param_1 + 8);
      piVar4[3] = iVar3;
      if (iVar3 == 0) {
        _dprintf(s__s_virt_sb_base_malloc_failed_fo_8f65a054,
                     s_qseecom_register_listener_8f659a54);
      }
      else {
        memset(iVar3,0,iVar5 + 0xfffU & 0xfffff000);
        arch_clean_invalidate_cache_range(piVar4[3],*(int *)(param_1 + 8) + 0xfffU & 0xfffff000);
        local_28 = piVar4[2];
        local_20 = piVar4[4];
        local_2c = 4;
        local_24 = ERR_put_error(piVar4[3]);
        local_38[0] = 1;
        iVar3 = FUN_8f61c0fc(0xfc,1,&local_2c,0x10,local_38);
        piVar1 = piRam8f68b198;
        if (iVar3 == 0) {
          piVar4[1] = -0x70974e68;
          piVar2 = piVar4;
          *piVar4 = (int)piRam8f68b198;
          piRam8f68b198 = piVar2;
          piVar1[1] = (int)piVar4;
          uVar6 = 0;
          goto LAB_8f61d0a4;
        }
        _dprintf(s_qseecom_scm_call_failed_with_err_8f65a080,iVar3);
      }
      if (piVar4[3] != 0) {
        app_info_LHASH_COMP();
      }
      uVar6 = 0xffffffff;
      app_info_LHASH_COMP(piVar4);
    }
  }
  else {
    _dprintf(s_Service_is_not_unique_and_is_alr_8f659ff8);
    uVar6 = 0xfffffffe;
  }
LAB_8f61d0a4:
  mutex_release(uRam8f61d28c);
LAB_8f61d0b0:
  if (local_1c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}



/* 0x8f61d290 | 300 bytes | qseecom_deregister_listener | matched */
undefined4 qseecom_deregister_listener(param_1)
undefined4 param_1;
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [3];
  int local_14;
  
  local_14 = iRam8f69d50c;
  mutex_acquire(0x8f68b1f0);
  if (iRam8f68b210 == 0) {
    _dprintf(s__s_qseecom_init_not_done_8f659c94,s_qseecom_deregister_listener_8f65a22c);
    mutex_release(0x8f68b1f0);
    uVar4 = 0xffffffff;
    goto LAB_8f61d350;
  }
  mutex_release(0x8f68b1f0);
  mutex_acquire(0x8f68b1a0);
  piVar1 = (int *)__qseecom_check_listener_exists(param_1);
  if (piVar1 == (int *)0x0) {
    _dprintf(s_Service_not_present_8f65a0a8);
LAB_8f61d37c:
    uVar4 = 0xffffffff;
  }
  else {
    local_20[0] = 1;
    local_28 = 5;
    local_24 = param_1;
    iVar2 = FUN_8f61c0fc(0xfc,1,&local_28,8,local_20);
    if (iVar2 != 0) {
      _dprintf(s_scm_call___failed_with_err___d___8f65a0c0,iVar2,local_24);
      goto LAB_8f61d37c;
    }
    piVar3 = (int *)piVar1[1];
    *piVar3 = *piVar1;
    *(int **)(*piVar1 + 4) = piVar3;
    piVar1[1] = 0;
    *piVar1 = 0;
    app_info_LHASH_COMP(piVar1);
    uVar4 = 0;
  }
  mutex_release(uRam8f61d3bc);
LAB_8f61d350:
  if (local_14 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}




/* 0x8f61d3c0 | 348 bytes | qseecom_tz_init | matched */
undefined4 qseecom_tz_init()
{
  int iVar1;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [12];
  int local_1c;
  
  local_34 = 0xd;
  local_1c = iRam8f69d50c;
  local_30 = platform_get_tz_app_add();
  local_2c = platform_get_tz_app_size();
  _dprintf(s_secure_app_region_addr_0x_x_size_8f65a0f0,local_30,local_2c);
  iVar1 = FUN_8f61c0fc(0xfc,1,&local_34,0xc,auStack_28);
  _dprintf(s_TZ_App_region_notif_returned_wit_8f65a118,iVar1,local_30,local_2c);
  if (iVar1 == 0) {
    iVar1 = memalign(0x1000,0x1000);
    if (iVar1 == 0) {
      iVar1 = -1;
    }
    else {
      memset(iVar1,0,0x1000);
      arch_clean_invalidate_cache_range(iVar1,0x1000);
      uRam8f68b218 = 0xe;
      uRam8f68b21c = ERR_put_error(iVar1);
      uRam8f68b220 = 0x1000;
      iVar1 = FUN_8f61c0fc(0xfc,1,0x8f68b218,0xc,auStack_28);
      _dprintf(s_TZ_App_log_region_register_retur_8f65a158,iVar1,uRam8f68b21c,uRam8f68b220);
      if (iVar1 == 0) {
        uRam8f68b214 = 1;
        _dprintf(s_Qseecom_TZ_Init_Done_in_Appsbl_8f65a19c);
      }
    }
  }
  if (local_1c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}




/* 0x8f61d51c | 204 bytes | qseecom_init | matched */
undefined4 qseecom_init()
{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20 [3];
  int local_14;
  
  local_14 = iRam8f69d50c;
  local_24 = 10;
  memset(0x8f68b198,0,0x80);
  kmain(0x8f68b1f0);
  kmain(0x8f68b1c4);
  kmain(0x8f68b1a0);
  uRam8f68b19c = 0x8f68b198;
  uRam8f68b198 = 0x8f68b198;
  uRam8f68b1c0 = 0x8f68b1bc;
  uRam8f68b1bc = 0x8f68b1bc;
  iVar1 = FUN_8f61c0fc(6,3,&local_24,4,local_20);
  if (iVar1 == 0) {
    uRam8f68b210 = 1;
    uRam8f68b1e0 = local_20[0];
    _dprintf(s_Qseecom_Init_Done_in_Appsbl_vers_8f65a1bc,local_20[0]);
  }
  if (local_14 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}




/* 0x8f61d5e8 | 64 bytes | qseecom_get_version | matched */
undefined4 qseecom_get_version()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f61d620. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uRam8f68b1e0);
}




/* 0x8f61d628 | 108 bytes | qseecom_exit | matched */
undefined4 qseecom_exit()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (iRam8f68b21c != 0) {
    app_info_LHASH_COMP();
  }
  uRam8f68b210 = 0;
  _dprintf(s_Qseecom_De_Init_Done_in_Appsbl_8f65a1ec);
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}



