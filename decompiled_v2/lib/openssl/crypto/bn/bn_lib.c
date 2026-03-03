/* Decompiled from stock aboot.bin — lib/openssl/crypto/bn/bn_lib.c
 * 28 functions (28 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/bn/bn_lib.c
 */

/* 0x8f620570 | 60 bytes | BN_value_one | matched */
undefined4 BN_value_one()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f6205a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0x8f69dda4);
}



/* 0x8f621aa0 | 60 bytes | BN_value_one | matched */
undefined4 BN_value_one()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f621ad4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0x8f65aa60);
}




/* 0x8f621b4c | 60 bytes | BN_value_one | matched */
undefined4 BN_value_one()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f621b80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0x80040853);
}




/* 0x8f62aec4 | 60 bytes | BN_value_one | matched */
undefined4 BN_value_one()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f62aef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0x8f67ed28);
}



/* 0x8f641f64 | 400 bytes | bn_expand_internal | matched */
undefined4 bn_expand_internal(param_1, param_2)
int * param_1; int param_2;
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  iVar2 = iRam8f69d50c;
  if (0xffffff < param_2) {
    ERR_put_error(3,0x78,0x72,s_lib_openssl_crypto_bn_bn_lib_c_8f65e7b4,0x148);
    puVar3 = (undefined4 *)0x0;
    goto LAB_8f642038;
  }
  if ((param_1[4] & 2U) != 0) {
    ERR_put_error(3,0x78,0x69,s_lib_openssl_crypto_bn_bn_lib_c_8f65e7b4,0x14d);
    puVar3 = (undefined4 *)0x0;
    goto LAB_8f642038;
  }
  puVar3 = (undefined4 *)CRYPTO_malloc(param_2 << 2,s_lib_openssl_crypto_bn_bn_lib_c_8f65e7b4,0x150);
  if (puVar3 == (undefined4 *)0x0) {
    ERR_put_error(3,0x78,0x41,s_lib_openssl_crypto_bn_bn_lib_c_8f65e7b4,0x153);
    goto LAB_8f642038;
  }
  puVar4 = (undefined4 *)*param_1;
  if (puVar4 == (undefined4 *)0x0) goto LAB_8f642038;
  uVar7 = param_1[1];
  iVar1 = (int)uVar7 >> 2;
  iVar5 = iVar1;
  puVar6 = puVar4;
  puVar8 = puVar3;
  if (0 < iVar1) {
    do {
      iVar5 = iVar5 + -1;
      uVar10 = puVar6[1];
      uVar9 = puVar6[2];
      uVar11 = puVar6[3];
      *puVar8 = *puVar6;
      puVar8[1] = uVar10;
      puVar8[2] = uVar9;
      puVar8[3] = uVar11;
      puVar6 = puVar6 + 4;
      puVar8 = puVar8 + 4;
    } while (iVar5 != 0);
    uVar7 = param_1[1];
    puVar4 = puVar4 + iVar1 * 4;
    puVar8 = puVar3 + iVar1 * 4;
  }
  uVar7 = uVar7 & 3;
  if (uVar7 == 2) {
LAB_8f642058:
    puVar8[1] = puVar4[1];
  }
  else {
    if (uVar7 == 3) {
      puVar8[2] = puVar4[2];
      goto LAB_8f642058;
    }
    if (uVar7 != 1) goto LAB_8f642038;
  }
  *puVar8 = *puVar4;
LAB_8f642038:
  if (iVar2 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar3);
  }
  return 0;
}




/* 0x8f6420f4 | 60 bytes | BN_value_one | matched */
undefined4 BN_value_one()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f642128. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0x8f65e7a0);
}



/* 0x8f642130 | 108 bytes | BN_num_bits_word | matched */
undefined4 BN_num_bits_word(param_1)
uint param_1;
{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 >> 0x10 == 0) {
    if ((param_1 & 0xff00) == 0) {
      uVar1 = (uint)*(byte *)(param_1 + 0x8f65e7e0);
    }
    else {
      uVar1 = *(byte *)((param_1 >> 8) + 0x8f65e7e0) + 8;
    }
  }
  else if ((param_1 & 0xff000000) == 0) {
    uVar1 = *(byte *)((param_1 >> 0x10) + 0x8f65e7e0) + 0x10;
  }
  else {
    uVar1 = *(byte *)((param_1 >> 0x18) + 0x8f65e7e0) + 0x18;
  }
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f642180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar1);
}



/* 0x8f64219c | 88 bytes | BN_num_bits | matched */
undefined4 BN_num_bits(param_1)
int * param_1;
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  iVar2 = 0;
  if (param_1[1] != 0) {
    iVar3 = param_1[1] + -1;
    iVar2 = BN_num_bits_word(*(undefined4 *)(*param_1 + iVar3 * 4));
    iVar2 = iVar2 + iVar3 * 0x20;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f6421f4 | 164 bytes | BN_clear_free | matched */
void BN_clear_free(param_1)
int * param_1;
{
  int iVar1;
  uint uVar2;
  
  iVar1 = iRam8f69d50c;
  if (param_1 != (int *)0x0) {
    if (*param_1 == 0) {
LAB_8f64226c:
      uVar2 = param_1[4];
    }
    else {
      OPENSSL_cleanse(*param_1,param_1[2] << 2);
      uVar2 = param_1[4];
      if ((uVar2 & 2) == 0) {
        CRYPTO_free(*param_1);
        goto LAB_8f64226c;
      }
    }
    OPENSSL_cleanse(param_1,0x14);
    if ((uVar2 & 1) != 0) {
      if (iVar1 == iRam8f69d50c) {
        CRYPTO_free(param_1);
        return;
      }
      goto LAB_8f642294;
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
LAB_8f642294:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f642298 | 148 bytes | BN_free | matched */
void BN_free(param_1)
int * param_1;
{
  int iVar1;
  uint uVar2;
  
  iVar1 = iRam8f69d50c;
  if (param_1 != (int *)0x0) {
    uVar2 = param_1[4];
    if ((*param_1 != 0) && ((uVar2 & 2) == 0)) {
      CRYPTO_free();
      uVar2 = param_1[4];
    }
    if ((uVar2 & 1) != 0) {
      if (iVar1 == iRam8f69d50c) {
        CRYPTO_free(param_1);
        return;
      }
      goto LAB_8f642328;
    }
    *param_1 = 0;
    param_1[4] = uVar2 | 0x8000;
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
LAB_8f642328:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f64232c | 64 bytes | BN_init | matched */
void BN_init(param_1)
undefined4 param_1;
{
  if (true) {
    memset(param_1,0,0x14);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f64236c | 148 bytes | BN_new | matched */
undefined4 BN_new()
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = iRam8f69d50c;
  puVar2 = (undefined4 *)CRYPTO_malloc(0x14,s_lib_openssl_crypto_bn_bn_lib_c_8f65e7b4,0x12e);
  if (puVar2 == (undefined4 *)0x0) {
    ERR_put_error(3,0x71,0x41,s_lib_openssl_crypto_bn_bn_lib_c_8f65e7b4,0x130);
  }
  else {
    puVar2[1] = 0;
    puVar2[4] = 1;
    puVar2[3] = 0;
    puVar2[2] = 0;
    *puVar2 = 0;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar2);
}



/* 0x8f642400 | 128 bytes | bn_expand2 | matched */
undefined4 bn_expand2(param_1, param_2)
int * param_1; int param_2;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  if (param_1[2] < param_2) {
    iVar2 = bn_expand_internal(param_1);
    if (iVar2 == 0) {
      param_1 = (int *)0x0;
    }
    else {
      if (*param_1 != 0) {
        CRYPTO_free();
      }
      *param_1 = iVar2;
      param_1[2] = param_2;
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1);
}



/* 0x8f642480 | 280 bytes | BN_copy | matched */
undefined4 BN_copy(param_1, param_2)
int * param_1; int * param_2;
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  
  iVar1 = iRam8f69d50c;
  piVar3 = param_1;
  if (param_1 == param_2) goto LAB_8f642548;
  uVar4 = param_2[1];
  if (param_1[2] < (int)uVar4) {
    iVar7 = bn_expand2();
    piVar3 = (int *)0x0;
    if (iVar7 == 0) goto LAB_8f642548;
    uVar4 = param_2[1];
  }
  iVar7 = (int)uVar4 >> 2;
  puVar2 = (undefined4 *)*param_1;
  puVar12 = (undefined4 *)*param_2;
  puVar5 = puVar12;
  puVar8 = puVar2;
  iVar13 = iVar7;
  if (0 < iVar7) {
    do {
      iVar13 = iVar13 + -1;
      uVar11 = puVar5[1];
      uVar10 = puVar5[2];
      uVar9 = puVar5[3];
      *puVar8 = *puVar5;
      puVar8[1] = uVar11;
      puVar8[2] = uVar10;
      puVar8[3] = uVar9;
      puVar5 = puVar5 + 4;
      puVar8 = puVar8 + 4;
    } while (iVar13 != 0);
    uVar4 = param_2[1];
    puVar2 = puVar2 + iVar7 * 4;
    puVar12 = puVar12 + iVar7 * 4;
  }
  uVar6 = uVar4 & 3;
  if (uVar6 == 2) {
LAB_8f642568:
    puVar2[1] = puVar12[1];
LAB_8f642570:
    *puVar2 = *puVar12;
    uVar4 = param_2[1];
  }
  else {
    if (uVar6 == 3) {
      puVar2[2] = puVar12[2];
      goto LAB_8f642568;
    }
    if (uVar6 == 1) goto LAB_8f642570;
  }
  iVar7 = param_2[3];
  param_1[1] = uVar4;
  param_1[3] = iVar7;
  piVar3 = param_1;
LAB_8f642548:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(piVar3);
}



/* 0x8f642598 | 116 bytes | BN_dup | matched */
undefined4 BN_dup(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  if ((param_1 == 0) || (iVar2 = BN_new(), iVar2 == 0)) {
    iVar2 = 0;
  }
  else {
    iVar3 = BN_copy(iVar2,param_1);
    if (iVar3 == 0) {
      BN_free(iVar2);
      iVar2 = 0;
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f64260c | 96 bytes | BN_clear | matched */
void BN_clear(param_1)
int * param_1;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  if (*param_1 != 0) {
    memset(*param_1,0,param_1[2] << 2);
  }
  iVar2 = iRam8f69d50c;
  param_1[1] = 0;
  param_1[3] = 0;
  if (iVar1 == iVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f64266c | 124 bytes | BN_set_word | matched */
undefined4 BN_set_word(param_1, param_2)
undefined4 * param_1; int param_2;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  if ((int)param_1[2] < 1) {
    iVar3 = bn_expand2(param_1,1);
    uVar2 = 0;
    if (iVar3 == 0) goto LAB_8f6426b8;
  }
  uVar2 = 1;
  param_1[3] = 0;
  *(int *)*param_1 = param_2;
  param_1[1] = (uint)(param_2 != 0);
LAB_8f6426b8:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



/* 0x8f6426e8 | 304 bytes | BN_bin2bn | matched */
undefined4 BN_bin2bn(param_1, param_2, param_3)
byte * param_1; int param_2; int * param_3;
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  
  iVar2 = iRam8f69d50c;
  if (param_3 == (int *)0x0) {
    param_3 = (int *)BN_new();
    piVar4 = param_3;
    if (param_3 != (int *)0x0) goto LAB_8f642714;
  }
  else {
    piVar4 = (int *)0x0;
LAB_8f642714:
    if (param_2 == 0) {
      param_3[1] = 0;
      goto LAB_8f6427b8;
    }
    iVar8 = (param_2 - 1U >> 2) + 1;
    if ((iVar8 <= param_3[2]) || (iVar3 = bn_expand2(param_3,iVar8), iVar3 != 0)) {
      iVar3 = 0;
      uVar9 = param_2 - 1U & 3;
      uVar5 = 0;
      param_3[1] = iVar8;
      param_3[3] = 0;
      pbVar6 = param_1;
      do {
        bVar10 = uVar9 == 0;
        pbVar7 = pbVar6 + 1;
        if (bVar10) {
          iVar8 = iVar8 + -1;
          iVar3 = *param_3;
          uVar1 = uVar9;
        }
        else {
          uVar1 = uVar9 - 1;
        }
        uVar5 = (uint)*pbVar6 | uVar5 << 8;
        uVar9 = uVar1;
        if (bVar10) {
          *(uint *)(iVar3 + iVar8 * 4) = uVar5;
          uVar9 = 3;
          uVar5 = uVar1;
        }
        pbVar6 = pbVar7;
      } while (pbVar7 != param_1 + param_2);
      iVar8 = param_3[1];
      if (0 < iVar8) {
        piVar4 = (int *)(*param_3 + (iVar8 + 0x3fffffff) * 4);
        do {
          if (*piVar4 != 0) break;
          iVar8 = iVar8 + -1;
          piVar4 = piVar4 + -1;
        } while (iVar8 != 0);
        param_3[1] = iVar8;
      }
      goto LAB_8f6427b8;
    }
    if (piVar4 != (int *)0x0) {
      BN_free(piVar4);
      param_3 = (int *)0x0;
      goto LAB_8f6427b8;
    }
  }
  param_3 = (int *)0x0;
LAB_8f6427b8:
  if (iVar2 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_3);
  }
  return 0;
}



/* 0x8f642818 | 160 bytes | BN_bn2bin | matched */
undefined4 BN_bn2bin(param_1, param_2)
int * param_1; undefined1 * param_2;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = iRam8f69d50c;
  iVar2 = BN_num_bits();
  iVar3 = iVar2 + 7;
  if (iVar3 < 0) {
    iVar3 = iVar2 + 0xe;
  }
  iVar2 = (iVar3 >> 3) + -1;
  if (iVar3 >> 3 != 0) {
    do {
      iVar3 = iVar2 + 3;
      if (-1 < iVar2) {
        iVar3 = iVar2;
      }
      iVar4 = iVar2 + -1;
      *param_2 = (char)(*(uint *)(*param_1 + (iVar3 >> 2) * 4) >> ((iVar2 % 4) * 8 & 0xffU));
      iVar2 = iVar4;
      param_2 = param_2 + 1;
    } while (iVar4 != -1);
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f6428b8 | 168 bytes | BN_ucmp | matched */
undefined4 BN_ucmp(param_1, param_2)
int * param_1; int * param_2;
{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  bool bVar7;
  
  iVar3 = param_1[1] - param_2[1];
  if (iVar3 == 0) {
    iVar5 = param_1[1] + -1;
    if (-1 < iVar5) {
      uVar2 = *(uint *)(*param_1 + iVar5 * 4);
      uVar4 = *(uint *)(*param_2 + iVar5 * 4);
      if (uVar2 == uVar4) {
        puVar6 = (uint *)(*param_1 + iVar5 * 4);
        puVar1 = (uint *)(*param_2 + iVar5 * 4);
        do {
          bVar7 = iVar5 == 0;
          iVar5 = iVar5 + -1;
          if (bVar7) {
            iVar3 = 0;
            goto LAB_8f64292c;
          }
          puVar6 = puVar6 + -1;
          uVar2 = *puVar6;
          puVar1 = puVar1 + -1;
          uVar4 = *puVar1;
        } while (uVar2 == uVar4);
      }
      if (uVar4 < uVar2) {
        iVar3 = 1;
      }
      else {
        iVar3 = -1;
      }
    }
  }
LAB_8f64292c:
  if (true) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}



/* 0x8f642960 | 280 bytes | BN_cmp | matched */
undefined4 BN_cmp(param_1, param_2)
int * param_1; int * param_2;
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  bool bVar10;
  
  if (param_2 != (int *)0x0 && param_1 != (int *)0x0) {
    iVar3 = param_1[3];
    if (iVar3 == param_2[3]) {
      iVar4 = param_1[1];
      if (iVar3 == 0) {
        uVar8 = 0xffffffff;
        uVar7 = 1;
      }
      else {
        uVar8 = 1;
        uVar7 = 0xffffffff;
      }
      uVar1 = uVar7;
      if (((iVar4 <= param_2[1]) && (uVar1 = uVar8, param_2[1] <= iVar4)) &&
         (iVar4 = iVar4 + -1, uVar1 = (uint)(param_2 == (int *)0x0 || param_1 == (int *)0x0),
         -1 < iVar4)) {
        uVar6 = *(uint *)(*param_1 + iVar4 * 4);
        uVar2 = *(uint *)(*param_2 + iVar4 * 4);
        uVar1 = uVar7;
        if ((uVar6 <= uVar2) && (uVar1 = uVar8, uVar2 <= uVar6)) {
          puVar5 = (uint *)(*param_1 + iVar4 * 4);
          puVar9 = (uint *)(*param_2 + iVar4 * 4);
          while (bVar10 = iVar4 != 0, iVar4 = iVar4 + -1, bVar10) {
            puVar5 = puVar5 + -1;
            puVar9 = puVar9 + -1;
            uVar1 = uVar7;
            if ((*puVar9 < *puVar5) || (uVar1 = uVar8, *puVar5 < *puVar9)) goto LAB_8f64299c;
          }
          uVar1 = 0;
        }
      }
      goto LAB_8f64299c;
    }
    if (iVar3 == 0) {
      uVar1 = 1;
      goto LAB_8f64299c;
    }
  }
  else if (param_1 == (int *)0x0) {
    uVar1 = 0;
    if (param_2 != (int *)0x0) {
      uVar1 = 1;
    }
    goto LAB_8f64299c;
  }
  uVar1 = 0xffffffff;
LAB_8f64299c:
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return 0;
}



/* 0x8f642a78 | 212 bytes | BN_set_bit | matched */
undefined4 BN_set_bit(param_1, param_2)
int * param_1; uint param_2;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = iRam8f69d50c;
  if ((int)param_2 < 0) {
LAB_8f642b38:
    uVar3 = 0;
  }
  else {
    iVar7 = param_1[1];
    iVar1 = (int)param_2 >> 5;
    if (iVar1 < iVar7) {
      iVar5 = *param_1;
    }
    else {
      iVar6 = iVar1 + 1;
      if (param_1[2] < iVar6) {
        iVar7 = bn_expand2(param_1,iVar6);
        if (iVar7 == 0) goto LAB_8f642b38;
        iVar7 = param_1[1];
      }
      iVar5 = *param_1;
      if (iVar7 < iVar6) {
        iVar4 = 0;
        do {
          *(undefined4 *)(iVar5 + iVar7 * 4 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while (iVar4 != (iVar6 - iVar7) * 4);
      }
      param_1[1] = iVar6;
    }
    uVar3 = 1;
    *(uint *)(iVar5 + iVar1 * 4) = *(uint *)(iVar5 + iVar1 * 4) | 1 << (param_2 & 0x1f);
  }
  if (iVar2 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}



/* 0x8f642b4c | 104 bytes | BN_is_bit_set | matched */
undefined4 BN_is_bit_set(param_1, param_2)
int * param_1; uint param_2;
{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (((int)param_2 < 0) || (param_1[1] <= (int)param_2 >> 5)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(*param_1 + ((int)param_2 >> 5) * 4) >> (param_2 & 0x1f) & 1;
  }
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f642bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar1);
}



/* 0x8f642bb4 | 88 bytes | BN_set_negative | matched */
void BN_set_negative(param_1, param_2)
int param_1; int param_2;
{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = iRam8f69d50c;
  if ((param_2 == 0) || (*(int *)(param_1 + 4) == 0)) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 1;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Could not recover jumptable at 0x8f642c04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* 0x8f642c0c | 172 bytes | bn_cmp_words | matched */
undefined4 bn_cmp_words(param_1, param_2, param_3)
int param_1; int param_2; int param_3;
{
  undefined4 uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  iVar4 = param_3 + 0x3fffffff;
  uVar5 = *(uint *)(param_1 + iVar4 * 4);
  uVar6 = *(uint *)(param_2 + iVar4 * 4);
  if (uVar5 == uVar6) {
    param_3 = param_3 + -2;
    if (param_3 < 0) {
LAB_8f642cac:
      uVar1 = 0;
      goto LAB_8f642c44;
    }
    iVar4 = iVar4 * 4 + -4;
    uVar6 = *(uint *)(param_1 + iVar4);
    uVar5 = *(uint *)(param_2 + iVar4);
    if (uVar6 == uVar5) {
      puVar2 = (uint *)(param_1 + iVar4);
      puVar3 = (uint *)(param_2 + iVar4);
      do {
        bVar7 = param_3 == 0;
        param_3 = param_3 + -1;
        if (bVar7) goto LAB_8f642cac;
        puVar2 = puVar2 + -1;
        uVar6 = *puVar2;
        puVar3 = puVar3 + -1;
        uVar5 = *puVar3;
      } while (uVar6 == uVar5);
    }
    if (uVar5 < uVar6) goto LAB_8f642c64;
  }
  else if (uVar6 <= uVar5) {
LAB_8f642c64:
    uVar1 = 1;
    goto LAB_8f642c44;
  }
  uVar1 = 0xffffffff;
LAB_8f642c44:
  if (true) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar1);
}



/* 0x8f642cb8 | 172 bytes | bn_cmp_part_words | matched */
undefined4 bn_cmp_part_words(param_1, param_2, param_3, param_4)
int param_1; int param_2; int param_3; int param_4;
{
  int iVar1;
  int *piVar2;
  
  if (param_4 < 0) {
    piVar2 = (int *)(param_2 + (param_3 - param_4) * 4 + -4);
    iVar1 = *piVar2;
    while (iVar1 == 0) {
      param_4 = param_4 + 1;
      if (param_4 == 0) goto LAB_8f642cf8;
      piVar2 = piVar2 + -1;
      iVar1 = *piVar2;
    }
    param_1 = -1;
LAB_8f642d18:
    if (true) {
      return 0;
    }
  }
  else {
    if (param_4 != 0) {
      piVar2 = (int *)(param_1 + (param_3 + param_4) * 4);
      do {
        piVar2 = piVar2 + -1;
        if (*piVar2 != 0) {
          param_1 = 1;
          goto LAB_8f642d18;
        }
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
LAB_8f642cf8:
    if (true) {
      bn_cmp_words();
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1);
}



/* 0x8f6471fc | 60 bytes | BN_value_one | matched */
undefined4 BN_value_one()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f647230. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0x8f65ef78);
}



/* 0x8f64af64 | 60 bytes | BN_value_one | matched */
undefined4 BN_value_one()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f64af98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(&PTR_s_Eric_Young_s_PKCS_1_RSA_8f680c14);
}




