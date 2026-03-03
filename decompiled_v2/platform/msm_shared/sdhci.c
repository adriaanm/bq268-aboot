/* Decompiled from stock aboot.bin — platform/msm_shared/sdhci.c
 * 6 functions (6 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/sdhci.c
 */

/* 0x8f60a6a4 | 164 bytes | sdhci_reset | matched */
void sdhci_reset(param_1, param_2)
int * param_1; uint param_2;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  *(char *)(*param_1 + 0x2f) = (char)param_2;
  if ((*(byte *)(*param_1 + 0x2f) & param_2) == 0) {
LAB_8f60a704:
    if (iVar1 == iRam8f69d50c) {
      return;
    }
  }
  else {
    iVar2 = 100;
    do {
      qgic_dist_init(1);
      if ((*(byte *)(*param_1 + 0x2f) & param_2) == 0) goto LAB_8f60a704;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if (iVar1 == iRam8f69d50c) {
      _dprintf(s_Error__sdhci_reset_failed_for____8f6553c4,param_2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f60a748 | 196 bytes | sdhci_clk_supply | matched */
undefined4 sdhci_clk_supply(param_1, param_2)
int * param_1; uint param_2;
{
  int iVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = iRam8f69d50c;
  uVar6 = param_1[7];
  if (param_2 < uVar6) {
    uVar5 = 2;
    do {
      uVar2 = __udivsi3(uVar6,uVar5);
      if (uVar2 <= param_2) {
        uVar4 = (ushort)((uVar5 >> 1) << 8) | 1 | (ushort)((((uVar5 >> 1) << 0x16) >> 0x1e) << 6);
        goto LAB_8f60a7bc;
      }
      uVar5 = uVar5 + 2;
    } while (uVar5 != 0x7fe);
    uVar4 = 0xffc1;
  }
  else {
    uVar4 = 1;
  }
LAB_8f60a7bc:
  iVar3 = *param_1;
  *(ushort *)(iVar3 + 0x2c) = uVar4;
  do {
  } while ((*(ushort *)(iVar3 + 0x2c) & 2) == 0);
  *(ushort *)(iVar3 + 0x2c) = *(ushort *)(iVar3 + 0x2c) | 4;
  iVar3 = iRam8f69d50c;
  param_1[1] = param_2;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return 0;
}



/* 0x8f60a80c | 260 bytes | sdhci_set_uhs_mode | matched */
void sdhci_set_uhs_mode(param_1, param_2)
int * param_1; undefined4 param_2;
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  ushort *puVar6;
  
  iVar1 = iRam8f69d50c;
  iVar4 = *param_1;
  puVar6 = (ushort *)(iVar4 + 0x3e);
  *(ushort *)(iVar4 + 0x2c) = *(ushort *)(iVar4 + 0x2c) & 0xfffb;
  uVar5 = *(ushort *)(iVar4 + 0x3e) & 0xfff8;
  piVar2 = param_1;
  switch(param_2) {
  case 0:
    uVar3 = 25000000;
    break;
  case 1:
    uVar5 = uVar5 | 1;
    uVar3 = 50000000;
    break;
  case 2:
    uVar5 = uVar5 | 2;
    uVar3 = 100000000;
    break;
  case 3:
    uVar5 = uVar5 | 3;
    uVar3 = 200000000;
    break;
  case 4:
    uVar5 = uVar5 | 4;
    uVar3 = 50000000;
    break;
  default:
    _dprintf(s_Error__Invalid_UHS_mode___x_8f6553e8);
    piVar2 = (int *)_panic();
    uVar3 = 0;
    puVar6 = (ushort *)(*param_1 + 0x3e);
  }
  *puVar6 = uVar5;
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar2,uVar3);
  }
  sdhci_clk_supply(param_1);
  return;
}



/* 0x8f60a924 | 136 bytes | sdhci_set_bus_width | matched */
undefined4 sdhci_set_bus_width(param_1, param_2)
int * param_1; int param_2;
{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  
  iVar1 = iRam8f69d50c;
  if (param_2 == 1) {
    bVar3 = 2;
  }
  else if (param_2 == 0) {
    bVar3 = 0;
  }
  else {
    if (param_2 != 2) {
      _dprintf(s_Bus_width_is_invalid___u_8f655424);
      uVar2 = 1;
      goto LAB_8f60a96c;
    }
    bVar3 = 0x20;
  }
  uVar2 = 0;
  *(byte *)(*param_1 + 0x28) = bVar3 | *(byte *)(*param_1 + 0x28);
LAB_8f60a96c:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



/* 0x8f60a9ac | 2104 bytes | sdhci_send_command | matched */
undefined4 sdhci_send_command(param_1, param_2)
int * param_1; short * param_2;
{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined2 *puVar5;
  char *pcVar6;
  ushort *puVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined2 *puVar14;
  char cVar15;
  ushort uVar16;
  int iVar17;
  undefined2 uVar18;
  int iVar19;
  bool bVar20;
  
  iVar2 = iRam8f69d50c;
  if (((char)param_2[4] != '\0') && (*(int *)(param_2 + 0x1a) == 0)) {
    _panic();
  }
  if ((*(int *)(param_2 + 0xe) == 0x10) && ((*(uint *)(param_2 + 0x1a) & 0x3f) != 0)) {
    _panic();
  }
  cVar15 = '\n';
  while ((*(uint *)(*param_1 + 0x24) & 3) != 0) {
    cVar15 = cVar15 + -1;
    udelay(1000);
    if (cVar15 == '\0') {
      _dprintf(s_Error__CMD_or_DAT_lines_were_nev_8f655480);
      uVar3 = 1;
LAB_8f60aa2c:
      if (iVar2 == iRam8f69d50c) {
        return 0;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar3);
    }
  }
  uVar9 = (uint)(ushort)param_2[5];
  if (uVar9 == 4) {
    uVar16 = 1;
LAB_8f60ac3c:
    uVar16 = (ushort)*(byte *)(param_2 + 4) << 5 | (ushort)*(byte *)((int)param_2 + 9) << 6 | uVar16
    ;
    if (uVar9 == 4) {
      uVar16 = uVar16 | 8;
    }
    else if (uVar9 < 5) {
      if (uVar9 - 1 < 2) goto LAB_8f60aa7c;
    }
    else if ((uVar9 == 0x40) || (uVar9 == 0x80)) {
LAB_8f60aa7c:
      uVar16 = uVar16 | 0x18;
    }
  }
  else {
    if (4 < uVar9) {
      if (((uVar9 == 0x40) || (uVar9 == 0x80)) || (uVar9 == 8)) {
LAB_8f60ac38:
        uVar16 = 2;
        goto LAB_8f60ac3c;
      }
LAB_8f60ac24:
      _dprintf(s_Invalid_response_type_for_the_co_8f6554ac);
      uVar3 = 1;
      goto LAB_8f60aa2c;
    }
    if (uVar9 == 1) goto LAB_8f60ac38;
    if (uVar9 != 0) {
      if (uVar9 != 2) goto LAB_8f60ac24;
      uVar16 = (ushort)*(byte *)(param_2 + 4) << 5 | (ushort)*(byte *)((int)param_2 + 9) << 6 | 3;
      goto LAB_8f60aa7c;
    }
    uVar16 = (ushort)*(byte *)(param_2 + 4) << 5 | (ushort)*(byte *)((int)param_2 + 9) << 6;
  }
  *(undefined1 *)(*param_1 + 0x2e) = 0xf;
  if ((char)param_2[4] == '\0') {
    iVar12 = *param_1;
    puVar5 = (undefined2 *)0x0;
  }
  else {
    iVar17 = *(int *)(param_2 + 0x1e);
    iVar12 = *(int *)(param_2 + 0x1a);
    if (*(int *)(param_2 + 0x1c) == 0) {
      uVar9 = iVar17 << 9;
    }
    else {
      uVar9 = iVar17 * *(int *)(param_2 + 0x1c);
    }
    if (uVar9 < 0x10001) {
      uVar3 = lcm(4,0x40);
      puVar5 = (undefined2 *)memalign(uVar3,0x40);
      if (puVar5 == (undefined2 *)0x0) {
        _dprintf(s_Error_allocating_memory_8f6554d4);
        _panic();
      }
      if (uVar9 == 0x10000) {
        uVar18 = 0;
      }
      else {
        uVar18 = (undefined2)uVar9;
      }
      iVar19 = 8;
      *(int *)(puVar5 + 2) = iVar12;
      puVar5[1] = uVar18;
      *puVar5 = 0x23;
    }
    else {
      uVar4 = uVar9 >> 0x10;
      if (uVar9 != uVar4 * 0x10000) {
        uVar4 = uVar4 + 1;
      }
      uVar3 = lcm(4,0x40);
      iVar19 = uVar4 * 8;
      puVar5 = (undefined2 *)memalign(uVar3,iVar19 + 0x3fU & 0xffffffc0);
      if (puVar5 == (undefined2 *)0x0) {
        _dprintf(s_Error_allocating_memory_8f6554d4);
        _panic();
      }
      memset(puVar5,0,iVar19);
      if (uVar4 == 1) {
        uVar18 = 0;
        *(int *)(puVar5 + 2) = iVar12;
        puVar14 = puVar5;
      }
      else {
        iVar13 = 0;
        iVar10 = iVar12;
        do {
          *(int *)((int)puVar5 + iVar13 + 4) = iVar10;
          iVar10 = iVar10 + 0x10000;
          *(undefined2 *)((int)puVar5 + iVar13 + 2) = 0;
          *(undefined2 *)((int)puVar5 + iVar13) = 0x21;
          iVar13 = iVar13 + 8;
        } while (iVar13 != iVar19 + -8);
        uVar9 = uVar9 + 0x10000 + uVar4 * -0x10000;
        bVar20 = uVar9 < 0x10000;
        if (bVar20) {
          uVar9 = uVar9 & 0xffff;
        }
        uVar18 = (undefined2)uVar9;
        if (!bVar20) {
          uVar18 = 0;
        }
        *(uint *)((undefined2 *)((int)puVar5 + iVar13) + 2) = iVar12 + (uVar4 + 0xffff) * 0x10000;
        puVar14 = (undefined2 *)((int)puVar5 + iVar13);
      }
      puVar14[1] = uVar18;
      *puVar14 = 0x23;
    }
    arch_clean_invalidate_cache_range(puVar5,iVar19);
    *(undefined2 **)(*param_1 + 0x58) = puVar5;
    iVar12 = *param_1;
    if (*(int *)(param_2 + 0x1c) == 0) {
      uVar18 = 0x200;
    }
    else {
      uVar18 = (undefined2)*(int *)(param_2 + 0x1c);
    }
    *(undefined2 *)(iVar12 + 4) = uVar18;
    *(short *)(iVar12 + 6) = (short)iVar17;
  }
  *(undefined4 *)(iVar12 + 8) = *(undefined4 *)(param_2 + 2);
  uVar8 = 0;
  if ((char)param_2[4] != '\0') {
    if (*(int *)(param_2 + 0xe) == 1) {
      sdhci_msm_toggle_cdr(param_1,*param_2 != 0x15);
      uVar8 = 0x11;
    }
    else {
      sdhci_msm_toggle_cdr(param_1,0);
      uVar8 = 1;
    }
    if (1 < *(uint *)(param_2 + 0x1e)) {
      if ((char)param_2[0x20] == '\0') {
        if (*(int *)(param_2 + 0x12) == 0) {
          uVar8 = uVar8 | 0x26;
        }
        else {
          uVar8 = uVar8 | 0x2a;
          *(uint *)*param_1 = *(uint *)(param_2 + 0x1e);
        }
      }
      else {
        uVar8 = uVar8 | 0x22;
      }
    }
  }
  iVar12 = *param_1;
  uVar9 = *(uint *)(param_2 + 0x14);
  iVar17 = *(int *)(param_2 + 0x16);
  iVar19 = 0;
  *(ushort *)(iVar12 + 0xc) = uVar8;
  if (uVar9 == 0 && iVar17 == 0) {
    iVar17 = 0;
    uVar9 = 10000000;
  }
  *(ushort *)(iVar12 + 0xe) = uVar16 & 0xff | *param_2 << 8;
  while( true ) {
    puVar7 = (ushort *)(iVar12 + 0x30);
    if (((*(ushort *)(iVar12 + 0x30) & 1) != 0) &&
       (uVar4 = *(ushort *)(iVar12 + 0x32) & 1, (*(ushort *)(iVar12 + 0x32) & 1) == 0)) break;
    if ((*(ushort *)(iVar12 + 0x30) & 0x8000) == 0) {
      if (param_1[3] == 0) goto LAB_8f60ab4c;
LAB_8f60ab9c:
      if ((*(ushort *)(iVar12 + 0x32) & 0xf) == 0) goto LAB_8f60ab4c;
LAB_8f60aba8:
      sdhci_reset(param_1,6);
      uVar3 = 1;
      goto LAB_8f60abb8;
    }
    if (param_1[3] != 0) goto LAB_8f60ab9c;
    uVar16 = *(ushort *)(iVar12 + 0x32) & 0x10;
    uVar8 = uVar16;
    if ((*(ushort *)(iVar12 + 0x32) & 0x10) == 0) goto LAB_8f60ae80;
LAB_8f60ab4c:
    iVar19 = iVar19 + 1;
    udelay(1);
    if (iVar19 == 9000000) {
      pcVar6 = s_Error__Command_never_completed_8f6554f0;
LAB_8f60ae6c:
      _dprintf(pcVar6);
      iVar12 = *param_1;
      uVar16 = 0;
      puVar7 = (ushort *)(iVar12 + 0x30);
      uVar8 = 1;
      goto LAB_8f60ae80;
    }
    iVar12 = *param_1;
  }
  cVar15 = '\x01';
  *puVar7 = 1;
  if (param_2[5] == 4) {
    while( true ) {
      uVar11 = uVar4 & 0xff;
      uVar1 = *(int *)(iVar12 + 0x10 + uVar11 * 4) << 8;
      *(uint *)(param_2 + uVar11 * 2 + 6) = uVar1;
      if ((uVar11 != 0) &&
         (*(uint *)(param_2 + uVar11 * 2 + 6) =
               uVar1 | *(uint *)(uVar11 * 4 + -4 + iVar12 + 0x10) >> 0x18, cVar15 == '\x04')) break;
      cVar15 = cVar15 + '\x01';
      uVar4 = uVar4 + 1;
    }
    iVar12 = *param_1;
  }
  else {
    *(undefined4 *)(param_2 + 6) = *(undefined4 *)(iVar12 + 0x10);
  }
  if (((char)param_2[4] == '\0') && (param_2[5] != 2)) {
    puVar7 = (ushort *)(iVar12 + 0x30);
    uVar16 = 0;
    uVar8 = 0;
  }
  else {
    uVar4 = 0;
    iVar19 = 0;
    while( true ) {
      puVar7 = (ushort *)(iVar12 + 0x30);
      if ((*(ushort *)(iVar12 + 0x30) & 2) != 0) break;
      if ((*(ushort *)(iVar12 + 0x30) & 0x8000) != 0) {
        if (param_1[3] != 0) goto LAB_8f60b038;
        uVar16 = *(ushort *)(iVar12 + 0x32) & 0x10;
        uVar8 = uVar16;
        if ((*(ushort *)(iVar12 + 0x32) & 0x10) != 0) goto LAB_8f60aff0;
        goto LAB_8f60ae80;
      }
      if (param_1[3] != 0) {
LAB_8f60b038:
        if ((*(ushort *)(iVar12 + 0x32) & 0x30) != 0) goto LAB_8f60aba8;
      }
LAB_8f60aff0:
      bVar20 = 0xfffffffe < uVar4;
      uVar4 = uVar4 + 1;
      iVar19 = iVar19 + (uint)bVar20;
      udelay(1);
      if (iVar19 == iVar17 && uVar4 == uVar9) {
        pcVar6 = s_Error__Transfer_never_completed_8f655510;
        goto LAB_8f60ae6c;
      }
      iVar12 = *param_1;
    }
    uVar16 = 1;
    *puVar7 = 2;
    uVar8 = 0;
  }
LAB_8f60ae80:
  if ((*puVar7 & 0x8000) != 0) {
    if (((*(ushort *)(iVar12 + 0x32) & 0x10) == 0) || (uVar16 == 0)) {
      uVar16 = *(ushort *)(iVar12 + 0x32);
      if ((uVar16 & 1) == 0) {
        if ((uVar16 & 2) == 0) {
          if ((uVar16 & 4) == 0) {
            if ((uVar16 & 8) == 0) {
              if ((uVar16 & 0x10) == 0) {
                if ((uVar16 & 0x20) == 0) {
                  if ((uVar16 & 0x40) == 0) {
                    if ((uVar16 & 0x80) == 0) {
                      if ((uVar16 & 0x100) == 0) {
                        if ((uVar16 & 0x200) == 0) goto LAB_8f60af10;
                        _dprintf(s_Error__ADMA_error_8f655630);
                      }
                      else {
                        _dprintf(s_Error__Auto_CMD12_error_8f655614);
                      }
                    }
                    else {
                      _dprintf(s_Error__Current_limit_error_8f6555f8);
                    }
                  }
                  else {
                    _dprintf(s_Error__DATA_end_bit_error_8f6555dc);
                  }
                }
                else {
                  _dprintf(s_Error__DATA_CRC_error_8f6555c4);
                }
              }
              else {
                _dprintf(s_Error__DATA_time_out_error_8f6555a8);
              }
            }
            else {
              _dprintf(s_Error__Command_Index_error_8f65558c);
            }
          }
          else {
            _dprintf(s_Error__CMD_end_bit_error_8f655570);
          }
        }
        else {
          _dprintf(s_Error__Command_CRC_error_8f655554);
        }
      }
      else {
        _dprintf(s_Error__Command_timeout_error_8f655534);
      }
      uVar8 = 1;
    }
    else {
      uVar8 = 0;
    }
LAB_8f60af10:
    sdhci_reset(param_1,6);
  }
  if (uVar8 == 0) {
    uVar3 = 0;
    if (*(int *)(param_2 + 0xe) == 1) {
      uVar3 = 0;
      if (*(int *)(param_2 + 0x1c) == 0) {
        iVar17 = *(int *)(param_2 + 0x1e) << 9;
      }
      else {
        iVar17 = *(int *)(param_2 + 0x1e) * *(int *)(param_2 + 0x1c);
      }
      arch_invalidate_cache_range(*(undefined4 *)(param_2 + 0x1a),iVar17);
    }
  }
  else {
    uVar3 = 1;
  }
LAB_8f60abb8:
  if (puVar5 != (undefined2 *)0x0) {
    app_info_LHASH_COMP(puVar5);
  }
  goto LAB_8f60aa2c;
}



/* 0x8f60b1e4 | 364 bytes | sdhci_init | matched */
void sdhci_init(param_1)
int * param_1;
{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  
  iVar1 = iRam8f69d50c;
  iVar4 = *param_1;
  uVar5 = *(uint *)(iVar4 + 0x40);
  iVar3 = *(int *)(iVar4 + 0x44);
  param_1[8] = (uVar5 << 0xe) >> 0x1e;
  param_1[7] = ((uVar5 << 0x10) >> 0x18) * 1000000;
  if ((uVar5 & 0x40000) != 0) {
    *(undefined1 *)(param_1 + 9) = 1;
  }
  if ((uVar5 & 0x80000) != 0) {
    *(undefined1 *)((int)param_1 + 0x25) = 1;
  }
  if ((uVar5 & 0x1000000) == 0) {
    if ((uVar5 & 0x2000000) == 0) {
      if ((uVar5 & 0x4000000) == 0) {
        bVar2 = *(char *)((int)param_1 + 0x26) << 1;
        bVar6 = bVar2 | 1;
      }
      else {
        bVar6 = 0xb;
        bVar2 = 10;
        *(undefined1 *)((int)param_1 + 0x26) = 5;
      }
    }
    else {
      bVar6 = 0xd;
      *(undefined1 *)((int)param_1 + 0x26) = 6;
      bVar2 = 0xc;
    }
  }
  else {
    bVar6 = 0xf;
    bVar2 = 0xe;
    *(undefined1 *)((int)param_1 + 0x26) = 7;
  }
  *(byte *)(param_1 + 10) = (byte)((uint)(iVar3 << 0x1d) >> 0x1f);
  *(byte *)((int)param_1 + 0x29) = (byte)iVar3 & 1;
  *(byte *)((int)param_1 + 0x2a) = (byte)((uint)(iVar3 << 0x1e) >> 0x1f);
  uVar5 = *(uint *)(*(int *)param_1[0xc] + 0x50);
  *(byte *)(param_1 + 4) = (byte)(uVar5 >> 0x1c);
  *(short *)((int)param_1 + 0x12) = (short)(uVar5 & 0xff);
  if ((uVar5 >> 0x1c == 1) && ((uVar5 & 0xff) < 0x34)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  param_1[5] = iVar3;
  *(byte *)(iVar4 + 0x29) = bVar2;
  *(byte *)(*param_1 + 0x29) = bVar6;
  event_wait(param_1[6]);
  sdhci_set_bus_width(param_1,0);
  *(undefined1 *)(*param_1 + 0x28) = 0x10;
  iVar3 = *param_1;
  *(undefined2 *)(iVar3 + 0x34) = 0xb;
  *(undefined2 *)(iVar3 + 0x36) = 0xffff;
  *(undefined2 *)(iVar3 + 0x38) = 0xb;
  *(undefined2 *)(iVar3 + 0x3a) = 0xffff;
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



