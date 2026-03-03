/* Decompiled from stock aboot.bin — _odm/unknown.c
 * 11 functions (11 matched)
 */

/* 0x8f602a54 | 136 bytes | FUN_8f602a54 | matched */
void fdt_first_proper[...]()
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  read_rdata_into_array();
  smem_get_hw_plat[...]();
  FUN_8f6092dc();
  iVar2 = iRam8f69d50c;
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uRam8f688dcc = qtimer_get_frequency();
  if (iVar2 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f603d84 | 140 bytes | FUN_8f603d84 | matched */
void smem_get_hw_plat[...]()
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar1 = puRam8f69d50c;
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar2 = puRam8f69d50c;
  if (true) {
    puVar2 = (undefined4 *)0x8de4;
  }
  if (true) {
    puVar2 = (undefined4 *)((uint)puVar2 & 0xffff | 0x8f680000);
  }
  if (true) {
    *puVar2 = &PTR_s_sdc1_iface_clk_8f67386c;
    puVar2[1] = 0x21;
  }
  if (puVar1 == puRam8f69d50c) {
                    /* WARNING: Could not recover jumptable at 0x8f611f64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f607724 | 348 bytes | FUN_8f607724 | matched */
void partition_find_b[...]()
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  bool bVar9;
  
  iVar2 = iRam8f69d50c;
  iVar3 = board_platform_id();
  iVar4 = partition_find_active_slot();
  if (iVar4 != -1) {
    iVar5 = *(int *)(iVar4 * 4 + -0x709781e0) * 0x98 + iVar3;
    uVar8 = *(uint *)(iVar5 + 0x44);
    if ((uVar8 & 0x400000) == 0) {
      uVar1 = (uVar8 & 0x380000) >> 0x13;
      if (uVar1 == 0) {
        partition_deactivate_slot();
        uVar6 = 0;
        iVar5 = iRam8f687e20 * 0x98 + iVar3;
        uVar7 = *(undefined4 *)(iVar5 + 0x40);
        if ((*(uint *)(iVar5 + 0x44) & 0x800000) != 0) {
          uVar8 = *(uint *)(iRam8f687e24 * 0x98 + iVar3 + 0x44);
          if ((uVar8 & 0x800000) != 0) {
            _dprintf(s_ERROR__Unable_to_find_any_bootab_8f654a58,uVar8);
            iVar4 = -1;
            goto LAB_8f6077e4;
          }
          uVar6 = 1;
          uVar7 = 0;
        }
        partition_switch_slots(iVar4,uVar6,uVar7);
        reboot_device(0);
      }
      else {
        bVar9 = iRam8f687e30 == 0;
        *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(iVar5 + 0x40);
        *(uint *)(iVar5 + 0x44) = uVar8 & 0xffc7ffff | (uVar1 - 1) * 0x80000;
        if (bVar9) {
          iRam8f687e30 = 1;
        }
      }
    }
  }
LAB_8f6077e4:
  if (iVar2 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}




/* 0x8f611808 | 120 bytes | FUN_8f611808 | matched */
undefined4 clock_lib2_branc[...]()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f611c64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uRam8f688dd0);
}




/* 0x8f611d4c | 268 bytes | FUN_8f611d4c | matched */
void display_bootveri[...](param_1, param_2, param_3)
uint param_1; undefined4 param_2; undefined4 param_3;
{
  int iVar1;
  undefined4 unaff_lr = 0;
  bool bVar2;
  
  iVar1 = iRam8f69d50c;
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (0x1ac < param_1) {
    _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                 s_platform_msm_shared_qgic_common__8f654c28,0x80,s_vector__lt__NR_IRQS_8f654c4c);
  }
  iRam8f673d1c = iRam8f673d1c + 1;
  if (iRam8f673d1c == 1) {
    arch_disable_ints();
  }
  iRam8f673d1c = iRam8f673d1c + -1;
  bVar2 = iRam8f673d1c == 0;
  *(undefined4 *)(param_1 * 8 + -0x70978150) = param_2;
  *(undefined4 *)(param_1 * 8 + -0x7097814c) = param_3;
  if (bVar2) {
    if (iVar1 == iRam8f69d50c) {
      arch_enable_ints();
      return;
    }
  }
  else if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f619bc0 | 440 bytes | FUN_8f619bc0 | matched */
void do_sha_update.co[...]()
{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = iRam8f69d50c;
  if (iRam8f68b018 != 1) {
    ce_clock_init();
    ERR_put_error();
    iRam8f68b018 = 1;
  }
  iVar2 = iRam8f69d50c;
  bVar1 = bRam8f68b12a;
  if (iVar3 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (cRam8f68b170 != '\0') {
    ERR_put_error(0x8f68b110);
  }
  bam_sys_pipe_init(0x8f68b110,0);
  iVar3 = bam_pipe_fifo_init(0x8f68b110,0);
  if (iVar3 == 0) {
    bam_sys_pipe_init(0x8f68b110,1);
    iVar3 = bam_pipe_fifo_init(0x8f68b110,1);
    if (iVar3 == 0) {
      *(uint *)(iRam8f68b0f8 + 0x400) = (uint)(bVar1 >> 1) << 5 | 0xe000f;
      if (iVar2 == iRam8f69d50c) {
        crypto_write_reg(0x8f68b110,iRam8f68b0f8 + 0x400,(uint)(bRam8f68b142 >> 1) << 5 | 0xe020f,4);
        return;
      }
      goto LAB_8f61a50c;
    }
    _dprintf(s_CRYPTO__BAM_Write_FIFO_init_erro_8f65958c);
  }
  else {
    _dprintf(s_CRYPTO__BAM_Read_FIFO_init_error_8f659568);
  }
  if (iVar2 == iRam8f69d50c) {
    _dprintf(s_CRYPTO__BAM_init_error_8f6595b0);
    return;
  }
LAB_8f61a50c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f621a30 | 56 bytes | FUN_8f621a30 | matched */
undefined4 arm_data_abort_h[...]()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f621a60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(1);
}




/* 0x8f629ec4 | 268 bytes | FUN_8f629ec4 | matched */
void fbcon_extract_to[...](param_1, param_2)
int param_1; undefined4 param_2;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  qgic_dist_init(0x14);
  if (param_1 == 0) {
    iVar2 = FUN_8f6019dc(0,uRam8f6b445c,0x8f69cce4);
    if (iVar2 == 0) {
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
    iVar2 = FUN_8f601b64(param_1,param_2);
    if (iVar2 == 0) {
      iVar2 = FUN_8f6019dc(param_1,uRam8f6b445c,0x8f69cce4);
      if (iVar2 != 0) {
        _dprintf(s_panel_reset_failed_8f65ca5c);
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



/* 0x8f62d6a0 | 104 bytes | FUN_8f62d6a0 | matched */
void pm8x41_clear_pmi[...](param_1, param_2)
int * param_1; uint param_2;
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 < 8) {
    if (true) {
      pm8x41_reg_write(*param_1 + 0x4c + (uint)bRam8f69d420 * 0x10000);
      return;
    }
  }
  else if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f62d6d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f63b080 | 596 bytes | FUN_8f63b080 | matched */
void asn1_template_no[...](param_1, param_2, param_3)
int * param_1; char * param_2; int param_3;
{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  int unaff_r10 = 0;
  int iVar5;
  
  iVar1 = iRam8f69d50c;
  iVar5 = *(int *)(param_2 + 0x10);
  if ((param_1 == (int *)0x0) || ((*param_2 != '\0' && (*param_1 == 0))))
  goto switchD_8f63b0d4_default;
  if (iVar5 == 0) {
    pcVar3 = (code *)0x0;
  }
  else {
    pcVar3 = *(code **)(iVar5 + 0x10);
  }
  switch(*param_2) {
  case '\0':
    if (*(int *)(param_2 + 8) != 0) {
      if (true) {
        ASN1_template_free(param_1);
        return;
      }
      goto LAB_8f63b2ec;
    }
    goto LAB_8f63b138;
  case '\x01':
  case '\x06':
    iVar5 = asn1_do_lock(param_1,0xffffffff,param_2);
    if ((iVar5 < 1) &&
       ((pcVar3 == (code *)0x0 || (iVar5 = (*pcVar3)(2,param_1,param_2,0), iVar5 != 2)))) {
      asn1_enc_free(param_1,param_2);
      iVar5 = *(int *)(param_2 + 0xc);
      if (0 < iVar5) {
        unaff_r10 = 0;
      }
      iVar4 = *(int *)(param_2 + 8) + iVar5 * 0x14 + -0x14;
      if (0 < iVar5) {
        do {
          iVar5 = asn1_do_adb(param_1,iVar4,0);
          if (iVar5 != 0) {
            uVar2 = asn1_get_field_ptr(param_1,iVar5);
            ASN1_template_free(uVar2,iVar5);
          }
          unaff_r10 = unaff_r10 + 1;
          iVar4 = iVar4 + -0x14;
        } while (unaff_r10 < *(int *)(param_2 + 0xc));
      }
LAB_8f63b274:
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(3,param_1,param_2,0);
      }
      if (param_3 == 0) {
        CRYPTO_free(*param_1);
        *param_1 = 0;
      }
    }
    break;
  case '\x02':
    if ((pcVar3 == (code *)0x0) || (iVar5 = (*pcVar3)(2,param_1,param_2,0), iVar5 != 2)) {
      iVar5 = asn1_get_choice_selector(param_1,param_2);
      if ((-1 < iVar5) && (iVar5 < *(int *)(param_2 + 0xc))) {
        iVar5 = *(int *)(param_2 + 8) + iVar5 * 0x14;
        uVar2 = asn1_get_field_ptr(param_1,iVar5);
        ASN1_template_free(uVar2,iVar5);
      }
      goto LAB_8f63b274;
    }
    break;
  case '\x03':
    if ((iVar5 != 0) && (*(code **)(iVar5 + 4) != (code *)0x0)) {
      (**(code **)(iVar5 + 4))(*param_1);
    }
    break;
  case '\x04':
    if ((iVar5 != 0) && (*(code **)(iVar5 + 8) != (code *)0x0)) {
      (**(code **)(iVar5 + 8))(param_1,param_2);
    }
    break;
  case '\x05':
LAB_8f63b138:
    if (true) {
      ASN1_primitive_free(param_1,param_2);
      return;
    }
    goto LAB_8f63b2ec;
  }
switchD_8f63b0d4_default:
  if (iVar1 == iRam8f69d50c) {
    return;
  }
LAB_8f63b2ec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f652444 | 60 bytes | FUN_8f652444 | matched */
undefined8 __aeabi_uldivmod(param_1, param_2, param_3, param_4)
int param_1; int param_2; int param_3; int param_4;
{
  undefined8 uVar1;
  
  if (param_4 != 0 || param_3 != 0) {
    uVar1 = __gnu_uldivmod_helper();
    return uVar1;
  }
  if (param_2 != 0 || param_1 != 0) {
    param_2 = -1;
    param_1 = -1;
  }
  return CONCAT44(param_2,param_1);
}



