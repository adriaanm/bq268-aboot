/* Decompiled from stock aboot.bin — lib/openssl/crypto/bn/bn_mul.c
 * 5 functions (5 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/bn/bn_mul.c
 */

/* 0x8f6438b4 | 676 bytes | bn_sub_part_words | matched */
void bn_sub_part_words(param_1, param_2, param_3, param_4, param_5)
int param_1; int param_2; int param_3; int param_4; uint param_5;
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  
  iVar1 = iRam8f69d50c;
  if (param_4 < 0) {
    _panic();
  }
  iVar2 = bn_sub_words(param_1,param_2,param_3,param_4);
  if (param_5 != 0) {
    param_4 = param_4 * 4;
    piVar8 = (int *)(param_1 + param_4);
    if ((int)param_5 < 0) {
      piVar3 = (int *)(param_3 + param_4);
      while( true ) {
        iVar4 = *piVar3;
        *piVar8 = -(iVar4 + iVar2);
        if (iVar4 != 0) {
          iVar2 = 1;
        }
        if (-1 < (int)(param_5 + 1)) break;
        iVar4 = piVar3[1];
        piVar8[1] = -(iVar2 + iVar4);
        if (iVar4 != 0) {
          iVar2 = 1;
        }
        if (-1 < (int)(param_5 + 2)) break;
        iVar4 = piVar3[2];
        piVar8[2] = -(iVar2 + iVar4);
        if (iVar4 != 0) {
          iVar2 = 1;
        }
        if (-1 < (int)(param_5 + 3)) break;
        iVar4 = piVar3[3];
        piVar8[3] = -(iVar2 + iVar4);
        if (iVar4 != 0) {
          iVar2 = 1;
        }
        param_5 = param_5 + 4;
        if (-1 < (int)param_5) break;
        piVar3 = piVar3 + 4;
        piVar8 = piVar8 + 4;
      }
    }
    else {
      piVar3 = (int *)(param_2 + param_4);
      if (iVar2 != 0) {
        uVar6 = param_5 - (param_5 + 1 & 0xfffffffc);
        uVar5 = param_5 - (param_5 + 2 & 0xfffffffc);
        uVar7 = param_5 & 3;
        do {
          iVar4 = *piVar3;
          *piVar8 = iVar4 - iVar2;
          if (iVar4 != 0) {
            iVar2 = 0;
          }
          if (param_5 == uVar5) goto LAB_8f6439bc;
          iVar4 = piVar3[1];
          piVar8[1] = iVar4 - iVar2;
          if (iVar4 != 0) {
            iVar2 = 0;
          }
          if (param_5 == uVar6) goto LAB_8f6439bc;
          iVar4 = piVar3[2];
          piVar8[2] = iVar4 - iVar2;
          if (iVar4 != 0) {
            iVar2 = 0;
          }
          if (param_5 == uVar7) goto LAB_8f6439bc;
          iVar4 = piVar3[3];
          param_5 = param_5 - 4;
          piVar8[3] = iVar4 - iVar2;
          if (iVar4 != 0) {
            iVar2 = 0;
          }
          if ((int)param_5 < 1) goto LAB_8f6439bc;
          piVar3 = piVar3 + 4;
          piVar8 = piVar8 + 4;
        } while (iVar2 != 0);
      }
      *piVar8 = *piVar3;
      if (param_5 != 1) {
        piVar8[1] = piVar3[1];
        if (0 < (int)(param_5 - 2)) {
          piVar8[2] = piVar3[2];
          if (0 < (int)(param_5 - 3)) {
            uVar5 = param_5 - 4;
            piVar8[3] = piVar3[3];
            if (0 < (int)uVar5) {
              uVar6 = uVar5 & 0xfffffffc;
              do {
                piVar8[4] = piVar3[4];
                if (((uVar5 == (param_5 - (param_5 - 2 & 0xfffffffc)) - 4) ||
                    (piVar8[5] = piVar3[5], uVar5 == (param_5 - (param_5 - 3 & 0xfffffffc)) - 4)) ||
                   (piVar8[6] = piVar3[6], uVar5 == (param_5 - uVar6) - 4)) break;
                uVar5 = uVar5 - 4;
                piVar8[7] = piVar3[7];
                piVar3 = piVar3 + 4;
                piVar8 = piVar8 + 4;
              } while (0 < (int)uVar5);
            }
          }
        }
      }
      iVar2 = 0;
    }
  }
LAB_8f6439bc:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}



/* 0x8f643b58 | 380 bytes | bn_mul_normal | matched */
void bn_mul_normal(param_1, param_2, param_3, param_4, param_5)
int param_1; undefined4 * param_2; uint param_3; undefined4 * param_4; uint param_5;
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  iVar1 = iRam8f69d50c;
  uVar3 = param_5;
  puVar4 = param_4;
  if ((int)param_3 < (int)param_5) {
    uVar3 = param_3;
    puVar4 = param_2;
    param_3 = param_5;
    param_2 = param_4;
  }
  puVar5 = (undefined4 *)(param_1 + param_3 * 4);
  if ((int)uVar3 < 1) {
    if (true) {
      bn_mul_words(param_1,param_2,param_3,0);
      return;
    }
  }
  else {
    uVar2 = bn_mul_words(param_1,param_2,param_3,*puVar4);
    *(undefined4 *)(param_1 + param_3 * 4) = uVar2;
    if (uVar3 != 1) {
      iVar7 = uVar3 - (uVar3 - 2 & 0xfffffffc);
      uVar8 = uVar3 & 3;
      uVar6 = uVar3 - (uVar3 + 1 & 0xfffffffc);
      do {
        uVar2 = bn_mul_add_words(param_1 + 4,param_2,param_3,puVar4[1]);
        puVar5[1] = uVar2;
        if (uVar3 == uVar6) break;
        uVar2 = bn_mul_add_words(param_1 + 8,param_2,param_3,puVar4[2]);
        puVar5[2] = uVar2;
        if (uVar3 == uVar8) break;
        uVar2 = bn_mul_add_words(param_1 + 0xc,param_2,param_3,puVar4[3]);
        uVar3 = uVar3 - 4;
        puVar5[3] = uVar2;
        if ((int)uVar3 < 1) break;
        param_1 = param_1 + 0x10;
        puVar4 = puVar4 + 4;
        uVar2 = bn_mul_add_words(param_1,param_2,param_3,*puVar4);
        puVar5 = puVar5 + 4;
        *puVar5 = uVar2;
      } while (uVar3 != iVar7 - 4U);
    }
    if (iVar1 == iRam8f69d50c) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f643cd4 | 1200 bytes | bn_mul_recursive | matched */
void bn_mul_recursive(param_1, param_2, param_3, param_4, param_5, param_6, param_7)
int param_1; int param_2; int param_3; int param_4; uint param_5; int param_6; int param_7;
{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  
  iVar2 = iRam8f69d50c;
  uVar13 = 1 - param_5;
  if (1 < param_5) {
    uVar13 = 0;
  }
  if (param_4 == 8 && param_5 == 0) {
    if (param_6 == 0) {
      if (true) {
        bn_mul_comba8();
        return;
      }
      goto LAB_8f6441a4;
    }
LAB_8f643d24:
    bn_mul_normal(param_1,param_2,param_4 + param_5,param_3,param_4 + param_6);
    if ((int)(param_5 + param_6) < 0) {
      if (iVar2 == iRam8f69d50c) {
        memset(param_1 + (param_4 + param_5 + param_4 + param_6) * 4,0,
                     (param_5 + param_6) * -4);
        return;
      }
      goto LAB_8f6441a4;
    }
  }
  else {
    if (param_4 < 0x10) goto LAB_8f643d24;
    iVar12 = param_4 >> 1;
    iVar5 = -param_5;
    iVar10 = iVar12 + param_5;
    iVar14 = iVar12 + param_6;
    iVar6 = iVar12 * 4;
    iVar7 = param_2 + iVar6;
    iVar15 = param_3 + iVar6;
    iVar3 = bn_cmp_part_words(param_2,iVar7,iVar10,iVar5);
    iVar4 = bn_cmp_part_words(iVar15,param_3,iVar14,param_6);
    switch(iVar3 * 3 + iVar4) {
    case 2:
      bVar1 = true;
      bn_sub_part_words(param_7,param_2,iVar7,iVar10,iVar5);
      bn_sub_part_words(param_7 + iVar6,param_3,iVar15,iVar14,-param_6);
      bVar9 = false;
      break;
    case 4:
      bn_sub_part_words(param_7,param_2,iVar7,iVar10,iVar5);
      bn_sub_part_words(param_7 + iVar6,iVar15,param_3,iVar14,param_6);
      bVar9 = false;
      bVar1 = false;
      break;
    case -4:
      bn_sub_part_words(param_7,iVar7,param_2,iVar10,param_5);
      bn_sub_part_words(param_7 + iVar6,param_3,iVar15,iVar14,-param_6);
      bVar9 = false;
      bVar1 = false;
      break;
    case -3:
    case -1:
    case 0:
    case 1:
    case 3:
      bVar9 = true;
      bVar1 = false;
      break;
    case -2:
      bVar1 = true;
      bn_sub_part_words(param_7,iVar7,param_2,iVar10,param_5);
      bn_sub_part_words(param_7 + iVar6,iVar15,param_3,iVar14,param_6);
      bVar9 = false;
      break;
    default:
      bVar9 = false;
      bVar1 = false;
    }
    if (iVar12 == 8) {
      uVar13 = uVar13 & 1;
    }
    else {
      uVar13 = 0;
    }
    iVar5 = param_4 * 4;
    if ((uVar13 == 0) || (param_6 != 0)) {
      iVar3 = param_7 + param_4 * 8;
      if (bVar9) {
        memset(param_7 + iVar5,0,iVar5);
      }
      else {
        bn_mul_recursive(param_7 + iVar5,param_7,param_7 + iVar6,iVar12,0,0,iVar3);
      }
      bn_mul_recursive(param_1,param_2,param_3,iVar12,0,0,iVar3);
      bn_mul_recursive(param_1 + iVar5,iVar7,iVar15,iVar12,param_5,param_6,iVar3);
    }
    else {
      if (bVar9) {
        memset(param_7 + iVar5,0,0x40);
      }
      else {
        bn_mul_comba8(param_7 + iVar5,param_7,param_7 + iVar6);
      }
      bn_mul_comba8(param_1,param_2,param_3);
      bn_mul_comba8(param_1 + iVar5,iVar7,iVar15);
    }
    iVar3 = param_7 + iVar5;
    iVar5 = bn_add_words(param_7,param_1,param_1 + iVar5,param_4);
    if (bVar1) {
      iVar4 = bn_sub_words(iVar3,param_7,iVar3,param_4);
      iVar4 = -iVar4;
    }
    else {
      iVar4 = bn_add_words(iVar3,iVar3,param_7,param_4);
    }
    iVar6 = bn_add_words(param_1 + iVar6,param_1 + iVar6,iVar3,param_4);
    uVar13 = iVar6 + iVar5 + iVar4;
    if (uVar13 != 0) {
      iVar12 = iVar12 + param_4;
      piVar11 = (int *)(param_1 + iVar12 * 4);
      uVar8 = uVar13 + *(int *)(param_1 + iVar12 * 4);
      *(uint *)(param_1 + iVar12 * 4) = uVar8;
      if (uVar8 < uVar13) {
        do {
          iVar6 = piVar11[1];
          piVar11 = piVar11 + 1;
          *piVar11 = iVar6 + 1;
        } while (iVar6 + 1 == 0);
      }
    }
  }
  if (iVar2 == iRam8f69d50c) {
    return;
  }
LAB_8f6441a4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f6441a8 | 1384 bytes | bn_mul_part_recursive | matched */
void bn_mul_part_recursive(param_1, param_2, param_3, param_4, param_5, param_6, param_7)
int param_1; int param_2; int param_3; int param_4; int param_5; int param_6; int param_7;
{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_58;
  int local_48;
  
  iVar2 = iRam8f69d50c;
  if (param_4 < 8) {
    if (true) {
      bn_mul_normal(param_1,param_2,param_4 + param_5,param_3);
      return;
    }
    goto LAB_8f644730;
  }
  iVar5 = param_4 * 4;
  iVar13 = param_4 - param_5;
  iVar11 = param_6 - param_4;
  iVar9 = param_3 + iVar5;
  iVar7 = param_2 + iVar5;
  iVar3 = bn_cmp_part_words(param_2,iVar7,param_5,iVar13);
  iVar4 = bn_cmp_part_words(iVar9,param_3,param_6,iVar11);
  switch(iVar3 * 3 + iVar4) {
  case 3:
  case 4:
    bn_sub_part_words(param_7,param_2,iVar7,param_5,iVar13);
    bn_sub_part_words(param_7 + iVar5,iVar9,param_3,param_6,iVar11);
    bVar1 = false;
    break;
  case -4:
    bVar1 = false;
    bn_sub_part_words(param_7,iVar7,param_2,param_5,param_5 - param_4);
    bn_sub_part_words(param_7 + iVar5,param_3,iVar9,param_6,param_4 - param_6);
    if (param_4 != 8) goto LAB_8f6442f8;
    goto LAB_8f6444dc;
  case -3:
  case -2:
    bn_sub_part_words(param_7,iVar7,param_2,param_5,param_5 - param_4);
    bn_sub_part_words(param_7 + iVar5,iVar9,param_3,param_6,iVar11);
    bVar1 = true;
    break;
  case -1:
  case 0:
  case 1:
  case 2:
    bn_sub_part_words(param_7,param_2,iVar7,param_5,iVar13);
    bVar1 = true;
    bn_sub_part_words(param_7 + iVar5,param_3,iVar9,param_6,param_4 - param_6);
    break;
  default:
    bVar1 = false;
  }
  if (param_4 == 8) {
LAB_8f6444dc:
    iVar11 = param_4 << 1;
    local_48 = param_7 + 0x40;
    local_58 = param_1 + 0x40;
    bn_mul_comba8(local_48,param_7,param_7 + iVar5);
    bn_mul_comba8(param_1,param_2,param_3);
    bn_mul_normal(local_58,iVar7,param_5,iVar9,param_6);
LAB_8f6443bc:
    memset(param_1 + (iVar11 + param_5 + param_6) * 4,0,((iVar11 - param_5) - param_6) * 4);
  }
  else {
LAB_8f6442f8:
    iVar11 = param_4 * 2;
    iVar3 = param_4 * 8;
    local_48 = param_7 + iVar3;
    iVar13 = param_7 + param_4 * 0x10;
    iVar4 = param_4 >> 1;
    bn_mul_recursive(local_48,param_7,param_7 + iVar5,param_4,0,0,iVar13);
    bn_mul_recursive(param_1,param_2,param_3,param_4,0,0,iVar13);
    if (param_6 < param_5) {
      iVar12 = param_5 - iVar4;
    }
    else {
      iVar12 = param_6 - iVar4;
    }
    if (iVar12 == 0) {
      local_58 = param_1 + iVar3;
      bn_mul_recursive(local_58,iVar7,iVar9,iVar4,param_5 - iVar4,param_6 - iVar4,iVar13);
      iVar3 = iVar11 + iVar4 * 2;
      memset(param_1 + iVar3 * 4,0,(iVar3 + iVar4 * -4) * 4);
    }
    else {
      if (0 < iVar12) {
        local_58 = param_1 + iVar3;
        bn_mul_part_recursive(local_58,iVar7,iVar9,iVar4,param_5 - iVar4,param_6 - iVar4,iVar13);
        goto LAB_8f6443bc;
      }
      local_58 = param_1 + iVar3;
      memset(local_58,0,iVar3);
      iVar3 = param_5;
      if (param_5 < 0x10) {
        iVar3 = param_6;
      }
      if (iVar3 < 0x10) {
        bn_mul_normal(local_58,iVar7,param_5,iVar9,param_6);
      }
      else {
        do {
          iVar4 = iVar4 / 2;
          iVar3 = param_6;
          if (param_6 <= iVar4) {
            iVar3 = param_5;
          }
          if (iVar4 < iVar3) {
            bn_mul_part_recursive(local_58,iVar7,iVar9,iVar4,param_5 - iVar4,param_6 - iVar4,iVar13);
            goto LAB_8f6443e0;
          }
        } while (iVar4 != param_6 && iVar4 != param_5);
        bn_mul_recursive(local_58,iVar7,iVar9,iVar4,param_5 - iVar4,param_6 - iVar4,iVar13);
      }
    }
  }
LAB_8f6443e0:
  iVar3 = bn_add_words(param_7,param_1,local_58,iVar11);
  if (bVar1) {
    iVar4 = bn_sub_words(local_48,param_7,local_48,iVar11);
    iVar4 = -iVar4;
  }
  else {
    iVar4 = bn_add_words(local_48,local_48,param_7,iVar11);
  }
  iVar5 = bn_add_words(param_1 + iVar5,param_1 + iVar5,local_48,iVar11);
  uVar6 = iVar5 + iVar3 + iVar4;
  if (uVar6 != 0) {
    param_4 = param_4 + iVar11;
    piVar10 = (int *)(param_1 + param_4 * 4);
    uVar8 = uVar6 + *(int *)(param_1 + param_4 * 4);
    *(uint *)(param_1 + param_4 * 4) = uVar8;
    if (uVar8 < uVar6) {
      do {
        iVar5 = piVar10[1];
        piVar10 = piVar10 + 1;
        *piVar10 = iVar5 + 1;
      } while (iVar5 + 1 == 0);
    }
  }
  if (iVar2 == iRam8f69d50c) {
    return;
  }
LAB_8f644730:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f644734 | 900 bytes | BN_mul | matched */
undefined4 BN_mul(param_1, param_2, param_3, param_4)
int * param_1; int * param_2; int * param_3; undefined4 param_4;
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 unaff_lr = 0;
  
  iVar1 = iRam8f69d50c;
  iVar8 = param_2[1];
  iVar10 = param_3[1];
  if (iVar8 == 0 || iVar10 == 0) {
    BN_set_word(param_1,0);
    uVar9 = 1;
    goto LAB_8f644900;
  }
  iVar11 = iVar8 + iVar10;
  BN_CTX_start(param_4);
  piVar3 = param_1;
  if ((param_1 == param_3 || param_1 == param_2) &&
     (piVar3 = (int *)BN_CTX_get(param_4), piVar3 == (int *)0x0)) {
LAB_8f644928:
    uVar9 = 0;
  }
  else {
    iVar5 = iVar8 - iVar10;
    piVar3[3] = param_3[3] ^ param_2[3];
    if ((iVar5 == 0) && (iVar8 == 8)) {
      if ((piVar3[2] < 0x10) && (iVar8 = bn_expand2(piVar3,0x10), iVar8 == 0)) goto LAB_8f644928;
      iVar8 = *param_2;
      iVar10 = *param_3;
      piVar3[1] = 0x10;
      bn_mul_comba8(*piVar3,iVar8,iVar10);
      iVar11 = piVar3[1];
LAB_8f6447f4:
      if (0 < iVar11) {
        piVar6 = (int *)(*piVar3 + (iVar11 + 0x3fffffff) * 4);
        do {
          if (*piVar6 != 0) break;
          iVar11 = iVar11 + -1;
          piVar6 = piVar6 + -1;
        } while (iVar11 != 0);
        piVar3[1] = iVar11;
      }
      if (param_1 == piVar3) {
        uVar9 = 1;
      }
      else {
        BN_copy(param_1,piVar3);
        uVar9 = 1;
      }
    }
    else {
      iVar7 = iVar8;
      if (0xf < iVar8) {
        iVar7 = iVar10;
      }
      if ((0xf < iVar7) && (iVar5 + 1U < 3)) {
        if (iVar5 == -1) {
          iVar5 = BN_num_bits_word(iVar10);
        }
        else {
          iVar5 = BN_num_bits_word(iVar8);
        }
        iVar5 = 1 << (iVar5 - 1U & 0xff);
        iVar7 = iVar10;
        if (iVar10 < iVar5) {
          iVar7 = iVar8;
        }
        if (iVar7 < iVar5) {
          _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,
                       s_lib_openssl_crypto_bn_bn_mul_c_8f65e900,0x3fc,s_j__lt___al____j__lt___bl_8f65e928
                      );
        }
        puVar2 = (undefined4 *)BN_CTX_get(param_4);
        if (puVar2 != (undefined4 *)0x0) {
          iVar7 = iVar8 - iVar5;
          iVar4 = iVar8;
          if (iVar8 <= iVar5) {
            iVar7 = iVar10 - iVar5;
            iVar4 = iVar10;
          }
          if (iVar4 == iVar5 || iVar7 < 0 != SBORROW4(iVar4,iVar5)) {
            iVar7 = iVar5 * 4;
            if (((iVar7 <= (int)puVar2[2]) || (iVar4 = bn_expand2(puVar2,iVar7), iVar4 != 0)) &&
               ((iVar7 <= piVar3[2] || (iVar7 = bn_expand2(piVar3,iVar7), iVar7 != 0)))) {
              bn_mul_recursive(*piVar3,*param_2,*param_3,iVar5,iVar8 - iVar5,iVar10 - iVar5,*puVar2);
              goto LAB_8f6449d0;
            }
          }
          else {
            iVar7 = iVar5 * 8;
            if (((iVar7 <= (int)puVar2[2]) || (iVar4 = bn_expand2(puVar2,iVar7), iVar4 != 0)) &&
               ((iVar7 <= piVar3[2] || (iVar7 = bn_expand2(piVar3,iVar7), iVar7 != 0)))) {
              bn_mul_part_recursive(*piVar3,*param_2,*param_3,iVar5,iVar8 - iVar5,iVar10 - iVar5,*puVar2);
LAB_8f6449d0:
              piVar3[1] = iVar11;
              goto LAB_8f6447f4;
            }
          }
        }
        goto LAB_8f644928;
      }
      if ((iVar11 <= piVar3[2]) || (iVar5 = bn_expand2(piVar3,iVar11), iVar5 != 0)) {
        iVar7 = *param_3;
        iVar5 = *param_2;
        piVar3[1] = iVar11;
        bn_mul_normal(*piVar3,iVar5,iVar8,iVar7,iVar10);
        iVar11 = piVar3[1];
        goto LAB_8f6447f4;
      }
      uVar9 = 0;
    }
  }
  BN_CTX_end(param_4);
LAB_8f644900:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return 0;
}



