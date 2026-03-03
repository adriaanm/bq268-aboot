/* Decompiled from stock aboot.bin — lib/libc/printf.c
 * 4 functions (3 matched + 1 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libc/printf.c
 */

/* 0x8f62edfc | 316 bytes | FUN_8f62edfc | unmatched */
undefined4 FUN_8f62edfc(param_1)
char * param_1;
{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  bool bVar8;
  
  iVar2 = iRam8f69d50c;
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  cVar4 = *param_1;
  if (cVar4 == '0') {
    if (param_1[1] == 'x') {
      cVar4 = param_1[2];
      if (cVar4 == '\0') {
        iVar5 = 0;
      }
      else {
        iVar5 = 0;
        pcVar7 = param_1 + 1;
        do {
          iVar3 = isxdigit(cVar4);
          if (iVar3 == 0) break;
          iVar3 = hexval(pcVar7[1]);
          cVar4 = pcVar7[2];
          iVar5 = iVar5 * 0x10 + iVar3;
          pcVar7 = pcVar7 + 1;
        } while (cVar4 != '\0');
      }
      goto LAB_8f62ed7c;
    }
    bVar8 = false;
LAB_8f62ed40:
    iVar5 = 0;
    pbVar6 = (byte *)(param_1 + -1);
    do {
      iVar3 = isdigit();
      if (iVar3 == 0) break;
      pbVar1 = pbVar6 + 2;
      iVar5 = (uint)pbVar6[1] + iVar5 * 10 + -0x30;
      pbVar6 = pbVar6 + 1;
    } while (*pbVar1 != 0);
  }
  else {
    bVar8 = cVar4 == '-';
    if (bVar8) {
      cVar4 = param_1[1];
      param_1 = param_1 + 1;
    }
    if (cVar4 != '\0') goto LAB_8f62ed40;
    iVar5 = 0;
  }
  if (bVar8) {
    iVar5 = -iVar5;
  }
LAB_8f62ed7c:
  if (iVar2 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar5);
}



/* 0x8f62f128 | 284 bytes | longlong_to_string.constprop.0 | matched */
undefined4 longlong_to_string.constprop.0(param_1, param_2, param_3, param_4, param_5)
int param_1; undefined4 param_2; uint param_3; int param_4; uint param_5;
{
  int iVar1;
  char extraout_r2;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;
  
  iVar1 = iRam8f69d50c;
  bVar5 = false;
  if ((param_5 & 0x100) != 0) {
    if (param_4 < 0) {
      bVar5 = param_3 != 0;
      param_3 = -param_3;
      param_4 = -(param_4 + (uint)bVar5);
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
  }
  uVar6 = CONCAT44(param_4,param_3);
  *(undefined1 *)(param_1 + 0x1f) = 0;
  if (param_4 == 0 && param_3 < 10) {
    iVar2 = 0x1e;
    iVar4 = 0x1f;
  }
  else {
    iVar4 = 0x1f;
    do {
      iVar2 = iVar4;
      uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
      __aeabi_uldivmod((int)uVar6,uVar3,10,0);
      iVar4 = iVar2 + -1;
      uVar6 = __aeabi_uldivmod((int)uVar6,uVar3,10,0);
      param_3 = (uint)uVar6;
      *(char *)(param_1 + iVar4) = extraout_r2 + '0';
    } while ((int)((ulonglong)uVar6 >> 0x20) != 0 || 9 < param_3);
    iVar2 = iVar2 + -2;
  }
  *(char *)(param_1 + iVar2) = (char)param_3 + '0';
  if (bVar5) {
    iVar2 = param_1 + iVar4 + -2;
    *(undefined1 *)(param_1 + iVar4 + -2) = 0x2d;
  }
  else {
    bVar5 = (param_5 & 0x80) != 0;
    if (bVar5) {
      iVar2 = iVar4 + -2;
      iVar4 = iVar2;
    }
    iVar2 = param_1 + iVar2;
    if (bVar5) {
      *(undefined1 *)(param_1 + iVar4) = 0x2b;
    }
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return 0;
}



/* 0x8f62f244 | 84 bytes | printf | matched */
void printf(param_1, param_2, param_3, param_4)
undefined4 param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4;
{
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = iRam8f69d50c;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  _dvprintf(param_1,&uStack_c,iRam8f69d50c,&uStack_c,&uStack_c);
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f62f298 | 1436 bytes | vsnprintf | matched */
/* WARNING: Type propagation algorithm not settling */undefined4 vsnprintf(param_1, param_2, param_3, param_4)
byte * param_1; int param_2; byte * param_3; uint * param_4;
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  byte *pbVar12;
  char *pcVar13;
  uint local_60;
  char *local_5c;
  undefined1 auStack_4c [30];
  byte local_2e [2];
  int local_2c;
  
  local_2c = iRam8f69d50c;
  local_5c = s_0123456789abcdef_lt_null_gt__8f65d514;
  iVar9 = 0;
LAB_8f62f2e0:
  bVar5 = *param_3;
  iVar11 = iVar9;
  pbVar12 = param_1;
  if (bVar5 != 0) {
    param_3 = param_3 + 1;
    if (bVar5 == 0x25) {
      uVar3 = 0;
      local_60 = 0;
      uVar2 = uVar3;
      pbVar4 = param_3;
switchD_8f62f368_caseD_2e:
      param_3 = pbVar4 + 1;
      bVar5 = *pbVar4;
      uVar7 = (uint)bVar5;
      if (uVar7 == 0) goto LAB_8f62f2ec;
      if (false) goto switchD_8f62f368_caseD_24;
      pbVar4 = param_3;
      iVar6 = iVar9;
      switch(uVar7) {
      case 0x23:
        uVar3 = uVar3 | 0x20;
        goto switchD_8f62f368_caseD_2e;
      default:
        goto switchD_8f62f368_caseD_24;
      case 0x25:
        iVar6 = iVar9 + 2;
        *param_1 = 0x25;
        iVar11 = iVar9 + 1;
        pbVar12 = param_1 + 1;
        goto joined_r0x8f62f798;
      case 0x2b:
        uVar3 = uVar3 | 0x80;
        goto switchD_8f62f368_caseD_2e;
      case 0x2d:
        uVar3 = uVar3 | 0x200;
      case 0x2e:
        goto switchD_8f62f368_caseD_2e;
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        if (local_60 == 0 && uVar7 == 0x30) {
          uVar3 = uVar3 | 0x400;
        }
        uVar2 = local_60;
        local_60 = (uVar7 - 0x30) + local_60 * 10;
        goto switchD_8f62f368_caseD_2e;
      case 0x44:
        uVar3 = uVar3 | 1;
      case 100:
      case 0x69:
        if ((uVar3 & 2) == 0) {
          if ((uVar3 & 1) == 0) {
            if ((uVar3 & 8) == 0) {
              if ((uVar3 & 4) == 0) {
                uVar7 = *param_4;
              }
              else {
                uVar7 = (uint)(short)(ushort)*param_4;
              }
              param_4 = param_4 + 1;
              uVar1 = (int)uVar7 >> 0x1f;
            }
            else {
              uVar7 = (uint)(char)(byte)*param_4;
              param_4 = param_4 + 1;
              uVar1 = (int)uVar7 >> 0x1f;
            }
          }
          else {
            uVar7 = *param_4;
            param_4 = param_4 + 1;
            uVar1 = (int)uVar7 >> 0x1f;
          }
        }
        else {
          puVar8 = (uint *)((uint)((int)param_4 + 7) & 0xfffffff8);
          param_4 = puVar8 + 2;
          uVar7 = *puVar8;
          uVar1 = puVar8[1];
        }
        uVar3 = uVar3 | 0x100;
        pbVar4 = (byte *)longlong_to_string.constprop.0(auStack_4c,uVar2,uVar7,uVar1,uVar3);
        goto joined_r0x8f62f678;
      case 0x55:
        uVar3 = uVar3 | 1;
      case 0x75:
        if ((uVar3 & 2) == 0) {
          if ((uVar3 & 1) == 0) {
            if ((uVar3 & 8) == 0) {
              if ((uVar3 & 4) == 0) {
                uVar7 = *param_4;
              }
              else {
                uVar7 = (uint)(ushort)*param_4;
              }
              param_4 = param_4 + 1;
              uVar1 = 0;
            }
            else {
              uVar7 = (uint)(byte)*param_4;
              uVar1 = 0;
              param_4 = param_4 + 1;
            }
          }
          else {
            uVar7 = *param_4;
            param_4 = param_4 + 1;
            uVar1 = 0;
          }
        }
        else {
          puVar8 = (uint *)((uint)((int)param_4 + 7) & 0xfffffff8);
          param_4 = puVar8 + 2;
          uVar7 = *puVar8;
          uVar1 = puVar8[1];
        }
        pbVar4 = (byte *)longlong_to_string.constprop.0(auStack_4c,uVar2,uVar7,uVar1,uVar3);
        goto joined_r0x8f62f678;
      case 0x58:
        uVar2 = uVar3 | 0x40;
        goto joined_r0x8f62f4d8;
      case 99:
        iVar6 = iVar9 + 2;
        uVar3 = *param_4;
        pbVar12 = param_1 + 1;
        param_4 = param_4 + 1;
        iVar11 = iVar9 + 1;
        *param_1 = (byte)uVar3;
        goto joined_r0x8f62f798;
      case 0x68:
        if ((uVar3 & 4) != 0) {
          uVar3 = uVar3 | 8;
        }
        uVar3 = uVar3 | 4;
        goto switchD_8f62f368_caseD_2e;
      case 0x6c:
        if ((uVar3 & 1) != 0) {
          uVar3 = uVar3 | 2;
        }
        uVar3 = uVar3 | 1;
        goto switchD_8f62f368_caseD_2e;
      case 0x6e:
        puVar8 = param_4 + 1;
        piVar10 = (int *)*param_4;
        param_4 = puVar8;
        if ((uVar3 & 2) != 0) {
          *piVar10 = iVar9;
          piVar10[1] = 0;
          goto LAB_8f62f2e0;
        }
        if ((uVar3 & 1) == 0) {
          if ((uVar3 & 8) != 0) {
            *(char *)piVar10 = (char)iVar9;
            goto LAB_8f62f2e0;
          }
          if ((uVar3 & 4) != 0) {
            *(short *)piVar10 = (short)iVar9;
            goto LAB_8f62f2e0;
          }
        }
        *piVar10 = iVar9;
        goto LAB_8f62f2e0;
      case 0x70:
        uVar3 = uVar3 | 0x21;
        goto switchD_8f62f368_caseD_78;
      case 0x73:
        pbVar4 = (byte *)*param_4;
        param_4 = param_4 + 1;
        if (pbVar4 == (byte *)0x0) {
          pbVar4 = (byte *)(s_0123456789abcdef_lt_null_gt__8f65d514 + 0x10);
        }
        goto joined_r0x8f62f678;
      case 0x78:
        goto switchD_8f62f368_caseD_78;
      case 0x7a:
        uVar3 = uVar3 | 0x10;
        goto switchD_8f62f368_caseD_2e;
      }
    }
    iVar6 = iVar9 + 2;
    *param_1 = bVar5;
    pbVar12 = param_1 + 1;
    iVar11 = iVar9 + 1;
    goto joined_r0x8f62f798;
  }
  goto LAB_8f62f2ec;
switchD_8f62f368_caseD_78:
  uVar2 = uVar3;
joined_r0x8f62f4d8:
  if ((uVar3 & 2) == 0) {
    if ((uVar2 & 1) == 0) {
      if ((uVar2 & 8) == 0) {
        if ((uVar2 & 4) == 0) {
          uVar7 = *param_4;
        }
        else {
          uVar7 = (uint)(ushort)*param_4;
        }
        param_4 = param_4 + 1;
        uVar3 = 0;
      }
      else {
        uVar7 = (uint)(byte)*param_4;
        uVar3 = 0;
        param_4 = param_4 + 1;
      }
    }
    else {
      uVar7 = *param_4;
      uVar3 = 0;
      param_4 = param_4 + 1;
    }
  }
  else {
    puVar8 = (uint *)((uint)((int)param_4 + 7) & 0xfffffff8);
    param_4 = puVar8 + 2;
    uVar7 = *puVar8;
    uVar3 = puVar8[1];
  }
  local_2e[1] = 0;
  pcVar13 = local_5c;
  pbVar12 = local_2e;
  if ((uVar2 & 0x40) != 0) {
    pcVar13 = s_0123456789ABCDEFphandle_8f65d52c;
  }
  do {
    pbVar4 = pbVar12;
    uVar1 = uVar7 & 0xf;
    uVar7 = uVar7 >> 4 | uVar3 << 0x1c;
    uVar3 = uVar3 >> 4;
    *pbVar4 = pcVar13[uVar1];
    pbVar12 = pbVar4 + -1;
  } while (uVar7 != 0 || uVar3 != 0);
  uVar3 = uVar2;
  if ((uVar2 & 0x20) != 0) {
    iVar11 = iVar9 + 2;
    *param_1 = 0x30;
    if (iVar11 != param_2) {
      pbVar12 = param_1 + 2;
      if ((uVar2 & 0x40) == 0) {
        bVar5 = 0x78;
      }
      else {
        bVar5 = 0x58;
      }
      param_1[1] = bVar5;
      iVar6 = iVar11;
      param_1 = pbVar12;
      if (iVar9 + 3 == param_2) goto LAB_8f62f2ec;
      goto joined_r0x8f62f678;
    }
    goto LAB_8f62f984;
  }
joined_r0x8f62f678:
  if ((uVar3 & 0x200) == 0) {
    uVar2 = strlen(pbVar4);
    if ((uVar3 & 0x400) == 0) {
      bVar5 = 0x20;
    }
    else {
      bVar5 = 0x30;
    }
    if (uVar2 < local_60) {
      *param_1 = bVar5;
      pbVar12 = param_1 + 1;
      iVar11 = iVar6 + 1;
      if (iVar6 + 2 == param_2) goto LAB_8f62f2ec;
      iVar9 = local_60 + iVar6;
      param_1 = pbVar12;
      while (iVar6 = iVar11, iVar11 != iVar9 - uVar2) {
        iVar6 = iVar11 + 2;
        pbVar12 = param_1 + 1;
        *param_1 = bVar5;
        iVar11 = iVar11 + 1;
        param_1 = pbVar12;
        if (iVar6 == param_2) goto LAB_8f62f2ec;
      }
    }
    iVar11 = iVar6;
    while (iVar9 = iVar11, pbVar4[iVar11 - iVar6] != 0) {
      iVar9 = iVar11 + 2;
      pbVar12 = param_1 + 1;
      *param_1 = pbVar4[iVar11 - iVar6];
      iVar11 = iVar11 + 1;
      param_1 = pbVar12;
      if (iVar9 == param_2) goto LAB_8f62f2ec;
    }
  }
  else {
    if (*pbVar4 == 0) {
      uVar3 = 0;
      iVar9 = iVar6;
    }
    else {
      *param_1 = *pbVar4;
      pbVar12 = param_1;
      iVar11 = iVar6;
      while( true ) {
        iVar9 = iVar11 + 2;
        iVar11 = iVar11 + 1;
        pbVar12 = pbVar12 + 1;
        if (iVar9 == param_2) goto LAB_8f62f2ec;
        pbVar4 = pbVar4 + 1;
        uVar3 = iVar11 - iVar6;
        iVar9 = iVar11;
        param_1 = pbVar12;
        if (*pbVar4 == 0) break;
        *pbVar12 = *pbVar4;
      }
    }
    if (uVar3 < local_60) {
      *param_1 = 0x20;
      iVar11 = iVar9 + 1;
      pbVar12 = param_1 + 1;
      if (iVar9 + 2 == param_2) goto LAB_8f62f2ec;
      iVar6 = iVar9 + local_60;
      param_1 = pbVar12;
      while (iVar9 = iVar11, iVar11 != iVar6 - uVar3) {
        iVar9 = iVar11 + 2;
        pbVar12 = param_1 + 1;
        *param_1 = 0x20;
        iVar11 = iVar11 + 1;
        param_1 = pbVar12;
        if (iVar9 == param_2) goto LAB_8f62f2ec;
      }
    }
  }
  goto LAB_8f62f2e0;
switchD_8f62f368_caseD_24:
  iVar11 = iVar9 + 2;
  *param_1 = 0x25;
  if (iVar11 == param_2) {
LAB_8f62f984:
    pbVar12 = param_1 + 1;
    iVar11 = iVar9 + 1;
    goto LAB_8f62f2ec;
  }
  iVar6 = iVar9 + 3;
  param_1[1] = bVar5;
  pbVar12 = param_1 + 2;
joined_r0x8f62f798:
  iVar9 = iVar11;
  param_1 = pbVar12;
  if (iVar6 == param_2) {
LAB_8f62f2ec:
    *pbVar12 = 0;
    if (local_2c == iRam8f69d50c) {
      return 0;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar11);
  }
  goto LAB_8f62f2e0;
}



