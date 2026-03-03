/* Decompiled from stock aboot.bin — lib/libc/string/arch/arm/memcpy.S
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libc/string/arch/arm/memcpy.S
 */

/* 0x8f62fbd8 | 260 bytes | memmove | matched */
undefined4 * memmove(param_1, param_2, param_3)
undefined4 * param_1; undefined4 * param_2; int param_3;
{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 uVar8;
  int iVar9;
  undefined2 unaff_r4 = 0;
  undefined4 unaff_r5 = 0;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  
  if (param_3 == 0 || param_2 == param_1) {
    return param_1;
  }
  bVar15 = SBORROW4((int)param_1,(int)param_2);
  iVar9 = (int)param_1 - (int)param_2;
  bVar14 = iVar9 == 0;
  iVar7 = iVar9;
  if (!bVar14 && (int)param_2 <= (int)param_1) {
    bVar15 = SBORROW4(param_3,iVar9);
    iVar7 = param_3 - iVar9;
    bVar14 = param_3 == iVar9;
  }
  if (!bVar14 && iVar7 < 0 == bVar15) {
    puVar6 = (undefined1 *)((int)param_2 + param_3);
    puVar2 = (undefined1 *)((int)param_1 + param_3);
    do {
      puVar6 = puVar6 + -1;
      puVar2 = puVar2 + -1;
      iVar7 = param_3 + -1;
      *puVar2 = *puVar6;
      bVar14 = 0 < param_3;
      param_3 = iVar7;
    } while (iVar7 != 0 && bVar14);
    return param_1;
  }
  puVar4 = param_1;
  if ((0x13 < param_3) &&
     (uVar8 = (undefined1)((uint)param_1 ^ (uint)param_2),
     (((uint)param_1 ^ (uint)param_2) & 3) == 0)) {
    if (((uint)param_1 & 0xf) != 0) {
      uVar1 = (int)param_1 * -0x10000000;
      bVar13 = (uVar1 >> 0x1c & 1) != 0;
      bVar15 = (uVar1 >> 0x1d & 1) != 0;
      bVar14 = (uVar1 >> 0x1e & 1) != 0;
      puVar4 = param_2;
      if (bVar13) {
        puVar4 = (undefined4 *)((int)param_2 + 1);
        uVar8 = *(undefined1 *)param_2;
      }
      puVar5 = puVar4;
      if (bVar15) {
        puVar5 = (undefined4 *)((int)puVar4 + 2);
        unaff_r4 = *(undefined2 *)puVar4;
      }
      param_2 = puVar5;
      if (bVar14) {
        param_2 = puVar5 + 1;
        unaff_r5 = *puVar5;
      }
      puVar4 = param_1;
      if (bVar13) {
        puVar4 = (undefined4 *)((int)param_1 + 1);
        *(undefined1 *)param_1 = uVar8;
      }
      puVar5 = puVar4;
      if (bVar15) {
        puVar5 = (undefined4 *)((int)puVar4 + 2);
        *(undefined2 *)puVar4 = unaff_r4;
      }
      puVar4 = puVar5;
      if (bVar14) {
        puVar4 = puVar5 + 1;
        *puVar5 = unaff_r5;
      }
      if ((int)uVar1 < 0) {
        uVar10 = *param_2;
        uVar11 = param_2[1];
        param_2 = param_2 + 2;
        *puVar4 = uVar10;
        puVar4[1] = uVar11;
        puVar4 = puVar4 + 2;
      }
      param_3 = param_3 - (uVar1 >> 0x1c);
    }
    if (0x1f < param_3) {
      do {
        param_3 = param_3 + -0x20;
        uVar10 = param_2[1];
        uVar11 = param_2[2];
        uVar12 = param_2[3];
        puVar5 = param_2 + 4;
        *puVar4 = *param_2;
        puVar4[1] = uVar10;
        puVar4[2] = uVar11;
        puVar4[3] = uVar12;
        uVar10 = param_2[5];
        uVar11 = param_2[6];
        uVar12 = param_2[7];
        param_2 = param_2 + 8;
        puVar4[4] = *puVar5;
        puVar4[5] = uVar10;
        puVar4[6] = uVar11;
        puVar4[7] = uVar12;
        puVar4 = puVar4 + 8;
      } while (0x1f < param_3);
      if (param_3 == 0) {
        return param_1;
      }
      if (param_3 < 4) goto LAB_8f62fc68;
    }
    do {
      param_3 = param_3 + -4;
      puVar3 = param_2 + 1;
      puVar5 = puVar4 + 1;
      *puVar4 = *param_2;
      puVar4 = puVar5;
      param_2 = puVar3;
    } while (3 < param_3);
    if (param_3 == 0) {
      return param_1;
    }
  }
LAB_8f62fc68:
  do {
    iVar7 = param_3 + -1;
    *(undefined1 *)puVar4 = *(undefined1 *)param_2;
    bVar14 = 0 < param_3;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    param_2 = (undefined4 *)((int)param_2 + 1);
    param_3 = iVar7;
  } while (iVar7 != 0 && bVar14);
  return param_1;
}



