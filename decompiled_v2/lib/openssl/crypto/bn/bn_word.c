/* Decompiled from stock aboot.bin — lib/openssl/crypto/bn/bn_word.c
 * 4 functions (4 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/bn/bn_word.c
 */

/* 0x8f6456f0 | 244 bytes | BN_div_word | matched */
undefined4 BN_div_word(param_1, param_2)
int * param_1; int param_2;
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar1 = iRam8f69d50c;
  if (param_2 != 0) {
    uVar2 = 0;
    if (param_1[1] == 0) goto LAB_8f645718;
    iVar3 = BN_num_bits_word(param_2);
    uVar8 = 0x20 - iVar3;
    iVar3 = BN_lshift(param_1,param_1,uVar8);
    if (iVar3 != 0) {
      iVar3 = param_1[1];
      iVar6 = iVar3 + -1;
      if (iVar6 < 0) {
        uVar2 = 0;
      }
      else {
        iVar5 = *param_1;
        param_2 = param_2 << (uVar8 & 0xff);
        iVar3 = iVar6 * 4;
        uVar2 = 0;
        do {
          iVar7 = *(int *)(iVar5 + iVar3);
          iVar6 = iVar6 + -1;
          iVar4 = bn_div_words(uVar2,iVar7,param_2);
          iVar5 = *param_1;
          *(int *)(iVar5 + iVar3) = iVar4;
          uVar2 = iVar7 - param_2 * iVar4;
          iVar3 = iVar3 + -4;
        } while (iVar6 != -1);
        iVar3 = param_1[1];
        uVar2 = uVar2 >> (uVar8 & 0xff);
      }
      if ((0 < iVar3) && (*(int *)(*param_1 + (iVar3 + 0x3fffffff) * 4) == 0)) {
        param_1[1] = iVar3 + -1;
      }
      goto LAB_8f645718;
    }
  }
  uVar2 = 0xffffffff;
LAB_8f645718:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



/* 0x8f6457e4 | 280 bytes | BN_sub_word | matched */
undefined4 BN_sub_word(param_1, param_2)
int * param_1; uint param_2;
{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = iRam8f69d50c;
  if (param_2 != 0) {
    iVar7 = param_1[1];
    if (iVar7 == 0) {
      iVar6 = BN_set_word();
      if (iVar6 != 0) {
        BN_set_negative(param_1,1);
        iVar7 = iVar6;
      }
      goto LAB_8f645888;
    }
    if (param_1[3] != 0) {
      param_1[3] = 0;
      iVar7 = BN_add_word();
      param_1[3] = 1;
      goto LAB_8f645888;
    }
    puVar2 = (uint *)*param_1;
    uVar4 = *puVar2;
    iVar6 = 0;
    if (iVar7 == 1) {
      if (uVar4 < param_2) {
        *puVar2 = param_2 - uVar4;
        param_1[3] = 1;
        goto LAB_8f645888;
      }
    }
    else if (uVar4 < param_2) {
      iVar6 = 0;
      puVar3 = puVar2;
      uVar5 = uVar4;
      do {
        puVar2 = puVar3 + 1;
        *puVar3 = uVar5 - param_2;
        uVar4 = *puVar2;
        iVar6 = iVar6 + 1;
        param_2 = 1;
        uVar5 = 0;
        puVar3 = puVar2;
      } while (uVar4 == 0);
    }
    *puVar2 = uVar4 - param_2;
    if ((uVar4 - param_2 == 0) && (param_1[1] + -1 == iVar6)) {
      param_1[1] = iVar6;
      iVar7 = 1;
      goto LAB_8f645888;
    }
  }
  iVar7 = 1;
LAB_8f645888:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar7);
  }
  return 0;
}



/* 0x8f6458fc | 364 bytes | BN_add_word | matched */
undefined4 BN_add_word(param_1, param_2)
undefined4 * param_1; uint param_2;
{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  
  iVar1 = iRam8f69d50c;
  if (param_2 == 0) {
LAB_8f6459a8:
    puVar2 = (undefined4 *)0x1;
  }
  else {
    iVar4 = param_1[1];
    if (iVar4 == 0) {
      if (true) {
        BN_set_word();
        return 0;
      }
      goto LAB_8f645a64;
    }
    if (param_1[3] == 0) {
      puVar7 = (uint *)*param_1;
      if ((puVar7[iVar4 + 0x3fffffff] == 0xffffffff) && ((int)param_1[2] < iVar4 + 1)) {
        iVar4 = bn_expand2();
        puVar2 = (undefined4 *)0x0;
        if (iVar4 == 0) goto LAB_8f6459ac;
        puVar7 = (uint *)*param_1;
        iVar4 = param_1[1];
      }
      if (iVar4 < 1) {
        iVar4 = 0;
        iVar6 = iVar4;
LAB_8f64598c:
        *(uint *)((int)puVar7 + iVar4) = param_2;
      }
      else {
        uVar5 = *puVar7;
        *puVar7 = param_2 + uVar5;
        if (param_2 + uVar5 < param_2) {
          iVar6 = 0;
          puVar3 = puVar7;
          do {
            iVar6 = iVar6 + 1;
            if ((int)param_1[1] <= iVar6) {
              iVar4 = iVar6 * 4;
              param_2 = 1;
              goto LAB_8f64598c;
            }
            uVar5 = puVar3[1];
            puVar3 = puVar3 + 1;
            *puVar3 = uVar5 + 1;
          } while (uVar5 + 1 == 0);
        }
        else {
          iVar6 = 0;
        }
      }
      if (iVar6 < (int)param_1[1]) goto LAB_8f6459a8;
      param_1[1] = param_1[1] + 1;
      puVar2 = (undefined4 *)0x1;
    }
    else {
      param_1[3] = 0;
      puVar2 = (undefined4 *)BN_sub_word();
      if (param_1[1] != 0) {
        iVar4 = 1 - param_1[3];
        if (1 < (uint)param_1[3]) {
          iVar4 = 0;
        }
        param_1[3] = iVar4;
      }
    }
  }
LAB_8f6459ac:
  param_1 = puVar2;
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
LAB_8f645a64:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1);
}



/* 0x8f645a68 | 176 bytes | BN_mul_word | matched */
undefined4 BN_mul_word(param_1, param_2)
int * param_1; int param_2;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = iRam8f69d50c;
  if (param_1[1] != 0) {
    if (param_2 == 0) {
      BN_set_word();
    }
    else {
      iVar2 = bn_mul_words(*param_1,*param_1);
      if (iVar2 != 0) {
        iVar5 = param_1[1];
        iVar4 = iVar5 + 1;
        if (param_1[2] < iVar4) {
          iVar4 = bn_expand2(param_1);
          uVar3 = 0;
          if (iVar4 == 0) goto LAB_8f645ae0;
          iVar5 = param_1[1];
          iVar4 = iVar5 + 1;
        }
        uVar3 = 1;
        param_1[1] = iVar4;
        *(int *)(*param_1 + iVar5 * 4) = iVar2;
        goto LAB_8f645ae0;
      }
    }
  }
  uVar3 = 1;
LAB_8f645ae0:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}




