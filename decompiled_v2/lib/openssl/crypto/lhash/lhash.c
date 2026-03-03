/* Decompiled from stock aboot.bin — lib/openssl/crypto/lhash/lhash.c
 * 10 functions (10 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/lhash/lhash.c
 */

/* 0x8f647274 | 244 bytes | getrn | matched */
void getrn()
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  OBJ_NAME_cleanup(2);
  OBJ_NAME_cleanup(1);
  OBJ_NAME_cleanup(0xffffffff);
  EVP_PBE_cleanup();
  if (iRam8f69d4b4 == 2) {
    iRam8f69d4b4 = 0;
    OBJ_cleanup();
  }
  iVar2 = iRam8f69d50c;
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (iRam8f6b44e4 != 0) {
    sk_pop_free(iRam8f6b44e4,0x8f648db8);
    iRam8f6b44e4 = 0;
  }
  if (iRam8f6b44e0 != 0) {
    sk_free();
    iRam8f6b44e0 = 0;
  }
  if (iVar2 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f647860 | 228 bytes | getrn | matched */
undefined4 getrn(param_1, param_2, param_3)
int * param_1; undefined4 param_2; int * param_3;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar5;
  undefined4 *puVar6;
  code *pcVar7;
  undefined4 *puVar8;
  
  iVar1 = iRam8f69d50c;
  iVar2 = ((code *)param_1[2])(param_2);
  iVar4 = param_1[6];
  param_1[0xe] = param_1[0xe] + 1;
  *param_3 = iVar2;
  __aeabi_uidivmod(iVar2,iVar4);
  uVar5 = extraout_r1;
  if (extraout_r1 < (uint)param_1[5]) {
    __aeabi_uidivmod(iVar2,param_1[4]);
    uVar5 = extraout_r1_00;
  }
  pcVar7 = (code *)param_1[1];
  puVar8 = (undefined4 *)(*param_1 + uVar5 * 4);
  for (puVar6 = *(undefined4 **)(*param_1 + uVar5 * 4); puVar6 != (undefined4 *)0x0;
      puVar6 = (undefined4 *)puVar6[1]) {
    iVar4 = puVar6[2];
    param_1[0x16] = param_1[0x16] + 1;
    if (iVar4 == iVar2) {
      uVar3 = *puVar6;
      param_1[0xf] = param_1[0xf] + 1;
      iVar4 = (*pcVar7)(uVar3,param_2);
      if (iVar4 == 0) break;
    }
    puVar8 = puVar6 + 1;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar8);
}



/* 0x8f647944 | 132 bytes | lh_strhash | matched */
undefined4 lh_strhash(param_1)
byte * param_1;
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = 0;
  if (param_1 != (byte *)0x0) {
    uVar4 = (uint)*param_1;
    if (uVar4 == 0) {
      uVar2 = 0;
    }
    else {
      uVar3 = 0x100;
      uVar2 = 0;
      do {
        uVar5 = uVar3 | uVar4;
        param_1 = param_1 + 1;
        uVar4 = (uint)*param_1;
        uVar3 = uVar3 + 0x100;
        uVar1 = 0x20 - ((uVar5 ^ uVar5 >> 2) & 0xf) & 0x1f;
        uVar2 = uVar5 * uVar5 ^ (uVar2 >> uVar1 | uVar2 << 0x20 - uVar1);
      } while (uVar4 != 0);
      uVar2 = uVar2 ^ uVar2 >> 0x10;
    }
  }
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f6479c8 | 332 bytes | lh_new | matched */
undefined4 lh_new(param_1, param_2)
code * param_1; code * param_2;
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = iRam8f69d50c;
  piVar2 = (int *)CRYPTO_malloc(0x60,s_lib_openssl_crypto_lhash_lhash_c_8f65f04c,0x77);
  if (piVar2 != (int *)0x0) {
    iVar3 = CRYPTO_malloc(0x40,s_lib_openssl_crypto_lhash_lhash_c_8f65f04c,0x79);
    *piVar2 = iVar3;
    if (iVar3 == 0) {
      CRYPTO_free(piVar2);
      piVar2 = (int *)0x0;
    }
    else {
      iVar4 = 0;
      while( true ) {
        *(undefined4 *)(iVar3 + iVar4) = 0;
        iVar4 = iVar4 + 4;
        if (iVar4 == 0x40) break;
        iVar3 = *piVar2;
      }
      if (param_2 == (code *)0x0) {
        param_2 = strcmp;
      }
      piVar2[4] = 0x10;
      if (param_1 == (code *)0x0) {
        param_1 = lh_strhash;
      }
      piVar2[3] = 8;
      piVar2[6] = 8;
      piVar2[1] = (int)param_2;
      piVar2[2] = (int)param_1;
      piVar2[5] = 0;
      piVar2[9] = 0;
      piVar2[10] = 0;
      piVar2[0xb] = 0;
      piVar2[0xc] = 0;
      piVar2[0xd] = 0;
      piVar2[0xe] = 0;
      piVar2[0xf] = 0;
      piVar2[0x10] = 0;
      piVar2[0x11] = 0;
      piVar2[0x12] = 0;
      piVar2[0x13] = 0;
      piVar2[0x14] = 0;
      piVar2[0x15] = 0;
      piVar2[0x16] = 0;
      piVar2[0x17] = 0;
      piVar2[7] = 0x200;
      piVar2[8] = 0x100;
    }
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar2);
  }
  return 0;
}



/* 0x8f647b14 | 176 bytes | lh_free | matched */
void lh_free(param_1)
int * param_1;
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == (int *)0x0) {
    if (true) {
      return;
    }
  }
  else {
    uVar3 = param_1[3];
    iVar4 = *param_1;
    if (uVar3 != 0) {
      uVar5 = 0;
      do {
        iVar2 = *(int *)(iVar4 + uVar5 * 4);
        if (iVar2 != 0) {
          do {
            iVar2 = *(int *)(iVar2 + 4);
            CRYPTO_free();
          } while (iVar2 != 0);
          iVar4 = *param_1;
          uVar3 = param_1[3];
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar3);
    }
    CRYPTO_free(iVar4);
    if (iVar1 == iRam8f69d50c) {
      CRYPTO_free(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f647bc4 | 544 bytes | lh_insert | matched */
undefined4 lh_insert(param_1, param_2)
int * param_1; undefined4 param_2;
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r1;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined4 local_30;
  int local_2c;
  
  local_2c = iRam8f69d50c;
  iVar8 = param_1[3];
  param_1[0x17] = 0;
  uVar1 = __udivsi3(param_1[9] << 8,iVar8);
  if ((uint)param_1[7] <= uVar1) {
    uVar1 = param_1[6];
    iVar7 = param_1[5];
    iVar4 = *param_1;
    piVar2 = (int *)(iVar4 + iVar7 * 4);
    iVar5 = uVar1 + iVar7;
    param_1[3] = iVar8 + 1;
    param_1[10] = param_1[10] + 1;
    piVar9 = (int *)(iVar4 + iVar5 * 4);
    param_1[5] = iVar7 + 1U;
    *(undefined4 *)(iVar4 + iVar5 * 4) = 0;
    iVar5 = param_1[4];
    iVar8 = *(int *)(iVar4 + iVar7 * 4);
    while (iVar8 != 0) {
      __aeabi_uidivmod(*(undefined4 *)(iVar8 + 8),iVar5);
      if (iVar7 == extraout_r1) {
        piVar2 = (int *)(iVar8 + 4);
      }
      else {
        *piVar2 = *(int *)(iVar8 + 4);
        *(int *)(iVar8 + 4) = *piVar9;
        *piVar9 = iVar8;
      }
      iVar8 = *piVar2;
    }
    if (uVar1 <= iVar7 + 1U) {
      uVar1 = iVar5 * 2;
      iVar8 = CRYPTO_realloc(*param_1,iVar5 << 3,s_lib_openssl_crypto_lhash_lhash_c_8f65f04c,0x15b);
      if (iVar8 == 0) {
        param_1[5] = 0;
        param_1[0x17] = param_1[0x17] + 1;
      }
      else {
        uVar10 = param_1[4];
        if (uVar10 < uVar1) {
          iVar5 = 0;
          do {
            *(undefined4 *)(iVar8 + uVar10 * 4 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while (iVar5 != (uVar1 - uVar10) * 4);
        }
        param_1[6] = uVar10;
        param_1[4] = uVar1;
        *param_1 = iVar8;
        param_1[0xb] = param_1[0xb] + 1;
        param_1[5] = 0;
      }
    }
  }
  piVar2 = (int *)getrn(param_1,param_2,&local_30);
  puVar6 = (undefined4 *)*piVar2;
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)CRYPTO_malloc(0xc,s_lib_openssl_crypto_lhash_lhash_c_8f65f04c,0xc1);
    if (puVar6 == (undefined4 *)0x0) {
      param_1[0x17] = param_1[0x17] + 1;
      uVar3 = 0;
    }
    else {
      iVar8 = param_1[0x10];
      iVar5 = param_1[9];
      *puVar6 = param_2;
      puVar6[1] = 0;
      puVar6[2] = local_30;
      *piVar2 = (int)puVar6;
      param_1[0x10] = iVar8 + 1;
      param_1[9] = iVar5 + 1;
      uVar3 = 0;
    }
  }
  else {
    iVar8 = param_1[0x11];
    uVar3 = *puVar6;
    *puVar6 = param_2;
    param_1[0x11] = iVar8 + 1;
  }
  if (local_2c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}



/* 0x8f647de4 | 424 bytes | lh_delete | matched */
undefined4 lh_delete(param_1, param_2)
int * param_1; undefined4 param_2;
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_28 [4];
  int local_24;
  
  param_1[0x17] = 0;
  local_24 = iRam8f69d50c;
  piVar1 = (int *)getrn(param_1,param_2,auStack_28);
  puVar5 = (undefined4 *)*piVar1;
  if (puVar5 == (undefined4 *)0x0) {
    param_1[0x13] = param_1[0x13] + 1;
    uVar8 = 0;
  }
  else {
    *piVar1 = puVar5[1];
    uVar8 = *puVar5;
    CRYPTO_free(puVar5);
    uVar7 = param_1[3];
    iVar4 = param_1[9];
    param_1[0x12] = param_1[0x12] + 1;
    param_1[9] = iVar4 + -1;
    if ((0x10 < uVar7) &&
       (uVar2 = __udivsi3((iVar4 + -1) * 0x100,uVar7), uVar2 <= (uint)param_1[8])) {
      iVar6 = param_1[5];
      iVar3 = param_1[6];
      iVar4 = iVar6 + iVar3 + 0x3fffffff;
      uVar9 = *(undefined4 *)(*param_1 + iVar4 * 4);
      *(undefined4 *)(*param_1 + iVar4 * 4) = 0;
      if (iVar6 == 0) {
        iVar4 = CRYPTO_realloc(*param_1,iVar3 << 2,s_lib_openssl_crypto_lhash_lhash_c_8f65f04c,0x177);
        if (iVar4 == 0) {
          param_1[0x17] = param_1[0x17] + 1;
          goto LAB_8f647e5c;
        }
        uVar7 = param_1[6];
        *param_1 = iVar4;
        param_1[6] = uVar7 >> 1;
        iVar6 = (uVar7 >> 1) - 1;
        param_1[5] = iVar6;
        param_1[4] = (uint)param_1[4] >> 1;
        uVar7 = param_1[3];
        param_1[0xd] = param_1[0xd] + 1;
      }
      else {
        iVar4 = *param_1;
        iVar6 = iVar6 + -1;
        param_1[5] = iVar6;
      }
      iVar3 = *(int *)(iVar4 + iVar6 * 4);
      param_1[3] = uVar7 - 1;
      param_1[0xc] = param_1[0xc] + 1;
      if (iVar3 == 0) {
        *(undefined4 *)(iVar4 + iVar6 * 4) = uVar9;
      }
      else {
        do {
          iVar4 = iVar3;
          iVar3 = *(int *)(iVar4 + 4);
        } while (iVar3 != 0);
        *(undefined4 *)(iVar4 + 4) = uVar9;
      }
    }
  }
LAB_8f647e5c:
  if (local_24 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}



/* 0x8f647f8c | 108 bytes | lh_retrieve | matched */
undefined4 lh_retrieve(param_1, param_2)
int param_1; undefined4 param_2;
{
  int *piVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [4];
  int local_14;
  
  *(undefined4 *)(param_1 + 0x5c) = 0;
  local_14 = iRam8f69d50c;
  piVar1 = (int *)getrn(param_1,param_2,auStack_18);
  if ((undefined4 *)*piVar1 == (undefined4 *)0x0) {
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)*piVar1;
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  }
  if (local_14 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f647ff8 | 136 bytes | lh_doall | matched */
void lh_doall(param_1, param_2)
int * param_1; code * param_2;
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = iRam8f69d50c;
  if (param_1 != (int *)0x0) {
    iVar5 = param_1[3] + -1;
    if (-1 < iVar5) {
      iVar4 = (param_1[3] + 0x3fffffff) * 4;
      do {
        puVar3 = *(undefined4 **)(*param_1 + iVar4);
        while (puVar3 != (undefined4 *)0x0) {
          uVar2 = *puVar3;
          puVar3 = (undefined4 *)puVar3[1];
          (*param_2)(uVar2);
        }
        iVar5 = iVar5 + -1;
        iVar4 = iVar4 + -4;
      } while (-1 < iVar5);
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f648080 | 60 bytes | lh_num_items | matched */
undefined4 lh_num_items(param_1)
int param_1;
{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x24);
  }
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f6480b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar1);
}



