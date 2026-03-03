/* Decompiled from stock aboot.bin — lib/zlib/adler32.c
 * 1 functions (1 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/lib/zlib/adler32.c
 */

/* 0x8f64ef58 | 868 bytes | FUN_8f64ef58 | unmatched */
undefined4 FUN_8f64ef58(param_1, param_2, param_3)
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



