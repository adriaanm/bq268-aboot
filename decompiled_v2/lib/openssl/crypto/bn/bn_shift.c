/* Decompiled from stock aboot.bin — lib/openssl/crypto/bn/bn_shift.c
 * 4 functions (4 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/bn/bn_shift.c
 */

/* 0x8f644d24 | 256 bytes | BN_lshift1 | matched */
undefined4 BN_lshift1(param_1, param_2)
undefined4 * param_1; undefined4 * param_2;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == param_2) {
    if (((int)param_1[2] < param_1[1] + 1) && (iVar3 = bn_expand2(), iVar3 == 0)) {
LAB_8f644df0:
      uVar2 = 0;
      goto LAB_8f644dc4;
    }
  }
  else {
    iVar3 = param_2[1];
    param_1[3] = param_2[3];
    if ((int)param_1[2] < iVar3 + 1) {
      iVar3 = bn_expand2();
      if (iVar3 == 0) goto LAB_8f644df0;
      iVar3 = param_2[1];
    }
    param_1[1] = iVar3;
  }
  if (0 < (int)param_2[1]) {
    uVar4 = 0;
    puVar5 = (uint *)*param_1;
    piVar7 = (int *)*param_2;
    uVar8 = uVar4;
    do {
      iVar3 = *piVar7;
      uVar4 = uVar4 + 1;
      puVar6 = puVar5 + 1;
      *puVar5 = uVar8 | iVar3 << 1;
      uVar8 = -(iVar3 >> 0x1f);
      puVar5 = puVar6;
      piVar7 = piVar7 + 1;
    } while ((int)uVar4 < (int)param_2[1]);
    if (uVar8 != 0) {
      uVar2 = 1;
      *puVar6 = 1;
      param_1[1] = param_1[1] + 1;
      goto LAB_8f644dc4;
    }
  }
  uVar2 = 1;
LAB_8f644dc4:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



/* 0x8f644e24 | 252 bytes | BN_rshift1 | matched */
undefined4 BN_rshift1(param_1, param_2)
int * param_1; int * param_2;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  
  iVar1 = iRam8f69d50c;
  iVar3 = param_2[1];
  if (iVar3 == 0) {
    BN_set_word();
    uVar2 = 1;
  }
  else {
    if (param_2 != param_1) {
      if (param_1[2] < iVar3) {
        iVar3 = bn_expand2();
        uVar2 = 0;
        if (iVar3 == 0) goto LAB_8f644ee4;
        iVar3 = param_2[1];
      }
      iVar7 = param_2[3];
      param_1[1] = iVar3;
      iVar3 = param_2[1];
      param_1[3] = iVar7;
    }
    iVar10 = iVar3 + -1;
    iVar7 = *param_1;
    if (-1 < iVar10) {
      puVar9 = (uint *)(*param_2 + iVar3 * 4);
      uVar8 = 0;
      puVar4 = (uint *)(iVar7 + iVar3 * 4);
      do {
        puVar9 = puVar9 + -1;
        uVar5 = *puVar9;
        iVar10 = iVar10 + -1;
        puVar4 = puVar4 + -1;
        *puVar4 = uVar8 | uVar5 >> 1;
        uVar8 = 0;
        if ((uVar5 & 1) != 0) {
          uVar8 = 0x80000000;
        }
      } while (iVar10 != -1);
    }
    iVar3 = param_1[1];
    if (0 < iVar3) {
      piVar6 = (int *)(iVar7 + (iVar3 + 0x3fffffff) * 4);
      do {
        if (*piVar6 != 0) break;
        iVar3 = iVar3 + -1;
        piVar6 = piVar6 + -1;
      } while (iVar3 != 0);
      param_1[1] = iVar3;
    }
    uVar2 = 1;
  }
LAB_8f644ee4:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f644f20 | 376 bytes | BN_lshift | matched */
undefined4 BN_lshift(param_1, param_2, param_3)
int * param_1; int * param_2; int param_3;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  
  iVar1 = iRam8f69d50c;
  iVar11 = param_3 + 0x1f;
  if (-1 < param_3) {
    iVar11 = param_3;
  }
  iVar11 = iVar11 >> 5;
  iVar12 = iVar11 + param_2[1];
  param_1[3] = param_2[3];
  if (param_1[2] < iVar12 + 1) {
    iVar12 = bn_expand2();
    uVar3 = 0;
    if (iVar12 == 0) goto LAB_8f645010;
    iVar12 = iVar11 + param_2[1];
  }
  iVar2 = *param_1;
  iVar8 = *param_2;
  iVar6 = 0;
  *(undefined4 *)(iVar2 + iVar12 * 4) = 0;
  uVar4 = param_3 % 0x20;
  if (uVar4 == 0) {
    iVar12 = param_2[1];
    if (iVar12 + -1 < 0) goto LAB_8f645074;
    iVar6 = iVar11 * 4;
    puVar9 = (undefined4 *)(iVar8 + iVar12 * 4);
    puVar7 = (undefined4 *)(iVar2 + (iVar11 + iVar12) * 4);
    do {
      puVar9 = puVar9 + -1;
      puVar7 = puVar7 + -1;
      *puVar7 = *puVar9;
    } while (puVar7 != (undefined4 *)(iVar2 + iVar6));
  }
  else {
    iVar12 = param_2[1];
    if (-1 < iVar12 + -1) {
      puVar10 = (uint *)(iVar8 + iVar12 * 4);
      piVar14 = (int *)(iVar2 + (iVar11 + iVar12) * 4);
      piVar5 = piVar14;
      do {
        puVar10 = puVar10 + -1;
        uVar13 = *puVar10;
        *(uint *)((int)piVar14 + iVar6) =
             *(uint *)((int)piVar14 + iVar6) | uVar13 >> (0x20 - uVar4 & 0xff);
        iVar6 = iVar6 + -4;
        piVar5 = piVar5 + -1;
        *piVar5 = uVar13 << (uVar4 & 0xff);
      } while (iVar6 != iVar12 * -4);
    }
LAB_8f645074:
    iVar6 = iVar11 << 2;
  }
  memset(iVar2,0,iVar6);
  iVar12 = param_2[1];
  iVar2 = iVar11 + iVar12 + 1;
  param_1[1] = iVar2;
  if (0 < iVar2) {
    piVar5 = (int *)(*param_1 + (iVar11 + iVar12) * 4);
    do {
      if (*piVar5 != 0) break;
      iVar2 = iVar2 + -1;
      piVar5 = piVar5 + -1;
    } while (iVar2 != 0);
    param_1[1] = iVar2;
  }
  uVar3 = 1;
LAB_8f645010:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}



/* 0x8f645098 | 380 bytes | BN_rshift | matched */
undefined4 BN_rshift(param_1, param_2, param_3)
int * param_1; int * param_2; int param_3;
{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  
  iVar2 = iRam8f69d50c;
  iVar7 = param_2[1];
  iVar8 = param_3 + 0x1f;
  if (-1 < param_3) {
    iVar8 = param_3;
  }
  iVar8 = iVar8 >> 5;
  if ((iVar7 <= iVar8) || (iVar7 == 0)) {
    BN_set_word(param_1,0);
    uVar4 = 1;
    goto LAB_8f6451ac;
  }
  if (param_1 == param_2) {
    if (param_3 != 0) {
      iVar7 = iVar7 - iVar8;
      goto LAB_8f645100;
    }
  }
  else {
    iVar7 = iVar7 - iVar8;
    param_1[3] = param_2[3];
    if (param_1[2] < iVar7 + 1) {
      iVar7 = bn_expand2();
      uVar4 = 0;
      if (iVar7 == 0) goto LAB_8f6451ac;
      iVar7 = param_2[1] - iVar8;
    }
LAB_8f645100:
    puVar10 = (uint *)*param_1;
    iVar11 = *param_2;
    param_1[1] = iVar7;
    puVar9 = (uint *)(iVar11 + iVar8 * 4);
    uVar6 = param_3 % 0x20;
    if (uVar6 == 0) {
      puVar3 = puVar10;
      if (iVar7 == 0) goto LAB_8f645194;
      do {
        iVar7 = iVar7 + -1;
        *puVar3 = *puVar9;
        puVar3 = puVar3 + 1;
        puVar9 = puVar9 + 1;
      } while (iVar7 != 0);
    }
    else {
      iVar12 = iVar7 + -1;
      uVar5 = *(uint *)(iVar11 + iVar8 * 4);
      puVar3 = puVar10;
      if (iVar12 != 0) {
        do {
          uVar1 = uVar5 >> (uVar6 & 0xff);
          puVar9 = puVar9 + 1;
          uVar5 = *puVar9;
          iVar12 = iVar12 + -1;
          *puVar3 = uVar1 | uVar5 << (0x20 - uVar6 & 0xff);
          puVar3 = puVar3 + 1;
        } while (iVar12 != 0);
        puVar3 = puVar10 + iVar7 + 0x3fffffff;
      }
      *puVar3 = uVar5 >> (uVar6 & 0xff);
    }
    iVar8 = param_1[1];
    if (0 < iVar8) {
      puVar9 = puVar10 + iVar8 + 0x3fffffff;
      do {
        if (*puVar9 != 0) break;
        iVar8 = iVar8 + -1;
        puVar9 = puVar9 + -1;
      } while (iVar8 != 0);
      param_1[1] = iVar8;
    }
  }
LAB_8f645194:
  uVar4 = 1;
LAB_8f6451ac:
  if (iVar2 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}



