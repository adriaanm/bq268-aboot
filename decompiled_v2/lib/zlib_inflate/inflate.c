/* Decompiled from stock aboot.bin — lib/zlib_inflate/inflate.c
 * 4 functions (4 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/zlib_inflate/inflate.c
 */

/* 0x8f64f854 | 348 bytes | updatewindow | matched */
undefined4 updatewindow(param_1, param_2, param_3)
int param_1; int param_2; uint param_3;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  iVar1 = iRam8f69d50c;
  iVar6 = *(int *)(param_1 + 0x1c);
  iVar3 = *(int *)(iVar6 + 0x34);
  if (iVar3 == 0) {
    uVar2 = 1;
    iVar3 = (**(code **)(param_1 + 0x20))
                      (*(undefined4 *)(param_1 + 0x28),1 << (*(uint *)(iVar6 + 0x24) & 0xff),1);
    *(int *)(iVar6 + 0x34) = iVar3;
    if (iVar3 == 0) goto LAB_8f64f8f4;
  }
  uVar4 = *(uint *)(iVar6 + 0x28);
  if (uVar4 == 0) {
    *(undefined4 *)(iVar6 + 0x30) = 0;
    uVar4 = 1 << (*(uint *)(iVar6 + 0x24) & 0xff);
    *(undefined4 *)(iVar6 + 0x2c) = 0;
    *(uint *)(iVar6 + 0x28) = uVar4;
  }
  if (param_3 < uVar4) {
    uVar4 = uVar4 - *(int *)(iVar6 + 0x30);
    if (param_3 <= uVar4) {
      uVar4 = param_3;
    }
    memmove(iVar3 + *(int *)(iVar6 + 0x30),param_2 - param_3,uVar4);
    iVar3 = param_3 - uVar4;
    if (iVar3 == 0) {
      uVar5 = uVar4 + *(int *)(iVar6 + 0x30);
      *(uint *)(iVar6 + 0x30) = uVar5;
      if (uVar5 == *(uint *)(iVar6 + 0x28)) {
        *(undefined4 *)(iVar6 + 0x30) = 0;
      }
      if (*(uint *)(iVar6 + 0x2c) < *(uint *)(iVar6 + 0x28)) {
        uVar2 = 0;
        *(uint *)(iVar6 + 0x2c) = uVar4 + *(uint *)(iVar6 + 0x2c);
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      memmove(*(undefined4 *)(iVar6 + 0x34),param_2 - iVar3,iVar3);
      *(int *)(iVar6 + 0x30) = iVar3;
      uVar2 = 0;
      *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar6 + 0x28);
    }
  }
  else {
    memmove(iVar3,param_2 - uVar4,uVar4);
    uVar2 = 0;
    *(undefined4 *)(iVar6 + 0x30) = 0;
    *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar6 + 0x28);
  }
LAB_8f64f8f4:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f64fbb8 | 268 bytes | inflateInit2_ | matched */
undefined4 inflateInit2_(param_1, param_2, param_3, param_4)
int param_1; undefined4 param_2; char * param_3; int param_4;
{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  bool bVar5;
  
  iVar1 = iRam8f69d50c;
  if (((param_3 == (char *)0x0) || (*param_3 != '1')) || (param_4 != 0x38)) {
    iVar2 = -6;
  }
  else if (param_1 == 0) {
    iVar2 = -2;
  }
  else {
    pcVar4 = *(code **)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x18) = 0;
    bVar5 = pcVar4 == (code *)0x0;
    iVar2 = iVar1;
    if (bVar5) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      pcVar4 = (code *)0x8f64eee0;
      *(undefined4 *)(param_1 + 0x20) = 0x8f64eee0;
      iVar2 = 0;
    }
    if (!bVar5) {
      iVar2 = *(int *)(param_1 + 0x28);
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      *(undefined4 *)(param_1 + 0x24) = 0x8f64ef1c;
    }
    iVar3 = (*pcVar4)(iVar2,1,0x1bcc);
    if (iVar3 == 0) {
      iVar2 = -4;
    }
    else {
      *(int *)(param_1 + 0x1c) = iVar3;
      *(undefined4 *)(iVar3 + 0x34) = 0;
      iVar2 = FUN_8f64faec(param_1,param_2);
      if (iVar2 != 0) {
        (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar3);
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f64fcc4 | 4764 bytes | inflate | matched */
undefined4 inflate(param_1, param_2)
undefined4 * param_1; int param_2;
{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined4 extraout_r1;
  int extraout_r2;
  byte bVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  byte *pbVar22;
  byte *pbVar23;
  undefined1 *puVar24;
  byte *pbVar25;
  undefined1 *puVar26;
  bool bVar27;
  bool bVar28;
  uint local_74;
  uint local_68;
  uint local_54;
  int local_50;
  uint local_3c;
  
  iVar3 = iRam8f69d50c;
  if (((param_1 != (undefined4 *)0x0) && (pbVar25 = (byte *)param_1[7], pbVar25 != (byte *)0x0)) &&
     (puVar24 = (undefined1 *)param_1[3], puVar24 != (undefined1 *)0x0)) {
    pbVar22 = (byte *)*param_1;
    if (pbVar22 == (byte *)0x0) {
      if (param_1[1] != 0) goto switchD_8f64fd9c_caseD_1;
      local_54 = 0;
    }
    else {
      local_54 = param_1[1];
    }
    local_74 = param_1[4];
    bVar10 = *pbVar25;
    bVar27 = bVar10 == 0xb;
    if (bVar27) {
      bVar10 = 0xc;
    }
    if (bVar27) {
      *pbVar25 = bVar10;
    }
    uVar17 = *(uint *)(pbVar25 + 0x3c);
    local_50 = 0;
    uVar20 = local_54;
    uVar21 = *(uint *)(pbVar25 + 0x38);
    local_68 = local_74;
LAB_8f64fd98:
    if (false) goto switchD_8f64fd9c_caseD_1;
    pbVar23 = pbVar22;
    switch(bVar10) {
    case 0:
      if (*(int *)(pbVar25 + 8) == 0) {
        bVar10 = 0xc;
        *pbVar25 = 0xc;
      }
      else {
        for (; uVar17 < 0x10; uVar17 = uVar17 + 8) {
          if (uVar20 == 0) goto LAB_8f650028;
          uVar20 = uVar20 - 1;
          uVar21 = uVar21 + ((uint)*pbVar22 << (uVar17 & 0xff));
          pbVar22 = pbVar22 + 1;
        }
        uVar13 = (uVar21 & 0xff) * 0x100 + (uVar21 >> 8);
        if (uVar13 + (uVar13 / 0x1f + (uVar13 - uVar13 / 0x1f >> 1) >> 4) * -0x1f != 0) {
          bVar10 = 0x1d;
          param_1[6] = s_incorrect_header_check_8f66cab8;
          *pbVar25 = 0x1d;
          goto LAB_8f64fd98;
        }
        if ((uVar21 & 0xf) == 8) {
          uVar21 = uVar21 >> 4;
          uVar13 = (uVar21 & 0xf) + 8;
          if (*(uint *)(pbVar25 + 0x24) == 0) {
            *(uint *)(pbVar25 + 0x24) = uVar13;
          }
          else if (*(uint *)(pbVar25 + 0x24) < uVar13) {
            uVar17 = uVar17 - 4;
            param_1[6] = s_invalid_window_size_8f66caec;
            bVar10 = 0x1d;
            *pbVar25 = 0x1d;
            goto LAB_8f64fd98;
          }
          *(int *)(pbVar25 + 0x14) = 1 << uVar13;
          uVar6 = adler32(0,0,0);
          uVar17 = 0;
          if ((uVar21 & 0x200) == 0) {
            bVar10 = 0xb;
          }
          else {
            bVar10 = 9;
          }
          *(undefined4 *)(pbVar25 + 0x18) = uVar6;
          param_1[0xc] = uVar6;
          *pbVar25 = bVar10;
          uVar21 = uVar17;
          goto LAB_8f64fd98;
        }
        bVar10 = 0x1d;
        param_1[6] = s_unknown_compression_method_8f66cad0;
        *pbVar25 = 0x1d;
      }
      goto LAB_8f64fd98;
    default:
      goto switchD_8f64fd9c_caseD_1;
    case 9:
      for (; uVar17 < 0x20; uVar17 = uVar17 + 8) {
        if (uVar20 == 0) goto LAB_8f650028;
        uVar20 = uVar20 - 1;
        uVar21 = uVar21 + ((uint)*pbVar22 << (uVar17 & 0xff));
        pbVar22 = pbVar22 + 1;
      }
      uVar13 = uVar21 >> 0x18;
      uVar4 = uVar21 >> 8;
      iVar11 = uVar21 * 0x1000000;
      uVar8 = uVar21 & 0xff00;
      uVar21 = 0;
      uVar17 = 0;
      iVar11 = uVar13 + iVar11 + (uVar4 & 0xff00) + uVar8 * 0x100;
      *(int *)(pbVar25 + 0x18) = iVar11;
      param_1[0xc] = iVar11;
      *pbVar25 = 10;
    case 10:
      if (*(int *)(pbVar25 + 0xc) == 0) {
        param_1[3] = puVar24;
        local_50 = 2;
        param_1[4] = local_74;
        *param_1 = pbVar22;
        param_1[1] = uVar20;
        *(uint *)(pbVar25 + 0x38) = uVar21;
        *(uint *)(pbVar25 + 0x3c) = uVar17;
        goto LAB_8f650140;
      }
      uVar6 = adler32(0,0,0);
      *(undefined4 *)(pbVar25 + 0x18) = uVar6;
      param_1[0xc] = uVar6;
      *pbVar25 = 0xb;
switchD_8f64fd9c_caseD_b:
      if (1 < param_2 - 5U) {
switchD_8f64fd9c_caseD_c:
        if (*(int *)(pbVar25 + 4) == 0) {
          if (uVar17 < 3) {
            if (uVar20 == 0) break;
            uVar20 = uVar20 - 1;
            uVar21 = uVar21 + ((uint)*pbVar22 << (uVar17 & 0xff));
            uVar17 = uVar17 + 8;
            pbVar22 = pbVar22 + 1;
          }
          uVar13 = uVar21 >> 1 & 3;
          *(uint *)(pbVar25 + 4) = uVar21 & 1;
          if (uVar13 == 2) {
            bVar10 = 0x10;
            *pbVar25 = 0x10;
          }
          else if (uVar13 == 3) {
            bVar10 = 0x1d;
            param_1[6] = s_invalid_block_type_8f66cb00;
            *pbVar25 = 0x1d;
          }
          else if (uVar13 == 1) {
            pbVar25[0x4c] = 0xd8;
            pbVar25[0x4d] = 0xcc;
            pbVar25[0x4e] = 0x66;
            pbVar25[0x4f] = 0x8f;
            pbVar25[0x50] = 0x58;
            pbVar25[0x51] = 0xcc;
            pbVar25[0x52] = 0x66;
            pbVar25[0x53] = 0x8f;
            pbVar25[0x54] = 9;
            pbVar25[0x55] = 0;
            pbVar25[0x56] = 0;
            pbVar25[0x57] = 0;
            pbVar25[0x58] = 5;
            pbVar25[0x59] = 0;
            pbVar25[0x5a] = 0;
            pbVar25[0x5b] = 0;
            bVar10 = 0x13;
            *pbVar25 = 0x13;
            if (param_2 == 6) {
              uVar21 = uVar21 >> 3;
              uVar17 = uVar17 - 3;
              break;
            }
          }
          else {
            bVar10 = 0xd;
            *pbVar25 = 0xd;
          }
          uVar17 = uVar17 - 3;
          uVar21 = uVar21 >> 3;
        }
        else {
          uVar13 = uVar17 & 7;
          bVar10 = 0x1a;
          uVar17 = uVar17 & 0xfffffff8;
          *pbVar25 = 0x1a;
          uVar21 = uVar21 >> uVar13;
        }
        goto LAB_8f64fd98;
      }
      break;
    case 0xb:
      goto switchD_8f64fd9c_caseD_b;
    case 0xc:
      goto switchD_8f64fd9c_caseD_c;
    case 0xd:
      uVar21 = uVar21 >> (uVar17 & 7);
      for (uVar17 = uVar17 & 0xfffffff8; uVar17 < 0x20; uVar17 = uVar17 + 8) {
        if (uVar20 == 0) {
          uVar20 = 0;
          goto LAB_8f650028;
        }
        uVar20 = uVar20 - 1;
        uVar21 = uVar21 + ((uint)*pbVar22 << (uVar17 & 0xff));
        pbVar22 = pbVar22 + 1;
      }
      uVar13 = uVar21 & 0xffff;
      if (uVar13 != (uVar21 >> 0x10 ^ 0xffff)) {
        bVar10 = 0x1d;
        param_1[6] = s_invalid_stored_block_lengths_8f66cb14;
        *pbVar25 = 0x1d;
        goto LAB_8f64fd98;
      }
      *(uint *)(pbVar25 + 0x40) = uVar13;
      *pbVar25 = 0xe;
      if (param_2 != 6) {
        uVar17 = 0;
        uVar21 = uVar17;
        goto LAB_8f6504cc;
      }
      uVar17 = 0;
      uVar21 = uVar17;
      break;
    case 0xe:
      uVar13 = *(uint *)(pbVar25 + 0x40);
LAB_8f6504cc:
      *pbVar25 = 0xf;
      goto LAB_8f6504d4;
    case 0xf:
      uVar13 = *(uint *)(pbVar25 + 0x40);
LAB_8f6504d4:
      if (uVar13 == 0) {
        bVar10 = 0xb;
        *pbVar25 = 0xb;
        goto LAB_8f64fd98;
      }
      if (uVar20 < uVar13) {
        uVar13 = uVar20;
      }
      if (local_74 <= uVar13) {
        uVar13 = local_74;
      }
      if (uVar13 != 0) {
        uVar20 = uVar20 - uVar13;
        memmove(puVar24,pbVar22,uVar13);
        puVar24 = puVar24 + uVar13;
        pbVar22 = pbVar22 + uVar13;
        local_74 = local_74 - uVar13;
        bVar10 = *pbVar25;
        *(uint *)(pbVar25 + 0x40) = *(int *)(pbVar25 + 0x40) - uVar13;
        goto LAB_8f64fd98;
      }
      break;
    case 0x10:
      for (; uVar17 < 0xe; uVar17 = uVar17 + 8) {
        if (uVar20 == 0) goto LAB_8f650028;
        uVar20 = uVar20 - 1;
        uVar21 = uVar21 + ((uint)*pbVar22 << (uVar17 & 0xff));
        pbVar22 = pbVar22 + 1;
      }
      uVar4 = (uVar21 & 0x1f) + 0x101;
      *(uint *)(pbVar25 + 0x60) = uVar4;
      uVar8 = ((uVar21 << 0x16) >> 0x1b) + 1;
      uVar13 = ((uVar21 << 0x12) >> 0x1c) + 4;
      uVar17 = uVar17 - 0xe;
      *(uint *)(pbVar25 + 100) = uVar8;
      *(uint *)(pbVar25 + 0x5c) = uVar13;
      uVar21 = uVar21 >> 0xe;
      if ((uVar4 < 0x11f) && (uVar8 < 0x1f)) {
        uVar4 = 0;
        pbVar25[0x68] = 0;
        pbVar25[0x69] = 0;
        pbVar25[0x6a] = 0;
        pbVar25[0x6b] = 0;
        *pbVar25 = 0x11;
LAB_8f650694:
        puVar5 = (ushort *)((uVar4 - 1) * 2 + -0x70993570);
        do {
          pbVar23 = pbVar22;
          if (uVar17 < 3) {
            if (uVar20 == 0) goto LAB_8f650028;
            pbVar23 = pbVar22 + 1;
            uVar20 = uVar20 - 1;
            uVar21 = uVar21 + ((uint)*pbVar22 << (uVar17 & 0xff));
            uVar17 = uVar17 + 8;
          }
          puVar5 = puVar5 + 1;
          uVar1 = *puVar5;
          uVar4 = uVar4 + 1;
          uVar2 = (ushort)uVar21;
          *(uint *)(pbVar25 + 0x68) = uVar4;
          uVar17 = uVar17 - 3;
          uVar21 = uVar21 >> 3;
          *(ushort *)(pbVar25 + (uint)uVar1 * 2 + 0x70) = uVar2 & 7;
          pbVar22 = pbVar23;
        } while (uVar4 < uVar13);
        goto LAB_8f6506e8;
      }
      bVar10 = 0x1d;
      param_1[6] = s_too_many_length_or_distance_symb_8f66cb34;
      *pbVar25 = 0x1d;
      goto LAB_8f64fd98;
    case 0x11:
      uVar13 = *(uint *)(pbVar25 + 0x5c);
      uVar4 = *(uint *)(pbVar25 + 0x68);
      if (uVar4 < uVar13) goto LAB_8f650694;
LAB_8f6506e8:
      if (uVar4 < 0x13) {
        puVar5 = (ushort *)((uVar4 - 1) * 2 + -0x70993570);
        do {
          puVar5 = puVar5 + 1;
          uVar1 = *puVar5;
          bVar27 = puVar5 != puRam8f650fdc;
          (pbVar25 + (uVar1 + 0x38) * 2)[0] = 0;
          (pbVar25 + (uVar1 + 0x38) * 2)[1] = 0;
        } while (bVar27);
        pbVar25[0x68] = 0x13;
        pbVar25[0x69] = 0;
        pbVar25[0x6a] = 0;
        pbVar25[0x6b] = 0;
      }
      *(byte **)(pbVar25 + 0x6c) = pbVar25 + 0x530;
      *(byte **)(pbVar25 + 0x4c) = pbVar25 + 0x530;
      pbVar25[0x54] = 7;
      pbVar25[0x55] = 0;
      pbVar25[0x56] = 0;
      pbVar25[0x57] = 0;
      local_50 = adler32(0,pbVar25 + 0x70,0x13,pbVar25 + 0x6c,pbVar25 + 0x54,pbVar25 + 0x2f0);
      if (local_50 != 0) {
        bVar10 = 0x1d;
        param_1[6] = s_invalid_code_lengths_set_8f66cb58;
        *pbVar25 = 0x1d;
        goto LAB_8f64fd98;
      }
      *pbVar25 = 0x12;
      pbVar25[0x68] = 0;
      pbVar25[0x69] = 0;
      pbVar25[0x6a] = 0;
      pbVar25[0x6b] = 0;
      uVar13 = 0;
LAB_8f64ff98:
      iVar11 = *(int *)(pbVar25 + 0x60);
      uVar4 = iVar11 + *(int *)(pbVar25 + 100);
      while (uVar13 < uVar4) {
        uVar8 = (1 << (*(uint *)(pbVar25 + 0x54) & 0xff)) - 1;
        iVar12 = *(int *)(pbVar25 + 0x4c) + (uVar21 & uVar8) * 4;
        uVar15 = (uint)*(byte *)(iVar12 + 1);
        uVar1 = *(ushort *)(iVar12 + 2);
        if (uVar17 < uVar15) {
          do {
            if (uVar20 == 0) goto LAB_8f650028;
            pbVar23 = pbVar22 + 1;
            uVar20 = uVar20 - 1;
            uVar21 = uVar21 + ((uint)*pbVar22 << (uVar17 & 0xff));
            uVar17 = uVar17 + 8;
            iVar12 = *(int *)(pbVar25 + 0x4c) + (uVar21 & uVar8) * 4;
            uVar15 = (uint)*(byte *)(iVar12 + 1);
            uVar1 = *(ushort *)(iVar12 + 2);
            pbVar22 = pbVar23;
          } while (uVar17 < uVar15);
        }
        if (uVar1 < 0x10) {
          *(uint *)(pbVar25 + 0x68) = uVar13 + 1;
          uVar21 = uVar21 >> uVar15;
          uVar17 = uVar17 - uVar15;
          *(ushort *)(pbVar25 + uVar13 * 2 + 0x70) = uVar1;
          uVar13 = uVar13 + 1;
        }
        else {
          if (uVar1 == 0x10) {
            for (; uVar17 < uVar15 + 2; uVar17 = uVar17 + 8) {
              if (uVar20 == 0) {
                uVar20 = 0;
                goto LAB_8f650028;
              }
              uVar20 = uVar20 - 1;
              uVar21 = uVar21 + ((uint)*pbVar22 << (uVar17 & 0xff));
              pbVar22 = pbVar22 + 1;
            }
            uVar21 = uVar21 >> uVar15;
            uVar17 = uVar17 - uVar15;
            if (uVar13 != 0) {
              uVar17 = uVar17 - 2;
              iVar12 = (uVar21 & 3) + 3;
              uVar7 = *(undefined2 *)(pbVar25 + uVar13 * 2 + 0x6e);
              uVar21 = uVar21 >> 2;
              goto LAB_8f650cb0;
            }
LAB_8f650f48:
            param_1[6] = s_invalid_bit_length_repeat_8f66cb74;
            *pbVar25 = 0x1d;
            bVar10 = 0x1d;
            goto LAB_8f64fd98;
          }
          if (uVar1 == 0x11) {
            for (; uVar17 < uVar15 + 3; uVar17 = uVar17 + 8) {
              if (uVar20 == 0) {
                uVar20 = 0;
                goto LAB_8f650028;
              }
              uVar20 = uVar20 - 1;
              uVar21 = uVar21 + ((uint)*pbVar22 << (uVar17 & 0xff));
              pbVar22 = pbVar22 + 1;
            }
            iVar12 = (uVar21 >> uVar15 & 7) + 3;
            uVar17 = uVar17 + (-3 - uVar15);
            uVar21 = (uVar21 >> uVar15) >> 3;
            uVar7 = 0;
          }
          else {
            for (; uVar17 < uVar15 + 7; uVar17 = uVar17 + 8) {
              if (uVar20 == 0) {
                uVar20 = 0;
                goto LAB_8f650028;
              }
              uVar20 = uVar20 - 1;
              uVar21 = uVar21 + ((uint)*pbVar22 << (uVar17 & 0xff));
              pbVar22 = pbVar22 + 1;
            }
            iVar12 = (uVar21 >> uVar15 & 0x7f) + 0xb;
            uVar17 = uVar17 + (-7 - uVar15);
            uVar21 = (uVar21 >> uVar15) >> 7;
            uVar7 = 0;
          }
LAB_8f650cb0:
          uVar8 = iVar12 + uVar13;
          if (uVar4 < uVar8) goto LAB_8f650f48;
          pbVar23 = pbVar25 + (uVar13 + 0x37) * 2;
          do {
            pbVar23 = pbVar23 + 2;
            *(undefined2 *)pbVar23 = uVar7;
          } while (pbVar23 != pbVar25 + uVar8 * 2 + 0x6e);
          *(uint *)(pbVar25 + 0x68) = uVar8;
          uVar13 = uVar8;
        }
      }
      bVar10 = *pbVar25;
      if (bVar10 == 0x1d) goto LAB_8f64fd98;
      if (*(short *)(pbVar25 + 0x270) == 0) {
        bVar10 = 0x1d;
        param_1[6] = s_invalid_code____missing_end_of_b_8f66cb90;
        *pbVar25 = 0x1d;
        goto LAB_8f64fd98;
      }
      pbVar23 = pbVar25 + 0x2f0;
      *(byte **)(pbVar25 + 0x6c) = pbVar25 + 0x530;
      *(byte **)(pbVar25 + 0x4c) = pbVar25 + 0x530;
      pbVar25[0x54] = 9;
      pbVar25[0x55] = 0;
      pbVar25[0x56] = 0;
      pbVar25[0x57] = 0;
      local_50 = adler32(1,pbVar25 + 0x70,iVar11,pbVar25 + 0x6c,pbVar25 + 0x54,pbVar23,pbVar23)
      ;
      if (local_50 != 0) {
        bVar10 = 0x1d;
        param_1[6] = s_invalid_literal_lengths_set_8f66cbb8;
        *pbVar25 = 0x1d;
        goto LAB_8f64fd98;
      }
      pbVar25[0x58] = 6;
      pbVar25[0x59] = 0;
      pbVar25[0x5a] = 0;
      pbVar25[0x5b] = 0;
      *(undefined4 *)(pbVar25 + 0x50) = *(undefined4 *)(pbVar25 + 0x6c);
      local_50 = adler32(2,pbVar25 + (*(int *)(pbVar25 + 0x60) + 0x38) * 2,
                              *(undefined4 *)(pbVar25 + 100),pbVar25 + 0x6c,pbVar25 + 0x58,pbVar23);
      if (local_50 != 0) {
        bVar10 = 0x1d;
        param_1[6] = s_invalid_distances_set_8f66cbd4;
        *pbVar25 = 0x1d;
        goto LAB_8f64fd98;
      }
      *pbVar25 = 0x13;
      if (param_2 != 6) {
switchD_8f64fd9c_caseD_13:
        *pbVar25 = 0x14;
        pbVar23 = pbVar22;
switchD_8f64fd9c_caseD_14:
        bVar28 = 4 < uVar20;
        bVar27 = uVar20 == 5;
        if (5 < uVar20) {
          bVar28 = 0x100 < local_74;
          bVar27 = local_74 == 0x101;
        }
        if (bVar28 && !bVar27) {
          param_1[3] = puVar24;
          *param_1 = pbVar23;
          param_1[1] = uVar20;
          param_1[4] = local_74;
          *(uint *)(pbVar25 + 0x38) = uVar21;
          *(uint *)(pbVar25 + 0x3c) = uVar17;
          inflate_fast(param_1,local_68);
          bVar10 = *pbVar25;
          local_74 = param_1[4];
          bVar27 = bVar10 == 0xb;
          puVar24 = (undefined1 *)param_1[3];
          pbVar22 = (byte *)*param_1;
          iVar11 = extraout_r2;
          if (bVar27) {
            iVar11 = 0x1bc4;
          }
          uVar20 = param_1[1];
          uVar21 = *(uint *)(pbVar25 + 0x38);
          uVar6 = extraout_r1;
          if (bVar27) {
            uVar6 = 0xffffffff;
          }
          uVar17 = *(uint *)(pbVar25 + 0x3c);
          if (bVar27) {
            *(undefined4 *)(pbVar25 + iVar11) = uVar6;
          }
          goto LAB_8f64fd98;
        }
        iVar12 = *(int *)(pbVar25 + 0x4c);
        pbVar25[0x1bc4] = 0;
        pbVar25[0x1bc5] = 0;
        pbVar25[0x1bc6] = 0;
        pbVar25[0x1bc7] = 0;
        uVar8 = ~(-1 << (*(uint *)(pbVar25 + 0x54) & 0xff));
        uVar13 = uVar21 & uVar8;
        iVar11 = iVar12 + uVar13 * 4;
        bVar10 = *(byte *)(iVar12 + uVar13 * 4);
        uVar4 = (uint)*(byte *)(iVar11 + 1);
        uVar1 = *(ushort *)(iVar11 + 2);
        pbVar22 = pbVar23;
        if (uVar17 < uVar4) {
          do {
            if (uVar20 == 0) {
              uVar20 = 0;
              goto LAB_8f650028;
            }
            pbVar23 = pbVar22 + 1;
            uVar20 = uVar20 - 1;
            uVar21 = uVar21 + ((uint)*pbVar22 << (uVar17 & 0xff));
            uVar17 = uVar17 + 8;
            uVar13 = uVar21 & uVar8;
            iVar11 = iVar12 + uVar13 * 4;
            bVar10 = *(byte *)(iVar12 + uVar13 * 4);
            uVar4 = (uint)*(byte *)(iVar11 + 1);
            uVar1 = *(ushort *)(iVar11 + 2);
            pbVar22 = pbVar23;
          } while (uVar17 < uVar4);
        }
        uVar8 = (uint)uVar1;
        uVar13 = (uint)bVar10;
        local_3c = uVar4;
        if ((uVar13 != 0) && ((bVar10 & 0xf0) == 0)) {
          uVar15 = ~(-1 << (uVar4 + uVar13 & 0xff));
          iVar18 = uVar8 + ((uVar15 & uVar21) >> uVar4);
          iVar11 = iVar12 + iVar18 * 4;
          bVar10 = *(byte *)(iVar12 + iVar18 * 4);
          uVar16 = (uint)*(byte *)(iVar11 + 1);
          uVar1 = *(ushort *)(iVar11 + 2);
          local_3c = uVar4 + uVar16;
          uVar13 = uVar20;
          pbVar22 = pbVar23;
          if (uVar17 < local_3c) {
            do {
              uVar20 = 0;
              if (uVar13 == 0) goto LAB_8f650028;
              pbVar23 = pbVar22 + 1;
              uVar20 = uVar13 - 1;
              uVar21 = uVar21 + ((uint)*pbVar22 << (uVar17 & 0xff));
              uVar17 = uVar17 + 8;
              iVar18 = uVar8 + ((uVar21 & uVar15) >> uVar4);
              iVar11 = iVar12 + iVar18 * 4;
              bVar10 = *(byte *)(iVar12 + iVar18 * 4);
              uVar16 = (uint)*(byte *)(iVar11 + 1);
              uVar1 = *(ushort *)(iVar11 + 2);
              local_3c = uVar16 + uVar4;
              uVar13 = uVar20;
              pbVar22 = pbVar23;
            } while (uVar17 < local_3c);
          }
          uVar8 = (uint)uVar1;
          uVar13 = (uint)bVar10;
          uVar17 = uVar17 - uVar4;
          uVar21 = uVar21 >> uVar4;
          uVar4 = uVar16;
        }
        uVar21 = uVar21 >> uVar4;
        uVar17 = uVar17 - uVar4;
        *(uint *)(pbVar25 + 0x40) = uVar8;
        *(uint *)(pbVar25 + 0x1bc4) = local_3c;
        pbVar22 = pbVar23;
        if (uVar13 == 0) {
          bVar10 = 0x19;
          *pbVar25 = 0x19;
          goto LAB_8f64fd98;
        }
        if ((uVar13 & 0x20) != 0) {
          bVar10 = 0xb;
          *pbVar25 = 0xb;
          pbVar25[0x1bc4] = 0xff;
          pbVar25[0x1bc5] = 0xff;
          pbVar25[0x1bc6] = 0xff;
          pbVar25[0x1bc7] = 0xff;
          goto LAB_8f64fd98;
        }
        if ((uVar13 & 0x40) != 0) {
          bVar10 = 0x1d;
          param_1[6] = s_invalid_literal_length_code_8f66cbec;
          *pbVar25 = 0x1d;
          goto LAB_8f64fd98;
        }
        uVar13 = uVar13 & 0xf;
        *(uint *)(pbVar25 + 0x48) = uVar13;
        *pbVar25 = 0x15;
LAB_8f650314:
        pbVar22 = pbVar23;
        if (uVar13 == 0) {
          iVar11 = *(int *)(pbVar25 + 0x40);
        }
        else {
          for (; uVar17 < uVar13; uVar17 = uVar17 + 8) {
            if (uVar20 == 0) goto LAB_8f650028;
            uVar20 = uVar20 - 1;
            uVar21 = uVar21 + ((uint)*pbVar22 << (uVar17 & 0xff));
            pbVar22 = pbVar22 + 1;
          }
          uVar4 = uVar21 & ~(-1 << (uVar13 & 0xff));
          uVar17 = uVar17 - uVar13;
          uVar21 = uVar21 >> (uVar13 & 0xff);
          iVar11 = uVar4 + *(int *)(pbVar25 + 0x40);
          *(int *)(pbVar25 + 0x40) = iVar11;
          *(uint *)(pbVar25 + 0x1bc4) = uVar13 + *(int *)(pbVar25 + 0x1bc4);
        }
        *(int *)(pbVar25 + 0x1bc8) = iVar11;
        *pbVar25 = 0x16;
        pbVar23 = pbVar22;
switchD_8f64fd9c_caseD_16:
        iVar12 = *(int *)(pbVar25 + 0x50);
        uVar8 = ~(-1 << (*(uint *)(pbVar25 + 0x58) & 0xff));
        uVar13 = uVar21 & uVar8;
        iVar11 = iVar12 + uVar13 * 4;
        bVar10 = *(byte *)(iVar12 + uVar13 * 4);
        uVar4 = (uint)*(byte *)(iVar11 + 1);
        uVar1 = *(ushort *)(iVar11 + 2);
        pbVar22 = pbVar23;
        if (uVar17 < uVar4) {
          do {
            if (uVar20 == 0) {
              uVar20 = 0;
              goto LAB_8f650028;
            }
            pbVar23 = pbVar22 + 1;
            uVar20 = uVar20 - 1;
            uVar21 = uVar21 + ((uint)*pbVar22 << (uVar17 & 0xff));
            uVar17 = uVar17 + 8;
            uVar13 = uVar21 & uVar8;
            iVar11 = iVar12 + uVar13 * 4;
            bVar10 = *(byte *)(iVar12 + uVar13 * 4);
            uVar4 = (uint)*(byte *)(iVar11 + 1);
            uVar1 = *(ushort *)(iVar11 + 2);
            pbVar22 = pbVar23;
          } while (uVar17 < uVar4);
        }
        uVar8 = (uint)uVar1;
        uVar13 = (uint)bVar10;
        if ((bVar10 & 0xf0) == 0) {
          uVar15 = ~(-1 << (uVar4 + uVar13 & 0xff));
          iVar18 = uVar8 + ((uVar15 & uVar21) >> uVar4);
          iVar11 = iVar12 + iVar18 * 4;
          bVar10 = *(byte *)(iVar12 + iVar18 * 4);
          uVar16 = (uint)*(byte *)(iVar11 + 1);
          uVar1 = *(ushort *)(iVar11 + 2);
          uVar13 = uVar20;
          pbVar22 = pbVar23;
          if (uVar17 < uVar4 + uVar16) {
            do {
              uVar20 = 0;
              if (uVar13 == 0) goto LAB_8f650028;
              pbVar23 = pbVar22 + 1;
              uVar20 = uVar13 - 1;
              uVar21 = uVar21 + ((uint)*pbVar22 << (uVar17 & 0xff));
              uVar17 = uVar17 + 8;
              iVar18 = uVar8 + ((uVar21 & uVar15) >> uVar4);
              iVar11 = iVar12 + iVar18 * 4;
              bVar10 = *(byte *)(iVar12 + iVar18 * 4);
              uVar16 = (uint)*(byte *)(iVar11 + 1);
              uVar1 = *(ushort *)(iVar11 + 2);
              uVar13 = uVar20;
              pbVar22 = pbVar23;
            } while (uVar17 < uVar16 + uVar4);
          }
          uVar8 = (uint)uVar1;
          uVar13 = (uint)bVar10;
          uVar17 = uVar17 - uVar4;
          uVar21 = uVar21 >> uVar4;
          iVar11 = uVar4 + *(int *)(pbVar25 + 0x1bc4);
          uVar4 = uVar16;
        }
        else {
          iVar11 = *(int *)(pbVar25 + 0x1bc4);
        }
        uVar21 = uVar21 >> uVar4;
        uVar17 = uVar17 - uVar4;
        *(uint *)(pbVar25 + 0x1bc4) = iVar11 + uVar4;
        if ((uVar13 & 0x40) != 0) {
          bVar10 = 0x1d;
          param_1[6] = s_invalid_distance_code_8f66cc08;
          *pbVar25 = 0x1d;
          pbVar22 = pbVar23;
          goto LAB_8f64fd98;
        }
        uVar13 = uVar13 & 0xf;
        *(uint *)(pbVar25 + 0x44) = uVar8;
        *(uint *)(pbVar25 + 0x48) = uVar13;
        *pbVar25 = 0x17;
LAB_8f6501a8:
        pbVar22 = pbVar23;
        if (uVar13 != 0) {
          for (; uVar17 < uVar13; uVar17 = uVar17 + 8) {
            if (uVar20 == 0) goto LAB_8f650028;
            uVar20 = uVar20 - 1;
            uVar21 = uVar21 + ((uint)*pbVar22 << (uVar17 & 0xff));
            pbVar22 = pbVar22 + 1;
          }
          uVar4 = uVar21 & ~(-1 << (uVar13 & 0xff));
          uVar17 = uVar17 - uVar13;
          uVar21 = uVar21 >> (uVar13 & 0xff);
          *(uint *)(pbVar25 + 0x44) = *(int *)(pbVar25 + 0x44) + uVar4;
          *(uint *)(pbVar25 + 0x1bc4) = uVar13 + *(int *)(pbVar25 + 0x1bc4);
        }
        *pbVar25 = 0x18;
switchD_8f64fd9c_caseD_18:
        if (local_74 != 0) {
          uVar13 = *(uint *)(pbVar25 + 0x44);
          if (local_68 - local_74 < uVar13) {
            uVar13 = uVar13 - (local_68 - local_74);
            if ((*(uint *)(pbVar25 + 0x2c) < uVar13) && (*(int *)(pbVar25 + 0x1bc0) != 0)) {
              bVar10 = 0x1d;
              param_1[6] = s_invalid_distance_too_far_back_8f66cc20;
              *pbVar25 = 0x1d;
              goto LAB_8f64fd98;
            }
            uVar8 = *(uint *)(pbVar25 + 0x30);
            uVar4 = *(uint *)(pbVar25 + 0x40);
            if (uVar8 < uVar13) {
              uVar13 = uVar13 - uVar8;
              iVar11 = *(int *)(pbVar25 + 0x34);
              iVar12 = *(int *)(pbVar25 + 0x28) - uVar13;
            }
            else {
              iVar11 = uVar8 - uVar13;
              iVar12 = *(int *)(pbVar25 + 0x34);
            }
            if (uVar4 <= uVar13) {
              uVar13 = uVar4;
            }
            puVar14 = (undefined1 *)(iVar12 + iVar11);
          }
          else {
            uVar4 = *(uint *)(pbVar25 + 0x40);
            puVar14 = puVar24 + -uVar13;
            uVar13 = uVar4;
          }
          if (local_74 <= uVar13) {
            uVar13 = local_74;
          }
          local_74 = local_74 - uVar13;
          puVar9 = puVar24 + uVar13;
          *(uint *)(pbVar25 + 0x40) = uVar4 - uVar13;
          puVar26 = puVar24;
          do {
            puVar24 = puVar26 + 1;
            *puVar26 = *puVar14;
            puVar14 = puVar14 + 1;
            puVar26 = puVar24;
          } while (puVar24 != puVar9);
          if (*(int *)(pbVar25 + 0x40) == 0) {
            bVar10 = 0x14;
            *pbVar25 = 0x14;
          }
          else {
            bVar10 = *pbVar25;
          }
          goto LAB_8f64fd98;
        }
      }
      break;
    case 0x12:
      uVar13 = *(uint *)(pbVar25 + 0x68);
      goto LAB_8f64ff98;
    case 0x13:
      goto switchD_8f64fd9c_caseD_13;
    case 0x14:
      goto switchD_8f64fd9c_caseD_14;
    case 0x15:
      uVar13 = *(uint *)(pbVar25 + 0x48);
      goto LAB_8f650314;
    case 0x16:
      goto switchD_8f64fd9c_caseD_16;
    case 0x17:
      uVar13 = *(uint *)(pbVar25 + 0x48);
      goto LAB_8f6501a8;
    case 0x18:
      goto switchD_8f64fd9c_caseD_18;
    case 0x19:
      if (local_74 != 0) {
        local_74 = local_74 - 1;
        bVar10 = 0x14;
        *puVar24 = (char)*(undefined4 *)(pbVar25 + 0x40);
        *pbVar25 = 0x14;
        puVar24 = puVar24 + 1;
        goto LAB_8f64fd98;
      }
      break;
    case 0x1a:
      if (*(int *)(pbVar25 + 8) == 0) {
LAB_8f650ea4:
        *pbVar25 = 0x1c;
        local_50 = 1;
        break;
      }
      for (; uVar17 < 0x20; uVar17 = uVar17 + 8) {
        if (uVar20 == 0) goto LAB_8f650028;
        uVar20 = uVar20 - 1;
        uVar21 = uVar21 + ((uint)*pbVar22 << (uVar17 & 0xff));
        pbVar22 = pbVar22 + 1;
      }
      iVar11 = local_68 - local_74;
      iVar12 = *(int *)(pbVar25 + 0x1c);
      param_1[5] = param_1[5] + iVar11;
      *(int *)(pbVar25 + 0x1c) = iVar12 + iVar11;
      if (iVar11 != 0) {
        uVar6 = adler32(*(undefined4 *)(pbVar25 + 0x18),(int)puVar24 - iVar11);
        *(undefined4 *)(pbVar25 + 0x18) = uVar6;
        param_1[0xc] = uVar6;
      }
      if ((uVar21 >> 0x18) + uVar21 * 0x1000000 + (uVar21 >> 8 & 0xff00) + (uVar21 & 0xff00) * 0x100
          == *(int *)(pbVar25 + 0x18)) {
        local_68 = local_74;
        uVar17 = 0;
        uVar21 = uVar17;
        goto LAB_8f650ea4;
      }
      bVar10 = 0x1d;
      param_1[6] = s_incorrect_data_check_8f66cc40;
      local_68 = local_74;
      *pbVar25 = 0x1d;
      goto LAB_8f64fd98;
    case 0x1c:
      local_50 = 1;
      break;
    case 0x1d:
      local_50 = -3;
      break;
    case 0x1e:
      local_50 = -4;
      goto LAB_8f650140;
    }
LAB_8f650028:
    iVar11 = *(int *)(pbVar25 + 0x28);
    param_1[3] = puVar24;
    *param_1 = pbVar22;
    param_1[4] = local_74;
    param_1[1] = uVar20;
    *(uint *)(pbVar25 + 0x38) = uVar21;
    *(uint *)(pbVar25 + 0x3c) = uVar17;
    if (((iVar11 == 0) &&
        (((local_74 == local_68 || (0x1c < *pbVar25)) || ((0x19 < *pbVar25 && (param_2 == 4)))))) ||
       (iVar11 = updatewindow(param_1,puVar24,local_68 - local_74), iVar11 == 0)) {
      iVar11 = *(int *)(pbVar25 + 8);
      iVar19 = param_1[1];
      iVar12 = *(int *)(pbVar25 + 0x1c);
      iVar18 = local_68 - param_1[4];
      param_1[2] = param_1[2] + (local_54 - iVar19);
      param_1[5] = param_1[5] + iVar18;
      *(int *)(pbVar25 + 0x1c) = iVar12 + iVar18;
      if ((iVar11 != 0) && (iVar18 != 0)) {
        uVar6 = adler32(*(undefined4 *)(pbVar25 + 0x18),param_1[3] - iVar18,iVar18);
        *(undefined4 *)(pbVar25 + 0x18) = uVar6;
        param_1[0xc] = uVar6;
      }
      bVar10 = *pbVar25;
      if (*(int *)(pbVar25 + 4) == 0) {
        iVar11 = 0;
      }
      else {
        iVar11 = 0x40;
      }
      iVar11 = iVar11 + *(int *)(pbVar25 + 0x3c);
      if (bVar10 == 0xb) {
        iVar11 = iVar11 + 0x80;
LAB_8f650174:
        iVar12 = 0;
      }
      else {
        if (bVar10 != 0x13 && bVar10 != 0xe) goto LAB_8f650174;
        iVar12 = 0x100;
      }
      param_1[0xb] = iVar12 + iVar11;
      if (((iVar18 == 0 && local_54 - iVar19 == 0) || (param_2 == 4)) && (local_50 == 0)) {
        local_50 = -5;
      }
    }
    else {
      local_50 = -4;
      *pbVar25 = 0x1e;
    }
    goto LAB_8f650140;
  }
switchD_8f64fd9c_caseD_1:
  local_50 = -2;
LAB_8f650140:
  if (iVar3 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_50);
}



/* 0x8f650fe0 | 144 bytes | inflateEnd | matched */
void inflateEnd(param_1)
int param_1;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  
  iVar1 = iRam8f69d50c;
  if (((param_1 == 0) || (iVar3 = *(int *)(param_1 + 0x1c), iVar3 == 0)) ||
     (pcVar4 = *(code **)(param_1 + 0x24), pcVar4 == (code *)0x0)) {
    uVar2 = 0xfffffffe;
  }
  else {
    if (*(int *)(iVar3 + 0x34) != 0) {
      (*pcVar4)(*(undefined4 *)(param_1 + 0x28),*(int *)(iVar3 + 0x34));
      pcVar4 = *(code **)(param_1 + 0x24);
      iVar3 = *(int *)(param_1 + 0x1c);
    }
    (*pcVar4)(*(undefined4 *)(param_1 + 0x28),iVar3);
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



