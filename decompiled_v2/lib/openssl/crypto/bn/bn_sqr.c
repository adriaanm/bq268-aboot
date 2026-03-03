/* Decompiled from stock aboot.bin — lib/openssl/crypto/bn/bn_sqr.c
 * 3 functions (3 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/bn/bn_sqr.c
 */

/* 0x8f645214 | 252 bytes | bn_sqr_normal | matched */
void bn_sqr_normal(param_1, param_2, param_3, param_4)
undefined4 * param_1; undefined4 * param_2; int param_3; undefined4 param_4;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  iVar2 = iRam8f69d50c;
  iVar4 = param_3 + -1;
  iVar1 = param_3 * 2;
  param_1[iVar1 + 0x3fffffff] = 0;
  puVar5 = param_1 + 1;
  *param_1 = 0;
  puVar6 = param_2;
  if (0 < iVar4) {
    uVar3 = bn_mul_words(puVar5,param_2 + 1,iVar4,*param_2);
    puVar5[iVar4] = uVar3;
    puVar5 = param_1 + 3;
    puVar6 = param_2 + 1;
  }
  iVar4 = param_3 + -2;
  if (0 < iVar4) {
    puVar7 = puVar5 + param_3 + 0x3ffffffd;
    do {
      uVar3 = bn_mul_add_words(puVar5,puVar6 + 1,iVar4,*puVar6);
      iVar4 = iVar4 + -1;
      puVar7 = puVar7 + 1;
      *puVar7 = uVar3;
      puVar5 = puVar5 + 2;
      puVar6 = puVar6 + 1;
    } while (iVar4 != 0);
  }
  bn_add_words(param_1,param_1,param_1,iVar1);
  bn_sqr_words(param_4,param_2,param_3);
  if (iVar2 == iRam8f69d50c) {
    bn_add_words(param_1,param_1,param_4,iVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f645310 | 504 bytes | bn_sqr_recursive | matched */
void bn_sqr_recursive(param_1, param_2, param_3, param_4)
int param_1; int param_2; int param_3; int param_4;
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int local_3c;
  
  iVar1 = iRam8f69d50c;
  if (param_3 == 4) {
    if (true) {
      bn_sqr_comba4();
      return;
    }
    goto LAB_8f645504;
  }
  if (param_3 == 8) {
    if (true) {
      bn_sqr_comba8();
      return;
    }
    goto LAB_8f645504;
  }
  if (param_3 < 0x10) {
    if (true) {
      bn_sqr_normal();
      return;
    }
    goto LAB_8f645504;
  }
  iVar8 = param_3 >> 1;
  iVar6 = param_2 + iVar8 * 4;
  iVar2 = bn_cmp_words(param_2,iVar6,iVar8);
  if (iVar2 < 1) {
    if (iVar2 != 0) {
      bn_sub_words(param_4,iVar6,param_2,iVar8);
      goto LAB_8f645390;
    }
    iVar2 = param_4 + param_3 * 4;
    memset(iVar2,0,param_3 * 4);
  }
  else {
    bn_sub_words(param_4,param_2,iVar6,iVar8);
LAB_8f645390:
    iVar2 = param_4 + param_3 * 4;
    bn_sqr_recursive(iVar2,param_4,iVar8);
  }
  local_3c = param_4 + param_3 * 8;
  iVar9 = param_1 + param_3 * 4;
  bn_sqr_recursive(param_1,param_2,iVar8,local_3c);
  bn_sqr_recursive(iVar9,iVar6,iVar8,local_3c);
  iVar6 = bn_add_words(param_4,param_1,iVar9,param_3);
  iVar9 = bn_sub_words(iVar2,param_4,iVar2,param_3);
  iVar4 = param_1 + iVar8 * 4;
  iVar2 = bn_add_words(iVar4,iVar4,iVar2,param_3);
  uVar3 = iVar2 + (iVar6 - iVar9);
  if (uVar3 != 0) {
    iVar8 = iVar8 + param_3;
    piVar7 = (int *)(param_1 + iVar8 * 4);
    uVar5 = uVar3 + *(int *)(param_1 + iVar8 * 4);
    *(uint *)(param_1 + iVar8 * 4) = uVar5;
    if (uVar5 < uVar3) {
      do {
        iVar8 = piVar7[1];
        piVar7 = piVar7 + 1;
        *piVar7 = iVar8 + 1;
      } while (iVar8 + 1 == 0);
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
LAB_8f645504:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f645508 | 488 bytes | BN_sqr | matched */
undefined4 BN_sqr(param_1, param_2, param_3)
int * param_1; int * param_2; undefined4 param_3;
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_ac [128];
  int local_2c;
  
  iVar5 = param_2[1];
  piVar1 = param_1;
  if (iVar5 < 1) {
    piVar1 = (int *)0x1;
  }
  local_2c = iRam8f69d50c;
  if (iVar5 < 1) {
    param_1[1] = 0;
    goto LAB_8f645580;
  }
  BN_CTX_start(param_3);
  piVar1 = param_1;
  if (param_2 == param_1) {
    piVar1 = (int *)BN_CTX_get(param_3);
  }
  puVar2 = (undefined4 *)BN_CTX_get(param_3);
  if ((piVar1 == (int *)0x0 || puVar2 == (undefined4 *)0x0) ||
     ((iVar6 = iVar5 * 2, piVar1[2] < iVar6 && (iVar3 = bn_expand2(piVar1,iVar6), iVar3 == 0))))
  goto LAB_8f645570;
  if (iVar5 == 4) {
    bn_sqr_comba4(*piVar1,*param_2);
LAB_8f6455d4:
    iVar3 = *param_2;
    piVar1[3] = 0;
    uVar4 = *(uint *)(iVar3 + (iVar5 + 0x3fffffff) * 4);
    if (uVar4 == (uVar4 & 0xffff)) {
      iVar6 = iVar6 + -1;
    }
    piVar1[1] = iVar6;
    if (piVar1 == param_1) {
      piVar1 = (int *)0x1;
    }
    else {
      BN_copy(param_1,piVar1);
      piVar1 = (int *)0x1;
    }
  }
  else {
    if (iVar5 == 8) {
      bn_sqr_comba8(*piVar1,*param_2);
      goto LAB_8f6455d4;
    }
    if (iVar5 < 0x10) {
      bn_sqr_normal(*piVar1,*param_2,iVar5,auStack_ac);
      goto LAB_8f6455d4;
    }
    iVar3 = BN_num_bits_word(iVar5);
    if (iVar5 == 1 << (iVar3 - 1U & 0xff)) {
      if ((iVar5 * 4 <= (int)puVar2[2]) || (iVar3 = bn_expand2(puVar2), iVar3 != 0)) {
        bn_sqr_recursive(*piVar1,*param_2,iVar5,*puVar2);
        goto LAB_8f6455d4;
      }
    }
    else if ((iVar6 <= (int)puVar2[2]) || (iVar3 = bn_expand2(puVar2,iVar6), iVar3 != 0)) {
      bn_sqr_normal(*piVar1,*param_2,iVar5,*puVar2);
      goto LAB_8f6455d4;
    }
LAB_8f645570:
    piVar1 = (int *)0x0;
  }
  BN_CTX_end(param_3);
LAB_8f645580:
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar1);
  }
  return 0;
}



