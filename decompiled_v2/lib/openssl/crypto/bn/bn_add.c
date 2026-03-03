/* Decompiled from stock aboot.bin — lib/openssl/crypto/bn/bn_add.c
 * 4 functions (4 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/bn/bn_add.c
 */

/* 0x8f63d604 | 336 bytes | BN_uadd | matched */
undefined4 BN_uadd(param_1, param_2, param_3)
int * param_1; int * param_2; int * param_3;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  
  iVar1 = iRam8f69d50c;
  iVar6 = param_2[1];
  iVar8 = param_3[1];
  iVar9 = iVar8;
  iVar2 = iVar6;
  if (iVar8 <= iVar6) {
    iVar9 = iVar6;
    iVar2 = iVar8;
  }
  piVar11 = param_3;
  if (iVar6 < iVar8) {
    piVar11 = param_2;
    param_2 = param_3;
  }
  if (param_1[2] < iVar9 + 1) {
    iVar6 = bn_expand2();
    uVar3 = 0;
    if (iVar6 == 0) goto LAB_8f63d700;
  }
  iVar10 = *param_2;
  iVar7 = *param_1;
  iVar8 = iVar9 - iVar2;
  iVar4 = *piVar11;
  iVar6 = iVar2 * 4;
  param_1[1] = iVar9;
  iVar2 = bn_add_words(iVar7,iVar10,iVar4,iVar2);
  piVar5 = (int *)(iVar7 + iVar6);
  piVar11 = (int *)(iVar10 + iVar6);
  if (iVar2 == 0) {
LAB_8f63d718:
    if (piVar5 != piVar11 && iVar8 != 0) {
      iVar8 = iVar8 + -1;
      do {
        iVar8 = iVar8 + -1;
        *piVar5 = *piVar11;
        piVar5 = piVar5 + 1;
        piVar11 = piVar11 + 1;
      } while (iVar8 != -1);
    }
  }
  else {
    if (iVar8 != 0) {
      iVar2 = *(int *)(iVar10 + iVar6) + 1;
      *(int *)(iVar7 + iVar6) = iVar2;
      while( true ) {
        piVar5 = piVar5 + 1;
        piVar11 = piVar11 + 1;
        iVar8 = iVar8 + -1;
        if (iVar2 != 0) break;
        if (iVar8 == 0) goto LAB_8f63d6e0;
        iVar2 = *piVar11 + 1;
        *piVar5 = iVar2;
      }
      goto LAB_8f63d718;
    }
LAB_8f63d6e0:
    *piVar5 = 1;
    param_1[1] = param_1[1] + 1;
  }
  uVar3 = 1;
  param_1[3] = 0;
LAB_8f63d700:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return 0;
}



/* 0x8f63d754 | 572 bytes | BN_usub | matched */
undefined4 BN_usub(param_1, param_2, param_3)
int * param_1; undefined4 * param_2; undefined4 * param_3;
{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  
  iVar1 = iRam8f69d50c;
  iVar10 = param_2[1];
  iVar6 = param_3[1];
  iVar12 = iVar10 - iVar6;
  if (iVar12 < 0) {
    ERR_put_error(3,0x73,100,s_lib_openssl_crypto_bn_bn_add_c_8f65e6a0,0xb8);
    uVar3 = 0;
    goto LAB_8f63d94c;
  }
  if ((param_1[2] < iVar10) && (iVar7 = bn_expand2(param_1,iVar10), iVar7 == 0)) {
LAB_8f63d948:
    uVar3 = 0;
    goto LAB_8f63d94c;
  }
  puVar4 = (uint *)*param_1;
  puVar9 = (uint *)*param_2;
  puVar2 = puVar4;
  if (iVar6 == 0) {
LAB_8f63d8a0:
    if ((((puVar2 != puVar9) && (iVar12 != 0)) && (*puVar2 = *puVar9, iVar12 != 1)) &&
       (puVar2[1] = puVar9[1], iVar12 != 2)) {
      iVar6 = iVar12 + -4;
      puVar2[2] = puVar9[2];
      if (iVar12 != 3) {
        do {
          puVar2[3] = puVar9[3];
          if (((iVar6 == 0) || (puVar2[4] = puVar9[4], iVar6 == 1)) ||
             (puVar2[5] = puVar9[5], iVar6 == 2)) break;
          iVar6 = iVar6 + -4;
          puVar2[6] = puVar9[6];
          puVar2 = puVar2 + 4;
          puVar9 = puVar9 + 4;
        } while (iVar6 != -1);
      }
    }
  }
  else {
    bVar14 = false;
    iVar7 = iVar6;
    puVar8 = (uint *)*param_3;
    puVar11 = puVar9;
    do {
      while( true ) {
        uVar13 = *puVar11;
        uVar5 = *puVar8;
        if (bVar14) break;
        bVar14 = uVar13 < uVar5;
        *puVar2 = uVar13 - uVar5;
        iVar7 = iVar7 + -1;
        puVar2 = puVar2 + 1;
        puVar8 = puVar8 + 1;
        puVar11 = puVar11 + 1;
        if (iVar7 == 0) goto LAB_8f63d818;
      }
      *puVar2 = (uVar13 - 1) - uVar5;
      bVar14 = uVar13 <= uVar5;
      iVar7 = iVar7 + -1;
      puVar2 = puVar2 + 1;
      puVar8 = puVar8 + 1;
      puVar11 = puVar11 + 1;
    } while (iVar7 != 0);
LAB_8f63d818:
    puVar9 = puVar9 + iVar6;
    puVar2 = puVar4 + iVar6;
    if (!bVar14) goto LAB_8f63d8a0;
    puVar8 = puVar4 + iVar6;
    puVar2 = puVar9;
    if (iVar12 == 0) goto LAB_8f63d948;
    do {
      puVar9 = puVar2 + 1;
      uVar5 = *puVar2;
      iVar12 = iVar12 + -1;
      *puVar8 = uVar5 - 1;
      puVar2 = puVar8 + 1;
      if (uVar5 != 0) goto LAB_8f63d8a0;
      puVar8 = puVar8 + 1;
      puVar2 = puVar9;
    } while (iVar12 != 0);
  }
  param_1[1] = iVar10;
  param_1[3] = 0;
  if (iVar10 < 1) {
    uVar3 = 1;
  }
  else {
    puVar2 = puVar4 + iVar10 + 0x3fffffff;
    do {
      if (*puVar2 != 0) break;
      iVar10 = iVar10 + -1;
      puVar2 = puVar2 + -1;
    } while (iVar10 != 0);
    uVar3 = 1;
    param_1[1] = iVar10;
  }
LAB_8f63d94c:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return 0;
}



/* 0x8f63d990 | 208 bytes | BN_add | matched */
undefined4 BN_add(param_1, param_2, param_3)
int param_1; int param_2; int param_3;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = iRam8f69d50c;
  iVar4 = *(int *)(param_3 + 0xc);
  if (iVar4 == *(int *)(param_2 + 0xc)) {
    uVar3 = BN_uadd();
    *(int *)(param_1 + 0xc) = iVar4;
  }
  else {
    iVar4 = param_3;
    if (*(int *)(param_2 + 0xc) != 0) {
      iVar4 = param_2;
      param_2 = param_3;
    }
    iVar2 = BN_ucmp(param_2,iVar4);
    if (iVar2 < 0) {
      iVar4 = BN_usub(param_1,iVar4,param_2);
      if (iVar4 != 0) {
        uVar3 = 1;
        *(undefined4 *)(param_1 + 0xc) = 1;
        goto LAB_8f63da04;
      }
    }
    else {
      iVar4 = BN_usub(param_1,param_2,iVar4);
      if (iVar4 != 0) {
        uVar3 = 1;
        *(undefined4 *)(param_1 + 0xc) = 0;
        goto LAB_8f63da04;
      }
    }
    uVar3 = 0;
  }
LAB_8f63da04:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}



/* 0x8f63da60 | 304 bytes | BN_sub | matched */
undefined4 BN_sub(param_1, param_2, param_3)
int param_1; int param_2; int param_3;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = iRam8f69d50c;
  if (*(int *)(param_2 + 0xc) == 0) {
    iVar2 = param_2;
    iVar4 = param_3;
    if (*(int *)(param_3 + 0xc) == 0) goto LAB_8f63daf0;
    uVar5 = 0;
LAB_8f63daa0:
    iVar2 = BN_uadd(param_1,param_2,param_3);
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0xc) = uVar5;
      uVar5 = 1;
      goto LAB_8f63dabc;
    }
  }
  else {
    iVar2 = param_3;
    iVar4 = param_2;
    if (*(int *)(param_3 + 0xc) == 0) {
      uVar5 = 1;
      goto LAB_8f63daa0;
    }
LAB_8f63daf0:
    iVar3 = *(int *)(iVar2 + 4);
    if (*(int *)(iVar2 + 4) < *(int *)(iVar4 + 4)) {
      iVar3 = *(int *)(iVar4 + 4);
    }
    if ((iVar3 <= *(int *)(param_1 + 8)) || (iVar3 = bn_expand2(param_1), iVar3 != 0)) {
      iVar3 = BN_ucmp(iVar2,iVar4);
      if (iVar3 < 0) {
        iVar2 = BN_usub(param_1,iVar4,iVar2);
        if (iVar2 != 0) {
          uVar5 = 1;
          *(undefined4 *)(param_1 + 0xc) = 1;
          goto LAB_8f63dabc;
        }
      }
      else {
        iVar2 = BN_usub(param_1,iVar2,iVar4);
        if (iVar2 != 0) {
          uVar5 = 1;
          *(undefined4 *)(param_1 + 0xc) = 0;
          goto LAB_8f63dabc;
        }
      }
    }
  }
  uVar5 = 0;
LAB_8f63dabc:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}



