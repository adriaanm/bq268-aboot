/* Decompiled from stock aboot.bin — lib/openssl/crypto/rsa/rsa_eay.c
 * 6 functions (6 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/rsa/rsa_eay.c
 */

/* 0x8f649a94 | 108 bytes | RSA_eay_finish | matched */
void RSA_eay_finish(param_1)
int param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (*(int *)(param_1 + 0x40) != 0) {
    BN_MONT_CTX_free();
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    BN_MONT_CTX_free();
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    BN_MONT_CTX_free();
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(1);
}



/* 0x8f649b00 | 1556 bytes | RSA_eay_mod_exp | matched */
void RSA_eay_mod_exp(param_1, param_2, param_3, param_4)
int param_1; undefined4 * param_2; int param_3; undefined4 param_4;
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  bool bVar9;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  uint local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  uint local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  uint local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  int local_2c;
  
  local_2c = iRam8f69d50c;
  BN_CTX_start(param_4);
  puVar1 = (undefined4 *)BN_CTX_get(param_4);
  uVar2 = BN_CTX_get(param_4);
  iVar3 = BN_CTX_get(param_4);
  uVar4 = *(uint *)(param_3 + 0x3c);
  if ((uVar4 & 0x100) == 0) {
    puVar8 = &local_40;
    BN_init(&local_54);
    puVar6 = *(undefined4 **)(param_3 + 0x1c);
    local_50 = puVar6[1];
    local_54 = *puVar6;
    local_4c = puVar6[2];
    local_48 = puVar6[3];
    local_44 = local_44 & 1 | puVar6[4] & 0xfffffffe | 6;
    BN_init(&local_40);
    puVar7 = *(undefined4 **)(param_3 + 0x20);
    puVar6 = &local_54;
    uVar4 = *(uint *)(param_3 + 0x3c);
    local_40 = *puVar7;
    local_38 = puVar7[2];
    local_30 = local_30 & 1 | puVar7[4] & 0xfffffffe | 6;
    local_3c = puVar7[1];
    local_34 = puVar7[3];
  }
  else {
    puVar6 = *(undefined4 **)(param_3 + 0x1c);
    puVar8 = *(undefined4 **)(param_3 + 0x20);
  }
  if ((uVar4 & 4) == 0) {
joined_r0x8f649fb0:
    if ((uVar4 & 2) != 0) {
      iVar5 = BN_MONT_CTX_set_locked(param_3 + 0x40,9,*(undefined4 *)(param_3 + 0x10),param_4);
      if (iVar5 == 0) goto LAB_8f649f4c;
      uVar4 = *(uint *)(param_3 + 0x3c);
    }
    if ((uVar4 & 0x100) == 0) {
      local_68 = *param_2;
      local_58 = local_58 & 1 | param_2[4] & 0xfffffffe | 6;
      local_64 = param_2[1];
      local_60 = param_2[2];
      local_5c = param_2[3];
      iVar5 = BN_div(0,puVar1,&local_68,*(undefined4 *)(param_3 + 0x20),param_4);
    }
    else {
      iVar5 = BN_div(0,puVar1,param_2,*(undefined4 *)(param_3 + 0x20),param_4);
    }
    if (iVar5 != 0) {
      if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
        puVar7 = *(undefined4 **)(param_3 + 0x28);
        puVar6 = &local_7c;
        local_7c = *puVar7;
        local_78 = puVar7[1];
        local_74 = puVar7[2];
        local_70 = puVar7[3];
        local_6c = local_6c & 1 | puVar7[4] & 0xfffffffe | 6;
      }
      else {
        puVar6 = *(undefined4 **)(param_3 + 0x28);
      }
      iVar5 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                        (uVar2,puVar1,puVar6,*(undefined4 *)(param_3 + 0x20),param_4,
                         *(undefined4 *)(param_3 + 0x48));
      if (iVar5 != 0) {
        if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
          local_68 = *param_2;
          local_64 = param_2[1];
          local_58 = local_58 & 1 | param_2[4] & 0xfffffffe | 6;
          local_5c = param_2[3];
          local_60 = param_2[2];
          iVar5 = BN_div(0,puVar1,&local_68,*(undefined4 *)(param_3 + 0x1c),param_4);
          if (iVar5 != 0) {
            if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) goto LAB_8f649c50;
LAB_8f64a0e4:
            puVar6 = *(undefined4 **)(param_3 + 0x24);
            goto LAB_8f649c94;
          }
        }
        else {
          iVar5 = BN_div(0,puVar1,param_2,*(undefined4 *)(param_3 + 0x1c),param_4);
          if (iVar5 != 0) {
            if ((*(uint *)(param_3 + 0x3c) & 0x100) != 0) goto LAB_8f64a0e4;
LAB_8f649c50:
            puVar7 = *(undefined4 **)(param_3 + 0x24);
            puVar6 = &local_90;
            local_90 = *puVar7;
            local_8c = puVar7[1];
            local_88 = puVar7[2];
            local_84 = puVar7[3];
            local_80 = local_80 & 1 | puVar7[4] & 0xfffffffe | 6;
LAB_8f649c94:
            iVar5 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                              (param_1,puVar1,puVar6,*(undefined4 *)(param_3 + 0x1c),param_4,
                               *(undefined4 *)(param_3 + 0x44));
            if ((((iVar5 != 0) && (iVar5 = BN_sub(param_1,param_1,uVar2), iVar5 != 0)) &&
                ((*(int *)(param_1 + 0xc) == 0 ||
                 (iVar5 = BN_add(param_1,param_1,*(undefined4 *)(param_3 + 0x1c)), iVar5 != 0)
                 ))) && (iVar5 = BN_mul(puVar1,param_1,*(undefined4 *)(param_3 + 0x2c),param_4
                                             ), iVar5 != 0)) {
              puVar6 = puVar1;
              if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
                local_54 = *puVar1;
                local_50 = puVar1[1];
                local_4c = puVar1[2];
                local_48 = puVar1[3];
                local_44 = local_44 & 1 | puVar1[4] & 0xfffffffe | 6;
                puVar6 = &local_54;
              }
              iVar5 = BN_div(0,param_1,puVar6,*(undefined4 *)(param_3 + 0x1c),param_4);
              if ((iVar5 != 0) &&
                 ((((*(int *)(param_1 + 0xc) == 0 ||
                    (iVar5 = BN_add(param_1,param_1,*(undefined4 *)(param_3 + 0x1c)),
                    iVar5 != 0)) &&
                   (iVar5 = BN_mul(puVar1,param_1,*(undefined4 *)(param_3 + 0x20),param_4),
                   iVar5 != 0)) && (iVar5 = BN_add(param_1,puVar1,uVar2), iVar5 != 0)))) {
                if ((*(int *)(param_3 + 0x14) != 0) && (*(int *)(param_3 + 0x10) != 0)) {
                  iVar5 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                                    (iVar3,param_1,*(int *)(param_3 + 0x14),*(int *)(param_3 + 0x10)
                                     ,param_4,*(undefined4 *)(param_3 + 0x40));
                  if ((iVar5 == 0) ||
                     (((iVar5 = BN_sub(iVar3,iVar3,param_2), iVar5 == 0 ||
                       (iVar5 = BN_div(0,iVar3,iVar3,*(undefined4 *)(param_3 + 0x10),param_4),
                       iVar5 == 0)) ||
                      ((*(int *)(iVar3 + 0xc) != 0 &&
                       (iVar5 = BN_add(iVar3,iVar3,*(undefined4 *)(param_3 + 0x10)),
                       iVar5 == 0)))))) goto LAB_8f649f4c;
                  if (*(int *)(iVar3 + 4) != 0) {
                    if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
                      puVar6 = *(undefined4 **)(param_3 + 0x18);
                      puVar1 = &local_40;
                      local_40 = *puVar6;
                      local_3c = puVar6[1];
                      local_38 = puVar6[2];
                      local_34 = puVar6[3];
                      local_30 = local_30 & 1 | puVar6[4] & 0xfffffffe | 6;
                    }
                    else {
                      puVar1 = *(undefined4 **)(param_3 + 0x18);
                    }
                    iVar3 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                                      (param_1,param_2,puVar1,*(undefined4 *)(param_3 + 0x10),
                                       param_4,*(undefined4 *)(param_3 + 0x40));
                    bVar9 = iVar3 != 0;
                    goto LAB_8f649f50;
                  }
                }
                bVar9 = true;
                goto LAB_8f649f50;
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar5 = BN_MONT_CTX_set_locked(param_3 + 0x44,9,puVar6,param_4);
    if ((iVar5 != 0) && (iVar5 = BN_MONT_CTX_set_locked(param_3 + 0x48,9,puVar8,param_4), iVar5 != 0)) {
      uVar4 = *(uint *)(param_3 + 0x3c);
      goto joined_r0x8f649fb0;
    }
  }
LAB_8f649f4c:
  bVar9 = false;
LAB_8f649f50:
  BN_CTX_end(param_4);
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar9);
  }
  return;
}



/* 0x8f64a114 | 940 bytes | RSA_eay_private_decrypt | matched */
void RSA_eay_private_decrypt(param_1, param_2, param_3, param_4, param_5)
int param_1; undefined4 param_2; undefined4 param_3; int param_4; int param_5;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  int local_2c;
  
  local_2c = iRam8f69d50c;
  iVar1 = BN_CTX_new();
  if (iVar1 == 0) {
    iVar2 = -1;
    goto LAB_8f64a2c8;
  }
  BN_CTX_start();
  iVar2 = BN_CTX_get(iVar1);
  BN_CTX_get(iVar1);
  iVar3 = BN_CTX_get(iVar1);
  iVar4 = BN_num_bits(*(undefined4 *)(param_4 + 0x10));
  iVar9 = iVar4 + 7;
  if (iVar9 < 0) {
    iVar9 = iVar4 + 0xe;
  }
  iVar9 = iVar9 >> 3;
  iVar4 = CRYPTO_malloc(iVar9,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,0x200);
  if ((iVar3 == 0 || iVar2 == 0) || (iVar4 == 0)) {
    iVar2 = -1;
    ERR_put_error(4,0x65,0x41,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,0x203);
    BN_CTX_end(iVar1);
    BN_CTX_free(iVar1);
    if (iVar4 == 0) goto LAB_8f64a2c8;
  }
  else {
    if (iVar9 < param_1) {
      iVar2 = -1;
      ERR_put_error(4,0x65,0x6c,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,0x20b);
    }
    else {
      iVar5 = BN_bin2bn(param_2,param_1,iVar2);
      if (iVar5 == 0) {
LAB_8f64a384:
        iVar2 = -1;
      }
      else {
        iVar5 = BN_ucmp(iVar2,*(undefined4 *)(param_4 + 0x10));
        if (iVar5 < 0) {
          uVar8 = *(uint *)(param_4 + 0x3c);
          if ((uVar8 & 0x80) == 0) {
            printf(s_Openssl_LK__Removed_rand_depende_8f66bc30);
            ERR_put_error(4,0x65,0x44,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,0x222);
            iVar2 = -1;
          }
          else {
            if (((uVar8 & 0x20) == 0) &&
               ((((*(int *)(param_4 + 0x1c) == 0 || (*(int *)(param_4 + 0x20) == 0)) ||
                 (*(int *)(param_4 + 0x24) == 0)) ||
                ((*(int *)(param_4 + 0x28) == 0 || (*(int *)(param_4 + 0x2c) == 0)))))) {
              if ((uVar8 & 0x100) == 0) {
                puVar7 = *(undefined4 **)(param_4 + 0x18);
                puVar10 = &local_40;
                local_40 = *puVar7;
                local_3c = puVar7[1];
                local_38 = puVar7[2];
                local_34 = puVar7[3];
                local_30 = local_30 & 1 | puVar7[4] & 0xfffffffe | 6;
              }
              else {
                puVar10 = *(undefined4 **)(param_4 + 0x18);
              }
              if (((uVar8 & 2) != 0) &&
                 (iVar5 = BN_MONT_CTX_set_locked(param_4 + 0x40,9,*(undefined4 *)(param_4 + 0x10),iVar1),
                 iVar5 == 0)) goto LAB_8f64a384;
              iVar2 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                                (iVar3,iVar2,puVar10,*(undefined4 *)(param_4 + 0x10),iVar1,
                                 *(undefined4 *)(param_4 + 0x40));
            }
            else {
              iVar2 = (**(code **)(*(int *)(param_4 + 8) + 0x14))(iVar3,iVar2,param_4,iVar1);
            }
            if (iVar2 == 0) goto LAB_8f64a384;
            uVar6 = BN_bn2bin(iVar3,iVar4);
            if (param_5 == 1) {
              iVar2 = RSA_padding_check_PKCS1_type_2(param_3,iVar9,iVar4,uVar6,iVar9);
            }
            else {
              if (param_5 != 3) {
                iVar2 = -1;
                ERR_put_error(4,0x65,0x76,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,0x266);
                goto LAB_8f64a2a4;
              }
              iVar2 = RSA_padding_check_none(param_3,iVar9,iVar4,uVar6,iVar9);
            }
            if (iVar2 < 0) {
              ERR_put_error(4,0x65,0x72,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,0x26a);
            }
          }
        }
        else {
          iVar2 = -1;
          ERR_put_error(4,0x65,0x84,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,0x214);
        }
      }
    }
LAB_8f64a2a4:
    BN_CTX_end(iVar1);
    BN_CTX_free(iVar1);
  }
  OPENSSL_cleanse(iVar4,iVar9);
  CRYPTO_free(iVar4);
LAB_8f64a2c8:
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}



/* 0x8f64a4c0 | 996 bytes | RSA_eay_private_encrypt | matched */
void RSA_eay_private_encrypt(param_1, param_2, param_3, param_4, param_5)
undefined4 param_1; undefined4 param_2; undefined1 * param_3; int param_4; int param_5;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar10;
  undefined4 *local_4c;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  int local_2c;
  undefined1 *puVar9;
  
  local_2c = iRam8f69d50c;
  iVar1 = BN_CTX_new();
  if (iVar1 == 0) {
    iVar3 = -1;
    goto LAB_8f64a5bc;
  }
  BN_CTX_start();
  iVar2 = BN_CTX_get(iVar1);
  BN_CTX_get(iVar1);
  iVar3 = BN_CTX_get(iVar1);
  iVar4 = BN_num_bits(*(undefined4 *)(param_4 + 0x10));
  iVar10 = iVar4 + 7;
  if (iVar10 < 0) {
    iVar10 = iVar4 + 0xe;
  }
  iVar10 = iVar10 >> 3;
  iVar4 = CRYPTO_malloc(iVar10,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,0x176);
  if ((iVar3 == 0 || iVar2 == 0) || (iVar4 == 0)) {
    iVar3 = -1;
    ERR_put_error(4,0x66,0x41,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,0x179);
    BN_CTX_end(iVar1);
    BN_CTX_free(iVar1);
    if (iVar4 == 0) goto LAB_8f64a5bc;
  }
  else {
    if (param_5 == 3) {
      iVar5 = RSA_padding_add_none(iVar4,iVar10,param_2,param_1);
LAB_8f64a5e8:
      if ((iVar5 < 1) || (iVar5 = BN_bin2bn(iVar4,iVar10,iVar2), iVar5 == 0)) {
LAB_8f64a750:
        iVar3 = -1;
      }
      else {
        iVar5 = BN_ucmp(iVar2,*(undefined4 *)(param_4 + 0x10));
        if (iVar5 < 0) {
          uVar7 = *(uint *)(param_4 + 0x3c);
          if ((uVar7 & 0x80) == 0) {
            printf(s_Openssl_LK__Removed_rand_depende_8f66bc30);
            ERR_put_error(4,0x66,0x44,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,0x1a2);
            iVar3 = -1;
          }
          else {
            if (((uVar7 & 0x20) == 0) &&
               ((((*(int *)(param_4 + 0x1c) == 0 || (*(int *)(param_4 + 0x20) == 0)) ||
                 (*(int *)(param_4 + 0x24) == 0)) ||
                ((*(int *)(param_4 + 0x28) == 0 || (*(int *)(param_4 + 0x2c) == 0)))))) {
              if ((uVar7 & 0x100) == 0) {
                local_4c = &local_40;
                BN_init();
                puVar6 = *(undefined4 **)(param_4 + 0x18);
                uVar7 = *(uint *)(param_4 + 0x3c);
                local_40 = *puVar6;
                local_3c = puVar6[1];
                local_38 = puVar6[2];
                local_34 = puVar6[3];
                local_30 = local_30 & 1 | puVar6[4] & 0xfffffffe | 6;
              }
              else {
                local_4c = *(undefined4 **)(param_4 + 0x18);
              }
              if (((uVar7 & 2) != 0) &&
                 (iVar5 = BN_MONT_CTX_set_locked(param_4 + 0x40,9,*(undefined4 *)(param_4 + 0x10),iVar1),
                 iVar5 == 0)) goto LAB_8f64a750;
              iVar5 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                                (iVar3,iVar2,local_4c,*(undefined4 *)(param_4 + 0x10),iVar1,
                                 *(undefined4 *)(param_4 + 0x40));
            }
            else {
              iVar5 = (**(code **)(*(int *)(param_4 + 8) + 0x14))(iVar3,iVar2,param_4,iVar1);
            }
            if (iVar5 == 0) goto LAB_8f64a750;
            if (param_5 == 5) {
              BN_sub(iVar2,*(undefined4 *)(param_4 + 0x10),iVar3);
              iVar5 = BN_cmp(iVar3,iVar2);
              if (iVar5 != 0) {
                iVar3 = iVar2;
              }
            }
            iVar2 = BN_num_bits(iVar3);
            iVar5 = iVar2 + 7;
            if (iVar5 < 0) {
              iVar5 = iVar2 + 0xe;
            }
            iVar2 = BN_bn2bin(iVar3,param_3 + (iVar10 - (iVar5 >> 3)));
            iVar3 = iVar10;
            if (0 < iVar10 - iVar2) {
              puVar9 = param_3;
              do {
                puVar8 = puVar9 + 1;
                *puVar9 = 0;
                puVar9 = puVar8;
              } while (puVar8 != param_3 + (iVar10 - iVar2));
            }
          }
        }
        else {
          ERR_put_error(4,0x66,0x84,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,0x194);
          iVar3 = -1;
        }
      }
    }
    else {
      if (param_5 == 5) {
        iVar5 = RSA_padding_add_X931(iVar4,iVar10,param_2,param_1);
        goto LAB_8f64a5e8;
      }
      if (param_5 == 1) {
        iVar5 = RSA_padding_add_PKCS1_type_1(iVar4,iVar10,param_2,param_1);
        goto LAB_8f64a5e8;
      }
      ERR_put_error(4,0x66,0x76,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,0x18a);
      iVar3 = -1;
    }
    BN_CTX_end(iVar1);
    BN_CTX_free(iVar1);
  }
  OPENSSL_cleanse(iVar4,iVar10);
  CRYPTO_free(iVar4);
LAB_8f64a5bc:
  if (local_2c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}



/* 0x8f64a8a4 | 928 bytes | RSA_eay_public_decrypt | matched */
void RSA_eay_public_decrypt(param_1, param_2, param_3, param_4, param_5)
int param_1; undefined4 param_2; undefined4 param_3; int param_4; int param_5;
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  
  iVar1 = iRam8f69d50c;
  iVar2 = BN_num_bits(*(undefined4 *)(param_4 + 0x10));
  if (0x4000 < iVar2) {
    ERR_put_error(4,0x67,0x69,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,0x286);
    iVar2 = -1;
    goto LAB_8f64aa6c;
  }
  iVar2 = BN_ucmp(*(undefined4 *)(param_4 + 0x10),*(undefined4 *)(param_4 + 0x14));
  if (iVar2 < 1) {
    uVar7 = 0x28c;
  }
  else {
    iVar2 = BN_num_bits(*(undefined4 *)(param_4 + 0x10));
    if ((iVar2 < 0xc01) || (iVar2 = BN_num_bits(*(undefined4 *)(param_4 + 0x14)), iVar2 < 0x41)) {
      iVar3 = BN_CTX_new();
      if (iVar3 == 0) {
LAB_8f64aa84:
        iVar2 = -1;
      }
      else {
        BN_CTX_start();
        iVar2 = BN_CTX_get(iVar3);
        puVar4 = (undefined4 *)BN_CTX_get(iVar3);
        iVar5 = BN_num_bits(*(undefined4 *)(param_4 + 0x10));
        iVar8 = iVar5 + 7;
        if (iVar8 < 0) {
          iVar8 = iVar5 + 0xe;
        }
        iVar8 = iVar8 >> 3;
        iVar5 = CRYPTO_malloc(iVar8,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,0x29f);
        if ((puVar4 == (undefined4 *)0x0 || iVar2 == 0) || (iVar5 == 0)) {
          ERR_put_error(4,0x67,0x41,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,0x2a2);
          BN_CTX_end(iVar3);
          BN_CTX_free(iVar3);
          if (iVar5 == 0) goto LAB_8f64aa84;
          iVar2 = -1;
        }
        else {
          if (iVar8 < param_1) {
            iVar2 = -1;
            ERR_put_error(4,0x67,0x6c,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,0x2aa);
          }
          else {
            iVar6 = BN_bin2bn(param_2,param_1,iVar2);
            if (iVar6 == 0) {
LAB_8f64ab08:
              iVar2 = -1;
            }
            else {
              iVar6 = BN_ucmp(iVar2,*(undefined4 *)(param_4 + 0x10));
              if (iVar6 < 0) {
                if ((((*(uint *)(param_4 + 0x3c) & 2) != 0) &&
                    (iVar6 = BN_MONT_CTX_set_locked(param_4 + 0x40,9,*(undefined4 *)(param_4 + 0x10),iVar3),
                    iVar6 == 0)) ||
                   (iVar2 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                                      (puVar4,iVar2,*(undefined4 *)(param_4 + 0x14),
                                       *(undefined4 *)(param_4 + 0x10),iVar3,
                                       *(undefined4 *)(param_4 + 0x40)), iVar2 == 0))
                goto LAB_8f64ab08;
                if (param_5 == 5) {
                  if ((*(uint *)*puVar4 & 0xf) != 0xc) {
                    BN_sub(puVar4,*(undefined4 *)(param_4 + 0x10),puVar4);
                  }
                  uVar7 = BN_bn2bin(puVar4,iVar5);
                  iVar2 = RSA_padding_check_X931(param_3,iVar8,iVar5,uVar7,iVar8);
                }
                else {
                  uVar7 = BN_bn2bin(puVar4,iVar5);
                  if (param_5 == 1) {
                    iVar2 = RSA_padding_check_PKCS1_type_1(param_3,iVar8,iVar5,uVar7,iVar8);
                  }
                  else {
                    if (param_5 != 3) {
                      iVar2 = -1;
                      ERR_put_error(4,0x67,0x76,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,0x2cf);
                      goto LAB_8f64a9cc;
                    }
                    iVar2 = RSA_padding_check_none(param_3,iVar8,iVar5,uVar7,iVar8);
                  }
                }
                if (iVar2 < 0) {
                  ERR_put_error(4,0x67,0x72,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,0x2d3);
                }
              }
              else {
                iVar2 = -1;
                ERR_put_error(4,0x67,0x84,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,0x2b2);
              }
            }
          }
LAB_8f64a9cc:
          BN_CTX_end(iVar3);
          BN_CTX_free(iVar3);
        }
        OPENSSL_cleanse(iVar5,iVar8);
        CRYPTO_free(iVar5);
      }
      goto LAB_8f64aa6c;
    }
    uVar7 = 0x295;
  }
  ERR_put_error(4,0x67,0x65,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,uVar7);
  iVar2 = -1;
LAB_8f64aa6c:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}



/* 0x8f64ac44 | 800 bytes | RSA_eay_public_encrypt | matched */
void RSA_eay_public_encrypt(param_1, param_2, param_3, param_4, param_5)
undefined4 param_1; undefined4 param_2; undefined1 * param_3; int param_4; int param_5;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int iVar10;
  undefined1 *puVar9;
  
  iVar1 = iRam8f69d50c;
  iVar2 = BN_num_bits(*(undefined4 *)(param_4 + 0x10));
  if (0x4000 < iVar2) {
    ERR_put_error(4,0x68,0x69,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,0xa3);
    iVar2 = -1;
    goto LAB_8f64ae18;
  }
  iVar2 = BN_ucmp(*(undefined4 *)(param_4 + 0x10),*(undefined4 *)(param_4 + 0x14));
  if (iVar2 < 1) {
    uVar7 = 0xa9;
  }
  else {
    iVar2 = BN_num_bits(*(undefined4 *)(param_4 + 0x10));
    if ((iVar2 < 0xc01) || (iVar2 = BN_num_bits(*(undefined4 *)(param_4 + 0x14)), iVar2 < 0x41)) {
      iVar3 = BN_CTX_new();
      if (iVar3 == 0) {
LAB_8f64ae30:
        iVar2 = -1;
        goto LAB_8f64ae18;
      }
      BN_CTX_start();
      iVar2 = BN_CTX_get(iVar3);
      iVar4 = BN_CTX_get(iVar3);
      iVar5 = BN_num_bits(*(undefined4 *)(param_4 + 0x10));
      iVar10 = iVar5 + 7;
      if (iVar10 < 0) {
        iVar10 = iVar5 + 0xe;
      }
      iVar10 = iVar10 >> 3;
      iVar5 = CRYPTO_malloc(iVar10,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,0xbc);
      if ((iVar4 == 0 || iVar2 == 0) || (iVar5 == 0)) {
        ERR_put_error(4,0x68,0x41,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,0xbf);
        BN_CTX_end(iVar3);
        BN_CTX_free(iVar3);
        if (iVar5 == 0) goto LAB_8f64ae30;
        iVar2 = -1;
      }
      else {
        if (param_5 == 1) {
          iVar6 = RSA_padding_add_PKCS1_type_2(iVar5,iVar10,param_2,param_1);
LAB_8f64ad30:
          if ((iVar6 < 1) || (iVar6 = BN_bin2bn(iVar5,iVar10,iVar2), iVar6 == 0)) {
LAB_8f64ae70:
            iVar2 = -1;
          }
          else {
            iVar6 = BN_ucmp(iVar2,*(undefined4 *)(param_4 + 0x10));
            if (iVar6 < 0) {
              if ((((*(uint *)(param_4 + 0x3c) & 2) != 0) &&
                  (iVar6 = BN_MONT_CTX_set_locked(param_4 + 0x40,9,*(undefined4 *)(param_4 + 0x10),iVar3),
                  iVar6 == 0)) ||
                 (iVar2 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                                    (iVar4,iVar2,*(undefined4 *)(param_4 + 0x14),
                                     *(undefined4 *)(param_4 + 0x10),iVar3,
                                     *(undefined4 *)(param_4 + 0x40)), iVar2 == 0))
              goto LAB_8f64ae70;
              iVar2 = BN_num_bits(iVar4);
              iVar6 = iVar2 + 7;
              if (iVar6 < 0) {
                iVar6 = iVar2 + 0xe;
              }
              iVar4 = BN_bn2bin(iVar4,param_3 + (iVar10 - (iVar6 >> 3)));
              iVar2 = iVar10;
              if (0 < iVar10 - iVar4) {
                puVar9 = param_3;
                do {
                  puVar8 = puVar9 + 1;
                  *puVar9 = 0;
                  puVar9 = puVar8;
                } while (puVar8 != param_3 + (iVar10 - iVar4));
              }
            }
            else {
              ERR_put_error(4,0x68,0x84,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,0xe2);
              iVar2 = -1;
            }
          }
        }
        else {
          if (param_5 == 3) {
            iVar6 = RSA_padding_add_none(iVar5,iVar10,param_2,param_1);
            goto LAB_8f64ad30;
          }
          ERR_put_error(4,0x68,0x76,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,0xd8);
          iVar2 = -1;
        }
        BN_CTX_end(iVar3);
        BN_CTX_free(iVar3);
      }
      OPENSSL_cleanse(iVar5,iVar10);
      CRYPTO_free(iVar5);
      goto LAB_8f64ae18;
    }
    uVar7 = 0xb2;
  }
  ERR_put_error(4,0x68,0x65,s_lib_openssl_crypto_rsa_rsa_eay_c_8f66bc0c,uVar7);
  iVar2 = -1;
LAB_8f64ae18:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}




