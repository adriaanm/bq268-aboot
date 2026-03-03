/* Decompiled from stock aboot.bin — lib/zlib_inflate/adler32.c
 * 2 functions (2 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/zlib_inflate/adler32.c
 */

/* 0x8f64ef58 | 868 bytes | adler32 | matched */
undefined4 adler32(param_1, param_2, param_3)
uint param_1; byte * param_2; uint param_3;
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  
  uVar14 = param_1 >> 0x10;
  param_1 = param_1 & 0xffff;
  if (param_3 == 1) {
    param_1 = param_1 + *param_2;
    if (0xfff0 < param_1) {
      param_1 = param_1 - 0xfff1;
    }
    uVar14 = param_1 + uVar14;
    if (0xfff0 < uVar14) {
      uVar14 = uVar14 - 0xfff1;
    }
  }
  else {
    if (param_2 == (byte *)0x0) {
      param_1 = 1;
      goto LAB_8f64efe4;
    }
    if (param_3 < 0x10) {
      uVar1 = param_1;
      if (param_3 != 0) {
        pbVar13 = param_2;
        do {
          pbVar11 = pbVar13 + 1;
          uVar1 = uVar1 + *pbVar13;
          uVar14 = uVar14 + uVar1;
          pbVar13 = pbVar11;
        } while (pbVar11 != param_2 + param_3);
      }
      param_1 = uVar1;
      if (0xfff0 < uVar1) {
        param_1 = uVar1 - 0xff00;
      }
      param_2 = (byte *)(uVar14 * -0x7ff87f8f);
      if (0xfff0 < uVar1) {
        param_1 = param_1 - 0xf1;
      }
      uVar14 = uVar14 % 0xfff1;
    }
    else {
      pbVar13 = param_2;
      uVar1 = param_3;
      if (param_3 < 0x15b0) {
LAB_8f64f138:
        do {
          param_3 = param_3 - 0x10;
          iVar21 = param_1 + *pbVar13;
          iVar9 = iVar21 + (uint)pbVar13[1];
          iVar2 = iVar9 + (uint)pbVar13[2];
          iVar3 = iVar2 + (uint)pbVar13[3];
          iVar15 = iVar3 + (uint)pbVar13[4];
          iVar16 = iVar15 + (uint)pbVar13[5];
          iVar4 = iVar16 + (uint)pbVar13[6];
          iVar5 = iVar4 + (uint)pbVar13[7];
          iVar17 = iVar5 + (uint)pbVar13[8];
          iVar18 = iVar17 + (uint)pbVar13[9];
          iVar6 = iVar18 + (uint)pbVar13[10];
          iVar7 = iVar6 + (uint)pbVar13[0xb];
          iVar19 = iVar7 + (uint)pbVar13[0xc];
          iVar20 = iVar19 + (uint)pbVar13[0xd];
          iVar8 = iVar20 + (uint)pbVar13[0xe];
          param_1 = iVar8 + (uint)pbVar13[0xf];
          uVar14 = uVar14 + iVar9 + iVar21 + iVar2 + iVar3 + iVar15 + iVar16 + iVar4 + iVar5 +
                            iVar17 + iVar18 + iVar6 + iVar7 + iVar19 + iVar20 + iVar8 + param_1;
          pbVar13 = pbVar13 + 0x10;
        } while (0xf < param_3);
        uVar10 = uVar1 - 0x10 >> 4;
        iVar2 = (uVar1 - 0x11) + uVar10 * -0x10;
        pbVar13 = param_2 + (uVar10 + 1) * 0x10;
        if ((uVar1 & 0xf) != 0) {
LAB_8f64f228:
          pbVar11 = pbVar13 + -1;
          do {
            pbVar11 = pbVar11 + 1;
            param_1 = param_1 + *pbVar11;
            uVar14 = uVar14 + param_1;
          } while (pbVar11 != pbVar13 + iVar2);
        }
        param_2 = (byte *)((uVar14 / 0xfff1) * 0xfff);
        param_1 = param_1 % 0xfff1;
        uVar14 = uVar14 % 0xfff1;
      }
      else {
        do {
          uVar10 = param_3;
          param_3 = uVar10 - 0x15b0;
          pbVar11 = pbVar13;
          do {
            pbVar12 = pbVar11 + 0x10;
            iVar2 = param_1 + *pbVar11;
            iVar15 = iVar2 + (uint)pbVar11[1];
            iVar18 = iVar15 + (uint)pbVar11[2];
            iVar19 = iVar18 + (uint)pbVar11[3];
            iVar6 = iVar19 + (uint)pbVar11[4];
            iVar7 = iVar6 + (uint)pbVar11[5];
            iVar3 = iVar7 + (uint)pbVar11[6];
            iVar4 = iVar3 + (uint)pbVar11[7];
            iVar16 = iVar4 + (uint)pbVar11[8];
            iVar17 = iVar16 + (uint)pbVar11[9];
            iVar20 = iVar17 + (uint)pbVar11[10];
            iVar21 = iVar20 + (uint)pbVar11[0xb];
            iVar8 = iVar21 + (uint)pbVar11[0xc];
            iVar9 = iVar8 + (uint)pbVar11[0xd];
            iVar5 = iVar9 + (uint)pbVar11[0xe];
            param_1 = iVar5 + (uint)pbVar11[0xf];
            uVar14 = uVar14 + iVar15 + iVar2 + iVar18 + iVar19 + iVar6 + iVar7 + iVar3 + iVar4 +
                              iVar16 + iVar17 + iVar20 + iVar21 + iVar8 + iVar9 + iVar5 + param_1;
            pbVar11 = pbVar12;
          } while (pbVar12 != pbVar13 + 0x15b0);
          pbVar13 = pbVar13 + 0x15b0;
          param_1 = param_1 % 0xfff1;
          param_2 = (byte *)((uVar14 / 0xfff1) * 0xfff1);
          uVar14 = uVar14 % 0xfff1;
        } while (0x15af < param_3);
        if (param_3 != 0) {
          param_2 = pbVar13;
          uVar1 = param_3;
          if (0xf < param_3) goto LAB_8f64f138;
          iVar2 = uVar10 - 0x15b1;
          goto LAB_8f64f228;
        }
      }
    }
  }
  param_1 = param_1 | uVar14 << 0x10;
LAB_8f64efe4:
  if (true) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1,param_2);
}



/* 0x8f64f2bc | 1424 bytes | adler32 | matched */
undefined4 adler32(param_1, param_2, param_3, param_4, param_5, param_6)
uint param_1; ushort * param_2; int param_3; int * param_4; uint * param_5; int param_6;
{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ushort uVar16;
  uint uVar17;
  uint uVar18;
  ushort *local_ac;
  int local_a8;
  uint local_9c;
  int local_90;
  uint local_8c;
  int local_78;
  int local_74;
  ushort uStack_6e;
  ushort local_6c [32];
  int local_2c;
  
  puVar5 = &uStack_6e;
  local_2c = iRam8f69d50c;
  do {
    puVar5 = puVar5 + 1;
    *puVar5 = 0;
  } while (puVar5 != local_6c + 0xf);
  if (param_3 != 0) {
    puVar5 = param_2;
    do {
      puVar12 = puVar5 + 1;
      local_6c[*puVar5] = local_6c[*puVar5] + 1;
      puVar5 = puVar12;
    } while (puVar12 != param_2 + param_3);
  }
  puVar5 = local_6c + 0x10;
  uVar17 = 0xf;
  while (puVar5 = puVar5 + -1, *puVar5 == 0) {
    uVar17 = uVar17 - 1;
    if (uVar17 == 0) goto LAB_8f64f35c;
  }
  uVar15 = *param_5;
  if (uVar17 < *param_5) {
    uVar15 = uVar17;
  }
  if (uVar17 == 0) goto LAB_8f64f35c;
  if (uVar17 < 2) {
    uVar13 = 1;
  }
  else {
    puVar5 = local_6c + 1;
    uVar13 = 1;
    uVar16 = local_6c[1];
    while ((uVar16 == 0 && (uVar13 = uVar13 + 1, uVar13 != uVar17))) {
      puVar5 = puVar5 + 1;
      uVar16 = *puVar5;
    }
  }
  uVar4 = (uint)local_6c[1];
  puVar12 = local_6c + 1;
  iVar8 = 1;
  uVar9 = uVar4;
  puVar5 = puVar12;
  while( true ) {
    iVar8 = iVar8 * 2 - uVar9;
    if (iVar8 < 0) goto LAB_8f64f7cc;
    if (local_6c + 0xf == puVar5) break;
    puVar5 = puVar5 + 1;
    uVar9 = (uint)*puVar5;
  }
  if (iVar8 != 0) {
    uVar9 = 1 - param_1;
    if (1 < param_1) {
      uVar9 = 0;
    }
    if (uVar17 != 1) {
      uVar9 = uVar9 | 1;
    }
    if (uVar9 != 0) goto LAB_8f64f7cc;
  }
  uVar9 = 0;
  iVar8 = 1;
  puVar5 = local_6c + 0x11;
  local_6c[0x11] = 0;
  while( true ) {
    iVar8 = iVar8 + 1;
    uVar4 = uVar4 + uVar9;
    uVar9 = uVar4 & 0xffff;
    puVar5 = puVar5 + 1;
    *puVar5 = (ushort)uVar4;
    if (iVar8 == 0xf) break;
    puVar12 = puVar12 + 1;
    uVar4 = (uint)*puVar12;
  }
  if (param_3 != 0) {
    iVar8 = 0;
    puVar5 = param_2 + -1;
    do {
      puVar5 = puVar5 + 1;
      uVar9 = (uint)*puVar5;
      if (uVar9 != 0) {
        uVar16 = local_6c[uVar9 + 0x10];
        local_6c[uVar9 + 0x10] = uVar16 + 1;
        *(short *)(param_6 + (uint)uVar16 * 2) = (short)iVar8;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != param_3);
  }
  if (param_1 == 0) {
    local_74 = param_6;
    local_78 = param_6;
    local_90 = 0x13;
  }
  else {
    local_74 = -0x709935b0;
    local_78 = -0x70993670;
    if (param_1 == 1) {
      local_90 = 0x100;
      local_78 = iRam8f64f850;
      local_74 = iRam8f64f84c;
    }
    else {
      local_90 = -1;
    }
  }
  if (uVar15 <= uVar13) {
    uVar15 = uVar13;
  }
  local_9c = 1 << (uVar15 & 0xff);
  local_a8 = *param_4;
  if ((local_9c < 0x355 || param_1 != 1) && (local_9c < 0x251 || param_1 != 2)) {
    uVar11 = local_9c - 1;
    local_8c = 0xffffffff;
    uVar9 = 0;
    uVar4 = 0;
    uVar10 = uVar15;
    uVar14 = uVar13;
    local_ac = (ushort *)(param_6 + -2);
    do {
      while( true ) {
        puVar5 = local_ac + 1;
        uVar16 = *puVar5;
        uVar18 = (uint)uVar16;
        if ((int)uVar18 < local_90) {
          uVar2 = 0;
        }
        else if (local_90 < (int)uVar18) {
          uVar2 = *(undefined1 *)(local_74 + uVar18 * 2);
          uVar16 = *(ushort *)(local_78 + uVar18 * 2);
        }
        else {
          uVar2 = 0x60;
          uVar16 = 0;
        }
        iVar8 = 1 << (uVar10 & 0xff);
        iVar1 = 1 << (uVar13 & 0xff);
        puVar7 = (undefined1 *)(local_a8 + ((iVar8 + (uVar9 >> (uVar4 & 0xff))) - iVar1) * 4);
        iVar6 = iVar8;
        do {
          iVar6 = iVar6 - iVar1;
          *puVar7 = uVar2;
          puVar7[1] = (char)uVar13;
          *(ushort *)(puVar7 + 2) = uVar16;
          puVar7 = puVar7 + iVar1 * -4;
        } while (iVar6 != 0);
        for (uVar18 = 1 << (uVar14 - 1 & 0xff); (uVar18 & uVar9) != 0; uVar18 = uVar18 >> 1) {
        }
        if (uVar18 == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = (uVar18 - 1 & uVar9) + uVar18;
        }
        uVar16 = local_6c[uVar14];
        local_6c[uVar14] = uVar16 - 1;
        if ((ushort)(uVar16 - 1) == 0) {
          if (uVar14 == uVar17) {
            if (uVar9 != 0) {
              iVar8 = local_a8 + uVar9 * 4;
              *(undefined1 *)(local_a8 + uVar9 * 4) = 0x40;
              *(char *)(iVar8 + 1) = (char)uVar13;
              *(undefined2 *)(iVar8 + 2) = 0;
            }
            uVar3 = 0;
            *param_4 = *param_4 + local_9c * 4;
            *param_5 = uVar15;
            goto LAB_8f64f3b0;
          }
          uVar14 = (uint)param_2[local_ac[2]];
        }
        local_ac = puVar5;
        if ((uVar15 < uVar14) && (uVar18 = uVar9 & uVar11, uVar18 != local_8c)) break;
        uVar13 = uVar14 - uVar4;
      }
      if (uVar4 == 0) {
        uVar4 = uVar15;
      }
      uVar13 = uVar14 - uVar4;
      local_a8 = local_a8 + iVar8 * 4;
      uVar10 = uVar13;
      if ((uVar14 < uVar17) && (iVar8 = (1 << (uVar13 & 0xff)) - (uint)local_6c[uVar14], 0 < iVar8))
      {
        puVar5 = local_6c + uVar14;
        do {
          uVar10 = uVar10 + 1;
          if (uVar17 <= uVar4 + uVar10) break;
          puVar5 = puVar5 + 1;
          iVar8 = iVar8 * 2 - (uint)*puVar5;
        } while (0 < iVar8);
      }
      local_9c = local_9c + (1 << (uVar10 & 0xff));
      if ((0x354 < local_9c && param_1 == 1) || (0x250 < local_9c && param_1 == 2)) break;
      *(char *)(*param_4 + uVar18 * 4) = (char)uVar10;
      *(char *)(*param_4 + uVar18 * 4 + 1) = (char)uVar15;
      *(short *)(*param_4 + uVar18 * 4 + 2) = (short)(local_a8 - *param_4 >> 2);
      local_8c = uVar18;
    } while( true );
  }
  uVar3 = 1;
  goto LAB_8f64f3b0;
LAB_8f64f7cc:
  uVar3 = 0xffffffff;
  goto LAB_8f64f3b0;
LAB_8f64f35c:
  puVar7 = (undefined1 *)*param_4;
  *param_4 = (int)(puVar7 + 4);
  *puVar7 = 0x40;
  uVar3 = 0;
  puVar7[1] = 1;
  *(undefined2 *)(puVar7 + 2) = 0;
  puVar7 = (undefined1 *)*param_4;
  *param_4 = (int)(puVar7 + 4);
  *puVar7 = 0x40;
  puVar7[1] = 1;
  *(undefined2 *)(puVar7 + 2) = 0;
  *param_5 = 1;
LAB_8f64f3b0:
  if (local_2c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}



