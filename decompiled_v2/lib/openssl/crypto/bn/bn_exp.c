/* Decompiled from stock aboot.bin — lib/openssl/crypto/bn/bn_exp.c
 * 3 functions (3 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/bn/bn_exp.c
 */

/* 0x8f640990 | 240 bytes | MOD_EXP_CTIME_COPY_TO_PREBUF | matched */
undefined4 MOD_EXP_CTIME_COPY_TO_PREBUF(param_1, param_2, param_3, param_4, param_5)
int * param_1; int param_2; int param_3; int param_4; int param_5;
{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar2 = iRam8f69d50c;
  if (param_1[2] < param_2) {
    iVar6 = bn_expand2();
    uVar3 = 0;
    if (iVar6 == 0) goto LAB_8f640a54;
  }
  iVar6 = param_1[1];
  if (iVar6 < param_2) {
    iVar4 = *param_1;
    do {
      param_1[1] = iVar6 + 1;
      *(undefined4 *)(iVar4 + iVar6 * 4) = 0;
      iVar6 = param_1[1];
    } while (iVar6 < param_2);
  }
  if (param_2 * 4 != 0) {
    iVar6 = 0;
    do {
      puVar1 = (undefined1 *)(*param_1 + iVar6);
      iVar6 = iVar6 + 1;
      *(undefined1 *)(param_3 + param_4) = *puVar1;
      param_4 = param_4 + param_5;
    } while (iVar6 != param_2 * 4);
    iVar6 = param_1[1];
  }
  if (0 < iVar6) {
    piVar5 = (int *)(*param_1 + (iVar6 + 0x3fffffff) * 4);
    do {
      if (*piVar5 != 0) break;
      iVar6 = iVar6 + -1;
      piVar5 = piVar5 + -1;
    } while (iVar6 != 0);
    param_1[1] = iVar6;
  }
  uVar3 = 1;
LAB_8f640a54:
  if (iVar2 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}



/* 0x8f640a80 | 1608 bytes | BN_mod_exp_mont_consttime | matched */
void BN_mod_exp_mont_consttime(param_1, param_2, param_3, param_4, param_5, param_6)
undefined4 param_1; int * param_2; undefined4 param_3; undefined4 * param_4; undefined4 param_5; int param_6;
{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int local_6c;
  uint local_68;
  int local_64;
  int *local_60;
  int local_5c;
  int *local_58;
  int local_54;
  int local_44;
  int local_40;
  
  iVar2 = iRam8f69d50c;
  iVar12 = param_4[1];
  if ((*(uint *)*param_4 & 1) == 0) {
    ERR_put_error(3,0x7c,0x66,s_lib_openssl_crypto_bn_bn_exp_c_8f65e75c,0x253);
    piVar11 = (int *)0x0;
  }
  else {
    iVar3 = BN_num_bits(param_3);
    if (iVar3 == 0) {
      piVar11 = (int *)0x0;
      if (iVar2 == iRam8f69d50c) {
        BN_set_word(param_1,1);
        return;
      }
      goto LAB_8f640f00;
    }
    BN_CTX_start(param_5);
    iVar4 = BN_CTX_get(param_5);
    if (iVar4 == 0) {
LAB_8f640d1c:
      piVar11 = (int *)0x0;
    }
    else {
      if (param_6 == 0) {
        local_54 = BN_MONT_CTX_new();
        if (local_54 == 0) goto LAB_8f640d1c;
        iVar7 = BN_MONT_CTX_set(local_54,param_4,param_5);
        if (iVar7 != 0) goto LAB_8f640afc;
        piVar11 = (int *)0x0;
        piVar8 = (int *)0x0;
        local_6c = 0;
        local_68 = 0;
        local_64 = 0;
        local_58 = (int *)0x0;
LAB_8f640cdc:
        BN_MONT_CTX_free(local_54);
      }
      else {
        local_54 = param_6;
LAB_8f640afc:
        if (iVar3 < 0x3aa) {
          if (iVar3 < 0x133) {
            if (iVar3 < 0x5a) {
              if (iVar3 < 0x17) {
                local_5c = 2;
                local_40 = 1;
                local_44 = 2;
              }
              else {
                local_5c = 8;
                local_40 = 3;
                local_44 = 8;
              }
            }
            else {
              local_5c = 0x10;
              local_40 = 4;
              local_44 = 0x10;
            }
          }
          else {
            local_5c = 0x20;
            local_40 = 5;
            local_44 = 0x20;
          }
        }
        else {
          local_5c = 0x40;
          local_40 = 6;
          local_44 = 0x40;
        }
        iVar7 = iVar12 * 4;
        local_64 = iVar7 * local_5c;
        local_68 = CRYPTO_malloc(local_64 + 0x40,s_lib_openssl_crypto_bn_bn_exp_c_8f65e75c,0x275);
        if (local_68 == 0) {
          piVar11 = (int *)0x0;
          piVar8 = (int *)0x0;
          local_6c = 0;
          local_58 = (int *)0x0;
        }
        else {
          local_6c = (local_68 & 0xffffffc0) + 0x40;
          memset(local_6c,0,local_64);
          uVar5 = BN_value_one();
          iVar6 = BN_mod_mul_montgomery(iVar4,uVar5,local_54 + 4,local_54,param_5);
          if ((iVar6 == 0) || (iVar6 = MOD_EXP_CTIME_COPY_TO_PREBUF(iVar4,iVar12,local_6c,0,local_44), iVar6 == 0))
          {
            piVar11 = (int *)0x0;
            piVar8 = piVar11;
            local_58 = piVar11;
          }
          else {
            local_58 = (int *)BN_CTX_get(param_5);
            piVar8 = (int *)BN_CTX_get(param_5);
            if (local_58 == (int *)0x0 || piVar8 == (int *)0x0) {
              piVar11 = (int *)0x0;
            }
            else {
              if (((((param_2[3] == 0) &&
                    (iVar6 = BN_ucmp(param_2,param_4), local_60 = param_2, iVar6 < 0)) ||
                   (iVar6 = BN_div(0,piVar8,param_2,param_4,param_5), local_60 = piVar8,
                   iVar6 != 0)) &&
                  ((iVar6 = BN_mod_mul_montgomery(piVar8,local_60,local_54 + 4,local_54,param_5), iVar6 != 0
                   && (iVar6 = BN_copy(local_58,piVar8), iVar6 != 0)))) &&
                 (iVar6 = MOD_EXP_CTIME_COPY_TO_PREBUF(piVar8,iVar12,local_6c,1,local_44), iVar6 != 0)) {
                if ((local_40 != 1) && (local_44 != 2)) {
                  iVar6 = 2;
                  do {
                    iVar9 = BN_mod_mul_montgomery(local_58,piVar8,local_58,local_54,param_5);
                    if ((iVar9 == 0) ||
                       (iVar9 = MOD_EXP_CTIME_COPY_TO_PREBUF(local_58,iVar12,local_6c,iVar6,local_44), iVar9 == 0))
                    {
                      piVar11 = (int *)0x0;
                      goto LAB_8f640ba8;
                    }
                    iVar6 = iVar6 + 1;
                  } while (iVar6 != local_44);
                }
                iVar3 = __divsi3(local_40 + iVar3 + -1,local_40);
                iVar3 = iVar3 * local_40 + -1;
                do {
                  if (iVar3 < 0) {
                    iVar12 = BN_from_montgomery(param_1,iVar4,local_54,param_5);
                    piVar11 = (int *)(uint)(iVar12 != 0);
                    goto LAB_8f640ba8;
                  }
                  iVar9 = 0;
                  iVar6 = 0;
                  do {
                    iVar10 = BN_mod_mul_montgomery(iVar4,iVar4,iVar4,local_54,param_5);
                    if (iVar10 == 0) goto LAB_8f640df4;
                    iVar10 = BN_is_bit_set(param_3,iVar3);
                    iVar6 = iVar6 + 1;
                    iVar3 = iVar3 + -1;
                    iVar9 = iVar9 * 2 + iVar10;
                  } while (iVar6 < local_40);
                  if ((local_58[2] < iVar12) && (iVar6 = bn_expand2(local_58,iVar12), iVar6 == 0))
                  break;
                  if (iVar7 != 0) {
                    iVar6 = 0;
                    do {
                      puVar1 = (undefined1 *)(local_6c + iVar9);
                      iVar9 = iVar9 + local_5c;
                      *(undefined1 *)(*local_58 + iVar6) = *puVar1;
                      iVar6 = iVar6 + 1;
                    } while (iVar6 != iVar7);
                  }
                  local_58[1] = iVar12;
                  if (0 < iVar12) {
                    piVar11 = (int *)(*local_58 + iVar7 + -4);
                    iVar6 = iVar12;
                    do {
                      if (*piVar11 != 0) break;
                      iVar6 = iVar6 + -1;
                      piVar11 = piVar11 + -1;
                    } while (iVar6 != 0);
                    local_58[1] = iVar6;
                  }
                  iVar6 = BN_mod_mul_montgomery(iVar4,iVar4,local_58,local_54,param_5);
                } while (iVar6 != 0);
              }
LAB_8f640df4:
              piVar11 = (int *)0x0;
            }
          }
        }
LAB_8f640ba8:
        if (param_6 == 0) goto LAB_8f640cdc;
      }
      if (local_6c != 0) {
        OPENSSL_cleanse(local_6c,local_64);
        CRYPTO_free(local_68);
      }
      if (piVar8 != (int *)0x0) {
        BN_clear(piVar8);
      }
      if (local_58 != (int *)0x0) {
        BN_clear(local_58);
      }
    }
    BN_CTX_end(param_5);
  }
  if (iVar2 == iRam8f69d50c) {
    return;
  }
LAB_8f640f00:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(piVar11);
}



/* 0x8f6410c8 | 1284 bytes | BN_mod_exp_mont | matched */
void BN_mod_exp_mont(param_1, param_2, param_3, param_4, param_5, param_6)
uint param_1; int param_2; int param_3; undefined4 * param_4; undefined4 param_5; int param_6;
{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int local_c8;
  int local_c4;
  int local_bc;
  int local_ac [32];
  int local_2c;
  
  local_2c = iRam8f69d50c;
  if ((*(uint *)(param_3 + 0x10) & 4) != 0) {
    uVar7 = param_1;
    if (true) {
      BN_mod_exp_mont_consttime();
      return;
    }
    goto LAB_8f641590;
  }
  if (((int)param_4[1] < 1) || ((*(uint *)*param_4 & 1) == 0)) {
    ERR_put_error(3,0x6d,0x66,s_lib_openssl_crypto_bn_bn_exp_c_8f65e75c,0x18a);
    uVar7 = 0;
  }
  else {
    local_c8 = BN_num_bits(param_3);
    if (local_c8 == 0) {
      uVar7 = 0;
      if (local_2c == iRam8f69d50c) {
        BN_set_word(param_1,1);
        return;
      }
      goto LAB_8f641590;
    }
    BN_CTX_start(param_5);
    iVar2 = BN_CTX_get(param_5);
    iVar3 = BN_CTX_get(param_5);
    iVar4 = BN_CTX_get(param_5);
    local_ac[0] = iVar4;
    if ((iVar3 == 0 || iVar2 == 0) || (iVar4 == 0)) {
LAB_8f64128c:
      uVar7 = 0;
      BN_CTX_end(param_5);
      goto LAB_8f641140;
    }
    if (param_6 == 0) {
      local_c4 = BN_MONT_CTX_new();
      if (local_c4 == 0) goto LAB_8f64128c;
      iVar5 = BN_MONT_CTX_set(local_c4,param_4,param_5);
      if (iVar5 != 0) goto LAB_8f6411c4;
      uVar7 = 0;
LAB_8f641274:
      BN_MONT_CTX_free(local_c4);
    }
    else {
      local_c4 = param_6;
LAB_8f6411c4:
      if (((*(int *)(param_2 + 0xc) == 0) && (iVar5 = BN_ucmp(param_2,param_4), iVar5 < 0)) ||
         (iVar5 = BN_nnmod(iVar4,param_2,param_4,param_5), param_2 = iVar4, iVar5 != 0)) {
        iVar4 = local_ac[0];
        if (*(int *)(param_2 + 4) == 0) {
          uVar7 = 1;
          BN_set_word(param_1);
        }
        else {
          iVar5 = BN_mod_mul_montgomery(local_ac[0],param_2,local_c4 + 4,local_c4,param_5);
          if (iVar5 == 0) goto LAB_8f641268;
          if (local_c8 < 0x2a0) {
            if (0xef < local_c8) {
              local_bc = 5;
              goto LAB_8f641300;
            }
            if (0x4f < local_c8) {
              local_bc = 4;
              goto LAB_8f641300;
            }
            if (0x17 < local_c8) {
              local_bc = 3;
              goto LAB_8f641300;
            }
            local_bc = 1;
          }
          else {
            local_bc = 6;
LAB_8f641300:
            iVar4 = BN_mod_mul_montgomery(iVar2,iVar4,iVar4,local_c4,param_5);
            if (iVar4 == 0) goto LAB_8f641268;
            iVar4 = 1;
            piVar8 = local_ac;
            do {
              iVar5 = BN_CTX_get(param_5);
              piVar8[1] = iVar5;
              if ((iVar5 == 0) ||
                 (iVar5 = BN_mod_mul_montgomery(iVar5,*piVar8,iVar2,local_c4,param_5), iVar5 == 0))
              goto LAB_8f641268;
              iVar4 = iVar4 + 1;
              piVar8 = piVar8 + 1;
            } while (iVar4 < 1 << (local_bc - 1U & 0xff));
          }
          uVar6 = BN_value_one();
          iVar2 = BN_mod_mul_montgomery(iVar3,uVar6,local_c4 + 4,local_c4,param_5);
          if (iVar2 == 0) goto LAB_8f641268;
          bVar1 = true;
          local_c8 = local_c8 + -1;
          while( true ) {
            while (iVar2 = BN_is_bit_set(param_3,local_c8), iVar2 == 0) {
              if ((!bVar1) && (iVar2 = BN_mod_mul_montgomery(iVar3,iVar3,iVar3,local_c4,param_5), iVar2 == 0)
                 ) goto LAB_8f641268;
              if (local_c8 == 0) goto LAB_8f641500;
              local_c8 = local_c8 + -1;
            }
            if (local_bc == 1) {
              uVar7 = 0;
              uVar10 = 1;
            }
            else {
              uVar10 = 1;
              if (local_c8 + -1 < 0) {
                uVar7 = 0;
              }
              else {
                uVar9 = 1;
                uVar7 = 0;
                iVar2 = local_c8 + -1;
                iVar4 = local_c8 + -2;
                do {
                  iVar2 = BN_is_bit_set(param_3,iVar2);
                  if (iVar2 != 0) {
                    uVar10 = uVar10 << (uVar9 - uVar7 & 0xff) | 1;
                    uVar7 = uVar9;
                  }
                  uVar9 = uVar9 + 1;
                } while ((iVar4 != local_c8 - local_bc) &&
                        (iVar5 = iVar4 + -1, iVar2 = iVar4, iVar4 = iVar5, iVar5 != -2));
              }
            }
            if ((!bVar1) && (0 < (int)(uVar7 + 1))) {
              iVar2 = 0;
              do {
                iVar4 = BN_mod_mul_montgomery(iVar3,iVar3,iVar3,local_c4,param_5);
                if (iVar4 == 0) goto LAB_8f641268;
                iVar2 = iVar2 + 1;
              } while (uVar7 + 1 != iVar2);
            }
            iVar2 = BN_mod_mul_montgomery(iVar3,iVar3,local_ac[(int)uVar10 >> 1],local_c4,param_5);
            if (iVar2 == 0) goto LAB_8f641268;
            local_c8 = local_c8 + ~uVar7;
            if (local_c8 < 0) break;
            bVar1 = false;
          }
LAB_8f641500:
          iVar2 = BN_from_montgomery(param_1,iVar3,local_c4,param_5);
          uVar7 = (uint)(iVar2 != 0);
        }
      }
      else {
LAB_8f641268:
        uVar7 = 0;
      }
      if (param_6 == 0) goto LAB_8f641274;
    }
    BN_CTX_end(param_5);
  }
LAB_8f641140:
  if (local_2c == iRam8f69d50c) {
    return;
  }
LAB_8f641590:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}



