/* Decompiled from stock aboot.bin — lib/zlib_inflate/inffast.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/zlib_inflate/inffast.c
 */

/* 0x8f651070 | 1536 bytes | inflate_fast | matched */
void inflate_fast(param_1, param_2)
int * param_1; int param_2;
{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  uint uVar20;
  int iVar21;
  byte *pbVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  byte *pbVar26;
  int iVar27;
  undefined1 *puVar28;
  bool bVar29;
  byte *local_70;
  byte *local_38;
  
  iVar3 = iRam8f69d50c;
  puVar28 = (undefined1 *)param_1[7];
  uVar24 = *(uint *)(puVar28 + 0x30);
  uVar20 = *(uint *)(puVar28 + 0x58);
  iVar21 = *(int *)(puVar28 + 0x28);
  pbVar12 = (byte *)(param_1[3] + -1);
  local_70 = (byte *)(*param_1 + -1);
  pbVar6 = pbVar12 + (param_1[4] - param_2);
  uVar25 = *(uint *)(puVar28 + 0x2c);
  pbVar10 = (byte *)((1 << (*(uint *)(puVar28 + 0x54) & 0xff)) + -1);
  pbVar4 = pbVar12 + param_1[4] + -0x101;
  pbVar22 = (byte *)(*(int *)(puVar28 + 0x34) + -1);
  pbVar15 = local_70 + param_1[1] + -5;
  uVar11 = *(uint *)(puVar28 + 0x38);
  uVar9 = *(uint *)(puVar28 + 0x3c);
  iVar5 = *(int *)(puVar28 + 0x4c);
  iVar27 = *(int *)(puVar28 + 0x50);
LAB_8f651154:
  if (uVar9 < 0xf) {
    uVar7 = uVar9 + 8;
    uVar16 = uVar9 & 0xff;
    uVar9 = uVar9 + 0x10;
    uVar11 = uVar11 + ((uint)local_70[2] << (uVar7 & 0xff)) + ((uint)local_70[1] << uVar16);
    local_70 = local_70 + 2;
  }
  iVar13 = iVar5 + (uVar11 & (uint)pbVar10) * 4;
  bVar1 = *(byte *)(iVar5 + (uVar11 & (uint)pbVar10) * 4);
  uVar16 = (uint)*(byte *)(iVar13 + 1);
  uVar2 = *(ushort *)(iVar13 + 2);
  uVar11 = uVar11 >> uVar16;
  uVar9 = uVar9 - uVar16;
  while( true ) {
    uVar16 = (uint)bVar1;
    uVar7 = (uint)uVar2;
    if (uVar16 == 0) break;
    pbVar26 = pbVar10;
    if ((bVar1 & 0x10) != 0) {
      uVar16 = uVar16 & 0xf;
      if ((bVar1 & 0xf) != 0) {
        if (uVar9 < uVar16) {
          local_70 = local_70 + 1;
          uVar11 = uVar11 + ((uint)*local_70 << (uVar9 & 0xff));
          uVar9 = uVar9 + 8;
        }
        uVar9 = uVar9 - uVar16;
        uVar17 = uVar11 & (1 << uVar16) - 1U;
        uVar11 = uVar11 >> uVar16;
        uVar7 = uVar7 + uVar17;
      }
      if (uVar9 < 0xf) {
        uVar17 = uVar9 + 8;
        pbVar26 = local_70 + 2;
        uVar16 = uVar9 & 0xff;
        uVar9 = uVar9 + 0x10;
        uVar11 = uVar11 + ((uint)*pbVar26 << (uVar17 & 0xff)) + ((uint)local_70[1] << uVar16);
        local_70 = pbVar26;
      }
      uVar16 = uVar11 & (1 << (uVar20 & 0xff)) - 1U;
      iVar13 = iVar27 + uVar16 * 4;
      bVar1 = *(byte *)(iVar27 + uVar16 * 4);
      uVar17 = (uint)bVar1;
      uVar18 = (uint)*(byte *)(iVar13 + 1);
      uVar16 = (uint)*(ushort *)(iVar13 + 2);
      uVar11 = uVar11 >> uVar18;
      uVar9 = uVar9 - uVar18;
      if ((bVar1 & 0x10) == 0) goto LAB_8f65129c;
      goto LAB_8f6513c0;
    }
    if ((bVar1 & 0x40) != 0) {
      if ((bVar1 & 0x20) == 0) {
        param_1[6] = (int)s_invalid_literal_length_code_8f66cbec;
        *puVar28 = 0x1d;
      }
      else {
        *puVar28 = 0xb;
      }
      goto LAB_8f651318;
    }
    iVar13 = (uVar11 & (1 << uVar16) - 1U) + uVar7;
    iVar23 = iVar5 + iVar13 * 4;
    bVar1 = *(byte *)(iVar5 + iVar13 * 4);
    uVar16 = (uint)*(byte *)(iVar23 + 1);
    uVar2 = *(ushort *)(iVar23 + 2);
    uVar11 = uVar11 >> uVar16;
    uVar9 = uVar9 - uVar16;
  }
  pbVar12[1] = (byte)uVar2;
  pbVar12 = pbVar12 + 1;
  goto LAB_8f6512cc;
  while( true ) {
    iVar13 = (uVar11 & (1 << uVar17) - 1U) + uVar16;
    iVar23 = iVar27 + iVar13 * 4;
    bVar1 = *(byte *)(iVar27 + iVar13 * 4);
    uVar17 = (uint)bVar1;
    uVar18 = (uint)*(byte *)(iVar23 + 1);
    uVar16 = (uint)*(ushort *)(iVar23 + 2);
    uVar11 = uVar11 >> uVar18;
    uVar9 = uVar9 - uVar18;
    if ((bVar1 & 0x10) != 0) break;
LAB_8f65129c:
    if ((uVar17 & 0x40) != 0) {
      param_1[6] = (int)s_invalid_distance_code_8f66cc08;
      *puVar28 = 0x1d;
      goto LAB_8f651318;
    }
  }
LAB_8f6513c0:
  uVar17 = uVar17 & 0xf;
  if (uVar9 < uVar17) {
    uVar18 = uVar9 + 8;
    if (uVar18 < uVar17) {
      pbVar26 = local_70;
    }
    uVar11 = uVar11 + ((uint)local_70[1] << (uVar9 & 0xff));
    if (uVar18 < uVar17) {
      uVar9 = uVar9 + 0x10;
      local_70 = pbVar26 + 2;
      uVar11 = uVar11 + ((uint)pbVar26[2] << (uVar18 & 0xff));
    }
    else {
      local_70 = local_70 + 1;
      uVar9 = uVar18;
    }
  }
  uVar9 = uVar9 - uVar17;
  pbVar26 = (byte *)((uVar11 & (1 << uVar17) - 1U) + uVar16);
  uVar11 = uVar11 >> uVar17;
  if (pbVar26 <= pbVar12 + -(int)pbVar6) {
    pbVar26 = pbVar12 + -(int)pbVar26;
    do {
      pbVar19 = pbVar12;
      pbVar8 = pbVar26;
      uVar7 = uVar7 - 3;
      pbVar19[1] = pbVar8[1];
      pbVar19[2] = pbVar8[2];
      pbVar19[3] = pbVar8[3];
      pbVar26 = pbVar8 + 3;
      pbVar12 = pbVar19 + 3;
    } while (2 < uVar7);
    if (uVar7 != 0) {
      if (uVar7 != 2) {
        pbVar12 = pbVar19 + 4;
      }
      else {
        pbVar12 = pbVar19 + 5;
      }
      pbVar19[4] = pbVar8[4];
      if (uVar7 == 2) {
        pbVar19[5] = pbVar8[5];
      }
    }
    goto LAB_8f6512cc;
  }
  uVar16 = (int)pbVar26 - (int)(pbVar12 + -(int)pbVar6);
  if ((uVar25 < uVar16) && (*(int *)(puVar28 + 0x1bc0) != 0)) {
    param_1[6] = (int)s_invalid_distance_too_far_back_8f66cc20;
    *puVar28 = 0x1d;
    goto LAB_8f651318;
  }
  if (uVar24 == 0) {
    local_38 = pbVar22 + (iVar21 - uVar16);
    if (uVar16 < uVar7) {
      pbVar19 = local_38 + uVar16;
      pbVar8 = pbVar12;
      do {
        local_38 = local_38 + 1;
        pbVar8 = pbVar8 + 1;
        *pbVar8 = *local_38;
      } while (local_38 != pbVar19);
LAB_8f65149c:
      uVar7 = uVar7 - uVar16;
      pbVar12 = pbVar12 + uVar16;
LAB_8f6514a0:
      local_38 = pbVar12 + -(int)pbVar26;
    }
  }
  else if (uVar24 < uVar16) {
    uVar17 = uVar16 - uVar24;
    local_38 = pbVar22 + ((uVar24 + iVar21) - uVar16);
    if (uVar17 < uVar7) {
      uVar7 = uVar7 - uVar17;
      pbVar19 = local_38 + uVar17;
      pbVar8 = pbVar12;
      do {
        local_38 = local_38 + 1;
        pbVar8 = pbVar8 + 1;
        *pbVar8 = *local_38;
      } while (local_38 != pbVar19);
      pbVar12 = pbVar12 + uVar17;
      local_38 = pbVar22;
      if (uVar24 < uVar7) {
        uVar7 = uVar7 - uVar24;
        pbVar19 = pbVar12 + uVar24;
        pbVar8 = pbVar22;
        do {
          pbVar8 = pbVar8 + 1;
          pbVar12 = pbVar12 + 1;
          *pbVar12 = *pbVar8;
        } while (pbVar12 != pbVar19);
        goto LAB_8f6514a0;
      }
    }
  }
  else {
    local_38 = pbVar22 + (uVar24 - uVar16);
    if (uVar16 < uVar7) {
      pbVar19 = local_38 + uVar16;
      pbVar8 = pbVar12;
      do {
        local_38 = local_38 + 1;
        pbVar8 = pbVar8 + 1;
        *pbVar8 = *local_38;
      } while (local_38 != pbVar19);
      goto LAB_8f65149c;
    }
  }
  pbVar26 = pbVar12;
  pbVar8 = local_38;
  if (2 < uVar7) {
    pbVar19 = pbVar12;
    pbVar14 = local_38;
    iVar13 = 0;
    do {
      uVar7 = uVar7 - 3;
      pbVar8 = pbVar14 + 3;
      pbVar19[1] = pbVar14[1];
      pbVar26 = pbVar19 + 3;
      pbVar19[2] = pbVar14[2];
      pbVar12[iVar13 + 3] = local_38[iVar13 + 3];
      pbVar19 = pbVar26;
      pbVar14 = pbVar8;
      iVar13 = iVar13 + 3;
    } while (2 < uVar7);
  }
  pbVar12 = pbVar26;
  if (uVar7 != 0) {
    pbVar26[1] = pbVar8[1];
    if (uVar7 == 2) {
      pbVar12 = pbVar26 + 2;
      pbVar26[2] = pbVar8[2];
    }
    else {
      pbVar12 = pbVar26 + 1;
    }
  }
LAB_8f6512cc:
  pbVar26 = local_70;
  if (pbVar4 <= pbVar12 || pbVar15 <= local_70) {
LAB_8f651318:
    uVar20 = uVar9 + (uVar9 >> 3) * -8;
    bVar29 = pbVar4 <= pbVar12;
    iVar5 = (int)local_70 - (uVar9 >> 3);
    if (bVar29) {
      pbVar26 = pbVar4;
    }
    param_1[1] = (int)(pbVar15 + (5 - iVar5));
    *param_1 = iVar5 + 1;
    pbVar6 = pbVar12 + 1;
    if (!bVar29) {
      pbVar12 = pbVar4 + -(int)pbVar12;
    }
    param_1[3] = (int)pbVar6;
    iVar5 = iRam8f69d50c;
    if (bVar29) {
      pbVar12 = pbVar26 + -(int)pbVar12;
    }
    param_1[4] = (int)(pbVar12 + 0x101);
    *(uint *)(puVar28 + 0x38) = uVar11 & ~(-1 << (uVar20 & 0xff));
    *(uint *)(puVar28 + 0x3c) = uVar20;
    if (iVar3 != iVar5) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  goto LAB_8f651154;
}



