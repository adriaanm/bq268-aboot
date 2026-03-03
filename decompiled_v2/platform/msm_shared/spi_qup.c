/* Decompiled from stock aboot.bin — platform/msm_shared/spi_qup.c
 * 7 functions (5 matched + 2 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/spi_qup.c
 */

/* 0x8f61b060 | 116 bytes | qup_spi_interrupt | matched */
void qup_spi_interrupt(param_1)
int * param_1;
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == (int *)0x0) {
    _dprintf(s_dev_addr_is_NULL__that_means_spi_8f6598a4);
  }
  else {
    iVar4 = *param_1;
    uVar2 = *(undefined4 *)(iVar4 + 0x1c);
    uVar3 = *(undefined4 *)(iVar4 + 0x18);
    *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar4 + 0x1c);
    *(undefined4 *)(*param_1 + 0x1c) = uVar2;
    *(undefined4 *)(*param_1 + 0x18) = uVar3;
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f61b0d4 | 96 bytes | qup_print_status.isra.1 | matched */
void qup_print_status.isra.1()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f61b12c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f61b134 | 1644 bytes | _spi_qup_transfer | matched */
undefined4 _spi_qup_transfer(param_1, param_2)
int * param_1; int * param_2;
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  
  iVar1 = iRam8f69d50c;
  iVar2 = *param_1;
  iVar9 = param_2[1];
  iVar8 = 0xffff;
  param_1[6] = (int)param_2;
  param_1[2] = 0;
  do {
    if ((*(uint *)(iVar2 + 4) & 4) != 0) {
      if (iVar8 != 0) {
        if ((*(uint *)(iVar2 + 4) & 3) == 3) {
          *(undefined4 *)(iVar2 + 4) = 2;
          *(undefined4 *)(*param_1 + 4) = 2;
        }
        else {
          *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffffc;
        }
        iVar2 = *param_1;
        iVar8 = 0xffff;
        goto LAB_8f61b1c0;
      }
      break;
    }
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  goto LAB_8f61b1e0;
  while (iVar2 = iVar2 + -1, iVar2 != 0) {
LAB_8f61b268:
    if ((puVar3[1] & 4) != 0) {
      if ((iVar2 != 0) && ((puVar3[1] & 4) != 0)) goto LAB_8f61b290;
      break;
    }
  }
  goto LAB_8f61b288;
  while (iVar8 = iVar8 + -1, iVar8 != 0) {
LAB_8f61b434:
    if ((*(uint *)(iVar2 + 4) & 4) != 0) {
      if (iVar8 != 0) {
        if ((*(uint *)(iVar2 + 4) & 5) != 5) {
          qup_print_status.isra.1();
          iVar2 = *param_1;
        }
        piVar7 = (int *)(iVar2 + 0x104);
        iVar8 = 0x100;
        goto LAB_8f61b478;
      }
      break;
    }
  }
  goto LAB_8f61b73c;
  while (iVar8 = iVar8 + -1, iVar8 != 0) {
LAB_8f61b478:
    if (*(int *)(iVar2 + 0x100) == *piVar7) break;
  }
  do {
    uVar4 = 0;
    if (*piVar7 == 0) goto LAB_8f61b670;
    iVar8 = 0xffff;
    *(uint *)(iVar2 + 0x18) = *(uint *)(iVar2 + 0x18) & 0xfffffeff;
    iVar2 = *param_1;
    while ((*(uint *)(iVar2 + 4) & 4) == 0) {
      iVar8 = iVar8 + -1;
      if (iVar8 == 0) goto LAB_8f61b650;
    }
    if (iVar8 == 0) {
LAB_8f61b650:
      qup_print_status.isra.1();
      uVar4 = 0xfffffffb;
      _dprintf(s__s__cannot_set_PAUSE_state_8f659914,s__spi_qup_transfer_8f65987c);
      iVar2 = *param_1;
      goto LAB_8f61b670;
    }
    iVar8 = 0xffff;
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 3;
    iVar2 = *param_1;
    while ((*(uint *)(iVar2 + 4) & 4) == 0) {
      iVar8 = iVar8 + -1;
      if (iVar8 == 0) goto LAB_8f61b650;
    }
    if (iVar8 == 0) goto LAB_8f61b650;
    if ((*(uint *)(iVar2 + 4) & 7) != 7) {
      qup_print_status.isra.1();
      iVar2 = *param_1;
    }
    iVar8 = param_2[1];
    iVar9 = param_1[2];
    iVar11 = *param_2;
    if (iVar9 < iVar8) {
      do {
        if ((*(uint *)(iVar2 + 0x18) & 0x40) != 0) break;
        if (param_1[3] == 0) {
          uVar5 = 0;
        }
        else if (iVar11 == 0) {
          _dprintf(s__s__tx_buf_null_error__8f6598dc,s_spi_qup_fifo_write_8f659964);
          param_1[2] = param_1[2] + param_1[3];
          uVar5 = 0;
        }
        else {
          iVar2 = param_1[3] + iVar9;
          uVar5 = 0;
          uVar10 = uVar5;
          do {
            if (iVar9 < iVar8) {
              uVar12 = (uint)*(byte *)(iVar11 + iVar9) << (uVar10 & 0xff);
            }
            else {
              uVar12 = 0;
            }
            iVar9 = iVar9 + 1;
            uVar5 = uVar5 | uVar12;
            param_1[2] = iVar9;
            uVar10 = uVar10 + 8;
          } while (iVar9 != iVar2);
        }
        *(uint *)(*param_1 + 0x110) = uVar5;
        iVar8 = param_2[1];
        iVar9 = param_1[2];
        iVar2 = *param_1;
      } while (iVar9 < iVar8);
    }
    puVar6 = (uint *)(iVar2 + 4);
    iVar2 = 0xffff;
    while ((*puVar6 & 4) == 0) {
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) goto LAB_8f61b710;
    }
    if (iVar2 == 0) {
LAB_8f61b710:
      qup_print_status.isra.1();
      uVar4 = 0xfffffffb;
      _dprintf(s__s__cannot_set_RUN_state_8f659930,s__spi_qup_transfer_8f65987c);
      iVar2 = *param_1;
      goto LAB_8f61b670;
    }
    iVar8 = 0xffff;
    *puVar6 = *puVar6 & 0xfffffffc | 1;
    iVar2 = *param_1;
    while ((*(uint *)(iVar2 + 4) & 4) == 0) {
      iVar8 = iVar8 + -1;
      if (iVar8 == 0) goto LAB_8f61b710;
    }
    if (iVar8 == 0) goto LAB_8f61b710;
    if ((*(uint *)(iVar2 + 4) & 5) != 5) {
      qup_print_status.isra.1();
      iVar2 = *param_1;
    }
    piVar7 = (int *)(iVar2 + 0x104);
  } while( true );
  while (iVar2 = iVar2 + -1, iVar2 != 0) {
LAB_8f61b6c8:
    if ((*(uint *)(*param_1 + 4) & 4) != 0) {
      if ((iVar2 != 0) && ((*(uint *)(*param_1 + 4) & 4) != 0)) goto LAB_8f61b6ec;
      break;
    }
  }
  goto LAB_8f61b6e8;
  while (iVar8 = iVar8 + -1, iVar8 != 0) {
LAB_8f61b1c0:
    if ((*(uint *)(iVar2 + 4) & 4) != 0) {
      if ((iVar8 != 0) && ((*(uint *)(iVar2 + 4) & 4) != 0)) goto LAB_8f61b1e8;
      break;
    }
  }
LAB_8f61b1e0:
  qup_print_status.isra.1();
  iVar2 = *param_1;
LAB_8f61b1e8:
  *(undefined4 *)(iVar2 + 0xc) = 1;
  iVar2 = *param_1;
  iVar8 = 0xffff;
  do {
    if ((*(uint *)(iVar2 + 4) & 4) != 0) break;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  iVar8 = 0xffff;
  do {
    if ((*(uint *)(iVar2 + 4) & 4) != 0) {
      if (iVar8 != 0) {
        if ((*(uint *)(iVar2 + 4) & 3) == 3) {
          *(undefined4 *)(iVar2 + 4) = 2;
          *(undefined4 *)(*param_1 + 4) = 2;
        }
        else {
          *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffffc;
        }
        puVar3 = (undefined4 *)*param_1;
        iVar2 = 0xffff;
        goto LAB_8f61b268;
      }
      break;
    }
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
LAB_8f61b288:
  qup_print_status.isra.1();
  puVar3 = (undefined4 *)*param_1;
LAB_8f61b290:
  *puVar3 = 0;
  *(undefined4 *)(*param_1 + 8) = 0;
  *(undefined4 *)(*param_1 + 0x18) = 0xfff0;
  *(undefined4 *)(*param_1 + 0x1c) = 0x7e;
  *(undefined4 *)(*param_1 + 0x24) = 0;
  *(undefined4 *)(*param_1 + 0x28) = 0;
  *(undefined4 *)(*param_1 + 0x200) = 0;
  *(undefined4 *)(*param_1 + 0x100) = 1;
  *(undefined4 *)(*param_1 + 0x208) = 0;
  *(undefined4 *)*param_1 = 0x180;
  *(undefined4 *)(*param_1 + 0x300) = 0;
  *(undefined4 *)(*param_1 + 0x304) = 0x401;
  *(undefined4 *)(*param_1 + 0x20) = 3;
  *(undefined4 *)(*param_1 + 0x310) = 0;
  qup_print_status.isra.1(*param_1);
  iVar2 = *param_1;
  uVar5 = (uint)param_1[3] % 5;
  if (uVar5 == 0) {
    uVar5 = 2;
    param_1[3] = 2;
    uVar10 = 0xf;
  }
  else {
    param_1[3] = uVar5;
    uVar10 = uVar5 * 8 - 1;
  }
  uVar4 = __udivsi3(iVar9,uVar5);
  *(undefined4 *)(iVar2 + 0x100) = uVar4;
  *(undefined4 *)(*param_1 + 0x200) = 0;
  *(undefined4 *)(*param_1 + 0x208) = 0;
  *(undefined4 *)(*param_1 + 0x150) = 0;
  uVar5 = *(uint *)(*param_1 + 8);
  if (param_1[5] == 0) {
    uVar5 = uVar5 & 0xffff83ff;
  }
  else {
    uVar5 = uVar5 & 0xffffc3ff | 0x4000;
  }
  if (param_1[4] == 0) {
    uVar5 = uVar5 & 0xfffeffff | 0x1400;
  }
  else {
    uVar5 = uVar5 | 0x11400;
  }
  *(uint *)(*param_1 + 8) = uVar5;
  *(uint *)*param_1 = *(uint *)*param_1 | 0x180 | uVar10;
  *(undefined4 *)(*param_1 + 0x28) = 0;
  delay(param_1[1]);
  iVar2 = *param_1;
  iVar8 = 0xffff;
  do {
    if ((*(uint *)(iVar2 + 4) & 4) != 0) {
      if (iVar8 != 0) {
        iVar8 = 0xffff;
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffffc | 1;
        iVar2 = *param_1;
        goto LAB_8f61b434;
      }
      break;
    }
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
LAB_8f61b73c:
  qup_print_status.isra.1();
  uVar4 = 0xfffffffb;
  _dprintf(s__s__cannot_set_first_RUN_state_8f6598f4,s__spi_qup_transfer_8f65987c);
  iVar2 = *param_1;
LAB_8f61b670:
  puVar6 = (uint *)(iVar2 + 4);
  iVar2 = 0xffff;
  do {
    if ((*puVar6 & 4) != 0) {
      if (iVar2 != 0) {
        if ((*puVar6 & 3) == 3) {
          *puVar6 = 2;
          *(undefined4 *)(*param_1 + 4) = 2;
        }
        else {
          *puVar6 = *puVar6 & 0xfffffffc;
        }
        iVar2 = 0xffff;
        goto LAB_8f61b6c8;
      }
      break;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
LAB_8f61b6e8:
  qup_print_status.isra.1();
LAB_8f61b6ec:
  iVar2 = iRam8f69d50c;
  param_1[6] = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return 0;
}



/* 0x8f61b7a0 | 200 bytes | spi_qup_transfer | matched */
undefined4 spi_qup_transfer(param_1, param_2, param_3)
undefined4 param_1; int param_2; uint param_3;
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int local_34;
  int local_30;
  int local_2c;
  
  local_2c = iRam8f69d50c;
  if (param_2 == 0) {
    iVar1 = -5;
  }
  else {
    uVar2 = 0;
    do {
      uVar3 = uVar2 + 0xfff8;
      if (param_3 <= uVar3) {
        local_30 = param_3 - uVar2;
        local_34 = param_2 + uVar2;
        iVar1 = _spi_qup_transfer(param_1,&local_34);
        if (iVar1 == 0) goto LAB_8f61b844;
        break;
      }
      local_34 = param_2 + -0xfff8 + uVar3;
      local_30 = 0xfff8;
      iVar1 = _spi_qup_transfer(param_1,&local_34);
      uVar2 = uVar3;
    } while (iVar1 == 0);
    _dprintf(s__s__transfer_error__8f65994c,s_spi_qup_transfer_8f659890);
  }
LAB_8f61b844:
  if (local_2c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}



/* 0x8f61b868 | 652 bytes | qup_blsp_spi_init | matched */
undefined4 qup_blsp_spi_init(param_1, param_2)
undefined4 param_1; int param_2;
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar1 = iRam8f69d50c;
  iVar2 = malloc(0x1c);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
    goto LAB_8f61bad0;
  }
  piVar3 = (int *)memset(iVar2,0,0x1c);
  piVar3[1] = param_2 + 0x7f;
  *piVar3 = (param_2 + 0x78b5) * 0x1000;
  gpio_config_blsp_spi(param_1,param_2);
  clock_config_blsp_spi(param_1,param_2);
  iVar2 = *piVar3;
  iVar5 = 0xffff;
  do {
    if ((*(uint *)(iVar2 + 4) & 4) != 0) {
      if (iVar5 != 0) {
        if ((*(uint *)(iVar2 + 4) & 3) == 3) {
          *(undefined4 *)(iVar2 + 4) = 2;
          *(undefined4 *)(*piVar3 + 4) = 2;
        }
        else {
          *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffffc;
        }
        iVar2 = *piVar3;
        iVar5 = 0xffff;
        goto LAB_8f61b944;
      }
      break;
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  goto LAB_8f61b964;
  while (iVar2 = iVar2 + -1, iVar2 != 0) {
LAB_8f61b9f8:
    if ((puVar4[1] & 4) != 0) {
      if ((iVar2 != 0) && ((puVar4[1] & 4) != 0)) goto LAB_8f61ba20;
      break;
    }
  }
  goto LAB_8f61ba18;
  while (iVar5 = iVar5 + -1, iVar5 != 0) {
LAB_8f61b944:
    if ((*(uint *)(iVar2 + 4) & 4) != 0) {
      if ((iVar5 != 0) && ((*(uint *)(iVar2 + 4) & 4) != 0)) goto LAB_8f61b96c;
      break;
    }
  }
LAB_8f61b964:
  qup_print_status.isra.1();
  iVar2 = *piVar3;
LAB_8f61b96c:
  *(undefined4 *)(iVar2 + 0xc) = 1;
  iVar2 = *piVar3;
  iVar5 = 0xffff;
  do {
    if ((*(uint *)(iVar2 + 4) & 4) != 0) break;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = 0xffff;
  do {
    if ((*(uint *)(iVar2 + 4) & 4) != 0) {
      if (iVar5 != 0) {
        if ((*(uint *)(iVar2 + 4) & 3) == 3) {
          *(undefined4 *)(iVar2 + 4) = 2;
          *(undefined4 *)(*piVar3 + 4) = 2;
        }
        else {
          *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffffc;
        }
        puVar4 = (undefined4 *)*piVar3;
        iVar2 = 0xffff;
        goto LAB_8f61b9f8;
      }
      break;
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
LAB_8f61ba18:
  qup_print_status.isra.1();
  puVar4 = (undefined4 *)*piVar3;
LAB_8f61ba20:
  *puVar4 = 0;
  *(undefined4 *)(*piVar3 + 8) = 0;
  *(undefined4 *)(*piVar3 + 0x18) = 0xfff0;
  *(undefined4 *)(*piVar3 + 0x1c) = 0x7e;
  *(undefined4 *)(*piVar3 + 0x24) = 0;
  *(undefined4 *)(*piVar3 + 0x28) = 0;
  *(undefined4 *)(*piVar3 + 0x200) = 0;
  *(undefined4 *)(*piVar3 + 0x100) = 1;
  *(undefined4 *)(*piVar3 + 0x208) = 0;
  *(undefined4 *)*piVar3 = 0x180;
  *(undefined4 *)(*piVar3 + 0x300) = 0;
  *(undefined4 *)(*piVar3 + 0x304) = 0x401;
  *(undefined4 *)(*piVar3 + 0x20) = 3;
  *(undefined4 *)(*piVar3 + 0x310) = 0;
  qup_print_status.isra.1(*piVar3);
  display_bootveri[...](piVar3[1],qup_spi_interrupt,piVar3);
  clk_get(piVar3[1]);
LAB_8f61bad0:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar3);
  }
  return 0;
}



/* 0x8f61baf4 | 184 bytes | FUN_8f61baf4 | unmatched */
void FUN_8f61baf4(param_1)
undefined4 param_1;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = iRam8f68b194;
  if (iRam8f68b194 == 0) {
    _dprintf(s_SPI_has_not_been_initialized_8f659978);
    iVar2 = -0x13;
  }
  else {
    *(undefined4 *)(iRam8f68b194 + 0xc) = 1;
    *(undefined4 *)(iVar2 + 0x10) = 1;
    gpio_set(3,0);
    iVar2 = spi_qup_transfer(iRam8f68b194,param_1,1);
    gpio_set(3,2);
    if (iVar2 != 0) {
      _dprintf(s_Send_SPI_command_to_panel_failed_8f659998);
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f61bbac | 172 bytes | FUN_8f61bbac | unmatched */
void FUN_8f61bbac(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = iRam8f68b194;
  if (iRam8f68b194 == 0) {
    _dprintf(s_SPI_has_not_been_initialized_8f659978);
    iVar2 = -0x13;
  }
  else {
    *(undefined4 *)(iRam8f68b194 + 0xc) = 1;
    *(undefined4 *)(iVar2 + 0x10) = 1;
    gpio_set(3,2);
    iVar2 = spi_qup_transfer(iRam8f68b194,param_1,param_2);
    if (iVar2 != 0) {
      _dprintf(s_Send_SPI_parameters_to_panel_fai_8f6599bc);
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



