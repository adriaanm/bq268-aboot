/* Decompiled from stock aboot.bin — lib/openssl/crypto/bn/bn_mont.c
 * 8 functions (8 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/bn/bn_mont.c
 */

/* 0x8f642dfc | 1036 bytes | BN_from_montgomery_word | matched */
undefined4 BN_from_montgomery_word(param_1, param_2, param_3)
uint * param_1; int * param_2; int * param_3;
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  uint *puVar17;
  undefined4 uVar18;
  int iVar19;
  uint uVar20;
  bool bVar21;
  
  iVar1 = iRam8f69d50c;
  iVar3 = *param_3;
  iVar19 = param_3[7];
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0x1f;
  }
  uVar7 = iVar3 >> 5;
  if (iVar19 == 0 || uVar7 == 0) {
LAB_8f6431a0:
    uVar9 = 1;
    param_1[1] = 0;
  }
  else {
    iVar3 = uVar7 + iVar19 + 1;
    if ((iVar3 <= param_2[2]) || (iVar10 = bn_expand2(param_2,iVar3), iVar10 != 0)) {
      iVar16 = param_2[1];
      iVar10 = param_3[6];
      piVar8 = (int *)*param_2;
      param_2[3] = param_2[3] ^ param_3[9];
      puVar17 = (uint *)(piVar8 + iVar19);
      if (iVar16 < iVar3) {
        iVar4 = 0;
        do {
          *(undefined4 *)((int)piVar8 + iVar4 + iVar16 * 4) = 0;
          iVar4 = iVar4 + 4;
        } while (iVar4 != ((1 - iVar16) + uVar7 + iVar19) * 4);
      }
      param_2[1] = iVar3;
      iVar16 = param_3[0x10];
      if (0 < iVar19) {
        iVar3 = 0;
        puVar11 = puVar17;
        do {
          uVar2 = bn_mul_add_words(piVar8,iVar10,iVar19,*piVar8 * iVar16);
          uVar5 = *puVar11;
          *puVar11 = uVar2 + uVar5;
          if ((((uVar2 + uVar5 < uVar2) &&
               (uVar2 = puVar17[1], puVar17[1] = uVar2 + 1, uVar2 + 1 == 0)) &&
              (uVar2 = puVar11[2], puVar11[2] = uVar2 + 1, uVar2 + 1 == 0)) &&
             (uVar2 = puVar11[3], puVar11[3] = uVar2 + 1, uVar2 + 1 == 0)) {
            puVar6 = puVar11 + 4;
            do {
              uVar2 = *puVar6;
              *puVar6 = uVar2 + 1;
              puVar6 = puVar6 + 1;
            } while (uVar2 + 1 == 0);
          }
          iVar3 = iVar3 + 1;
          puVar17 = puVar17 + 1;
          piVar8 = piVar8 + 1;
          puVar11 = puVar11 + 1;
        } while (iVar3 != iVar19);
        iVar3 = param_2[1];
      }
      if (0 < iVar3) {
        piVar8 = (int *)(*param_2 + (iVar3 + 0x3fffffff) * 4);
        do {
          if (*piVar8 != 0) break;
          iVar3 = iVar3 + -1;
          piVar8 = piVar8 + -1;
        } while (iVar3 != 0);
        param_2[1] = iVar3;
      }
      if (iVar3 <= (int)uVar7) goto LAB_8f6431a0;
      if (((int)uVar7 <= (int)param_1[2]) || (iVar19 = bn_expand2(param_1,uVar7), iVar19 != 0)) {
        uVar14 = iVar3 - uVar7;
        uVar5 = uVar14 - uVar7;
        uVar12 = *param_1;
        uVar20 = *param_2 + uVar7 * 4;
        uVar2 = uVar7;
        if ((int)uVar5 < 0) {
          uVar2 = uVar14;
        }
        param_1[3] = param_2[3];
        param_1[1] = uVar2;
        iVar3 = bn_sub_words(uVar12,uVar20,iVar10,uVar7);
        uVar2 = (int)uVar5 >> 0x1f;
        bVar21 = (int)(uVar7 - uVar14) < 0;
        if (bVar21) {
          uVar5 = 0;
        }
        if (!bVar21) {
          uVar5 = uVar2 | -iVar3;
        }
        uVar2 = uVar12 & ~uVar5 | uVar5 & uVar20;
        if ((int)(uVar7 - 4) < 1) {
          iVar3 = 0;
        }
        else {
          iVar3 = 0;
          iVar16 = uVar2 + 4;
          iVar10 = uVar12 + 4;
          iVar19 = uVar20 + 4;
          do {
            iVar3 = iVar3 + 4;
            uVar18 = *(undefined4 *)(iVar16 + -4);
            uVar15 = *(undefined4 *)((iVar19 - uVar20) + uVar2);
            uVar9 = *(undefined4 *)(iVar16 + 4);
            *(undefined4 *)(iVar19 + -4) = 0;
            uVar13 = *(undefined4 *)(iVar16 + 8);
            *(undefined4 *)(uVar20 + -uVar2 + iVar16) = 0;
            *(undefined4 *)(iVar10 + -4) = uVar18;
            *(undefined4 *)(iVar19 + 4) = 0;
            *(undefined4 *)(uVar12 + -uVar2 + iVar16) = uVar15;
            iVar16 = iVar16 + 0x10;
            *(undefined4 *)(iVar19 + 8) = 0;
            *(undefined4 *)(iVar10 + 4) = uVar9;
            *(undefined4 *)(iVar10 + 8) = uVar13;
            iVar10 = iVar10 + 0x10;
            iVar19 = iVar19 + 0x10;
          } while (iVar3 < (int)(uVar7 - 4));
        }
        if (iVar3 < (int)uVar7) {
          iVar10 = 0;
          iVar19 = iVar3 * 4;
          do {
            *(undefined4 *)(uVar12 + iVar19 + iVar10) = *(undefined4 *)(iVar19 + uVar2 + iVar10);
            *(undefined4 *)(uVar20 + iVar19 + iVar10) = 0;
            iVar10 = iVar10 + 4;
          } while (iVar10 != (uVar7 - iVar3) * 4);
        }
        iVar3 = param_2[1];
        if (0 < iVar3) {
          piVar8 = (int *)(*param_2 + (iVar3 + 0x3fffffff) * 4);
          do {
            if (*piVar8 != 0) break;
            iVar3 = iVar3 + -1;
            piVar8 = piVar8 + -1;
          } while (iVar3 != 0);
          param_2[1] = iVar3;
        }
        uVar7 = param_1[1];
        if ((int)uVar7 < 1) {
          uVar9 = 1;
        }
        else {
          piVar8 = (int *)(*param_1 + (uVar7 + 0x3fffffff) * 4);
          do {
            if (*piVar8 != 0) break;
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + -1;
          } while (uVar7 != 0);
          uVar9 = 1;
          param_1[1] = uVar7;
        }
        goto LAB_8f6431b0;
      }
    }
    uVar9 = 0;
  }
LAB_8f6431b0:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return 0;
}



/* 0x8f643208 | 360 bytes | BN_mod_mul_montgomery | matched */
undefined4 BN_mod_mul_montgomery(param_1, param_2, param_3, param_4, param_5)
int * param_1; undefined4 * param_2; undefined4 * param_3; int param_4; undefined4 param_5;
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  
  iVar1 = iRam8f69d50c;
  if (((1 < *(int *)(param_4 + 0x1c)) && (iVar6 = param_2[1], iVar6 == *(int *)(param_4 + 0x1c))) &&
     (iVar6 == param_3[1])) {
    if (param_1[2] < iVar6) {
      iVar2 = bn_expand2(param_1,iVar6);
      bVar7 = false;
      if (iVar2 == 0) goto LAB_8f643294;
    }
    iVar2 = bn_mul_mont(*param_1,*param_2,*param_3,*(undefined4 *)(param_4 + 0x18),param_4 + 0x40,
                         iVar6);
    if (iVar2 != 0) {
      uVar3 = param_3[3];
      uVar4 = param_2[3];
      param_1[1] = iVar6;
      param_1[3] = uVar3 ^ uVar4;
      piVar5 = (int *)(*param_1 + (iVar6 + 0x3fffffff) * 4);
      do {
        if (*piVar5 != 0) break;
        iVar6 = iVar6 + -1;
        piVar5 = piVar5 + -1;
      } while (iVar6 != 0);
      param_1[1] = iVar6;
      bVar7 = true;
      goto LAB_8f643294;
    }
  }
  BN_CTX_start(param_5);
  iVar6 = BN_CTX_get(param_5);
  if (iVar6 == 0) {
LAB_8f643284:
    bVar7 = false;
  }
  else {
    if (param_2 == param_3) {
      iVar2 = BN_sqr(iVar6,param_2,param_5);
    }
    else {
      iVar2 = BN_mul(iVar6,param_2,param_3,param_5);
    }
    if (iVar2 == 0) goto LAB_8f643284;
    iVar6 = BN_from_montgomery_word(param_1,iVar6,param_4);
    bVar7 = iVar6 != 0;
  }
  BN_CTX_end(param_5);
LAB_8f643294:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar7);
}



/* 0x8f643370 | 148 bytes | BN_from_montgomery | matched */
undefined4 BN_from_montgomery(param_1, param_2, param_3, param_4)
undefined4 param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4;
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = iRam8f69d50c;
  BN_CTX_start(param_4);
  iVar2 = BN_CTX_get(param_4);
  if ((iVar2 == 0) || (iVar3 = BN_copy(iVar2,param_2), iVar3 == 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = BN_from_montgomery_word(param_1,iVar2,param_3);
  }
  BN_CTX_end(param_4);
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}



/* 0x8f643404 | 96 bytes | BN_MONT_CTX_init | matched */
void BN_MONT_CTX_init(param_1)
undefined4 * param_1;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  *param_1 = 0;
  BN_init(param_1 + 1);
  BN_init(param_1 + 6);
  BN_init(param_1 + 0xb);
  iVar2 = iRam8f69d50c;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  if (iVar1 == iVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f643464 | 96 bytes | BN_MONT_CTX_new | matched */
undefined4 BN_MONT_CTX_new()
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = CRYPTO_malloc(0x4c,s_lib_openssl_crypto_bn_bn_mont_c_8f65e8e0,0x17f);
  if (iVar2 != 0) {
    BN_MONT_CTX_init();
    *(undefined4 *)(iVar2 + 0x48) = 1;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f6434c4 | 128 bytes | BN_MONT_CTX_free | matched */
void BN_MONT_CTX_free(param_1)
int param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (param_1 != 0) {
    BN_free(param_1 + 4);
    BN_free(param_1 + 0x18);
    BN_free(param_1 + 0x2c);
    if ((*(uint *)(param_1 + 0x48) & 1) != 0) {
      if (iVar1 == iRam8f69d50c) {
        CRYPTO_free(param_1);
        return;
      }
      goto LAB_8f643540;
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
LAB_8f643540:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f643544 | 608 bytes | BN_MONT_CTX_set | matched */
undefined4 BN_MONT_CTX_set(param_1, param_2, param_3)
uint * param_1; int * param_2; undefined4 param_3;
{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  bool bVar7;
  int *local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_34;
  int local_30;
  int local_2c;
  
  local_2c = iRam8f69d50c;
  BN_CTX_start(param_3);
  puVar1 = (undefined4 *)BN_CTX_get(param_3);
  if (puVar1 != (undefined4 *)0x0) {
    puVar6 = param_1 + 1;
    iVar2 = BN_copy(param_1 + 6,param_2);
    if (iVar2 != 0) {
      param_1[9] = 0;
      BN_init(&local_48);
      local_48 = &local_34;
      local_40 = 2;
      local_3c = 0;
      iVar2 = BN_num_bits(param_2);
      uVar4 = iVar2 + 0x1f;
      if ((int)uVar4 < 0) {
        uVar4 = iVar2 + 0x3e;
      }
      *param_1 = uVar4 & 0xffffffe0;
      BN_set_word(puVar6,0);
      iVar2 = BN_set_bit(puVar6,0x40);
      if (iVar2 != 0) {
        local_34 = *(int *)*param_2;
        local_44 = (uint)(local_34 != 0);
        if (param_2[1] < 2) {
          local_30 = 0;
        }
        else {
          local_30 = ((int *)*param_2)[1];
          if (local_30 != 0) {
            local_44 = 2;
          }
        }
        iVar2 = BN_mod_inverse(puVar1,puVar6,&local_48,param_3);
        if ((iVar2 != 0) && (iVar2 = BN_lshift(puVar1,puVar1,0x40), iVar2 != 0)) {
          if (puVar1[1] == 0) {
            if ((0 < (int)puVar1[2]) || (iVar2 = bn_expand2(puVar1,1), iVar2 != 0)) {
              puVar5 = (undefined4 *)*puVar1;
              puVar1[3] = 0;
              *puVar5 = 0xffffffff;
              puVar5[1] = 0xffffffff;
              puVar1[1] = 2;
LAB_8f6436a4:
              iVar2 = BN_div(puVar1,0,puVar1,&local_48,param_3);
              if (iVar2 != 0) {
                iVar2 = puVar1[1];
                if (iVar2 < 1) {
                  uVar4 = 0;
                  param_1[0x10] = 0;
                }
                else {
                  puVar3 = (uint *)*puVar1;
                  param_1[0x10] = *puVar3;
                  if (iVar2 == 1) {
                    uVar4 = 0;
                  }
                  else {
                    uVar4 = puVar3[1];
                  }
                }
                param_1[0x11] = uVar4;
                BN_set_word(puVar6,0);
                iVar2 = BN_set_bit(puVar6,*param_1 << 1);
                if (iVar2 != 0) {
                  iVar2 = BN_div(0,puVar6,puVar6,param_1 + 6,param_3);
                  bVar7 = iVar2 != 0;
                  goto LAB_8f64374c;
                }
              }
            }
          }
          else {
            iVar2 = BN_sub_word(puVar1,1);
            if (iVar2 != 0) goto LAB_8f6436a4;
          }
        }
      }
    }
  }
  bVar7 = false;
LAB_8f64374c:
  BN_CTX_end(param_3);
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar7);
  }
  return 0;
}



/* 0x8f6437a4 | 272 bytes | BN_MONT_CTX_set_locked | matched */
undefined4 BN_MONT_CTX_set_locked(param_1, param_2, param_3, param_4)
int * param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4;
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  CRYPTO_lock(5,param_2,s_lib_openssl_crypto_bn_bn_mont_c_8f65e8e0,0x21e);
  iVar3 = *param_1;
  if (iVar3 == 0) {
    CRYPTO_lock(6,param_2,s_lib_openssl_crypto_bn_bn_mont_c_8f65e8e0,0x221);
    CRYPTO_lock(9,param_2,s_lib_openssl_crypto_bn_bn_mont_c_8f65e8e0,0x222);
    iVar3 = *param_1;
    if (iVar3 == 0) {
      iVar3 = BN_MONT_CTX_new();
      if ((iVar3 == 0) || (iVar2 = BN_MONT_CTX_set(iVar3,param_3,param_4), iVar2 != 0)) {
        *param_1 = iVar3;
      }
      else {
        BN_MONT_CTX_free(iVar3);
        iVar3 = *param_1;
      }
    }
    CRYPTO_lock(10,param_2,s_lib_openssl_crypto_bn_bn_mont_c_8f65e8e0,0x232);
  }
  else {
    CRYPTO_lock(6,param_2,s_lib_openssl_crypto_bn_bn_mont_c_8f65e8e0,0x234);
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}



