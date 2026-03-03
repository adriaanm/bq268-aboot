/* Decompiled from stock aboot.bin — lib/openssl/crypto/bn/bn_gcd.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/bn/bn_gcd.c
 */

/* 0x8f6415cc | 2456 bytes | BN_mod_inverse | matched */
undefined4 BN_mod_inverse(param_1, param_2, param_3, param_4)
int param_1; int param_2; undefined4 * param_3; undefined4 param_4;
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int local_6c;
  undefined4 *local_5c;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  uint local_30;
  int local_2c;
  
  local_2c = iRam8f69d50c;
  local_6c = param_1;
  if (((*(uint *)(param_2 + 0x10) & 4) == 0) && ((param_3[4] & 4) == 0)) {
    BN_CTX_start(param_4);
    puVar2 = (undefined4 *)BN_CTX_get(param_4);
    puVar6 = (undefined4 *)BN_CTX_get(param_4);
    puVar3 = (undefined4 *)BN_CTX_get(param_4);
    puVar9 = (undefined4 *)BN_CTX_get(param_4);
    puVar4 = (undefined4 *)BN_CTX_get(param_4);
    local_5c = (undefined4 *)BN_CTX_get(param_4);
    iVar7 = BN_CTX_get(param_4);
    if (iVar7 == 0) {
      local_6c = 0;
      goto LAB_8f641804;
    }
    if ((param_1 != 0) || (local_6c = BN_new(), local_6c != 0)) {
      BN_set_word(puVar3,1);
      BN_set_word(local_5c,0);
      iVar8 = BN_copy(puVar6,param_2);
      if (((iVar8 == 0) || (iVar8 = BN_copy(puVar2,param_3), iVar8 == 0)) ||
         (((puVar2[3] = 0, puVar6[3] != 0 || (iVar8 = BN_ucmp(puVar6,puVar2), -1 < iVar8)) &&
          (iVar8 = BN_nnmod(puVar6,puVar6,puVar2,param_4), iVar8 == 0)))) goto LAB_8f641804;
      if (((0 < (int)param_3[1]) && ((*(uint *)*param_3 & 1) != 0)) &&
         (iVar8 = BN_num_bits(param_3), iVar8 < 0x801)) {
        while( true ) {
          if (puVar6[1] == 0) goto LAB_8f641ef8;
          iVar7 = 0;
          while (iVar8 = BN_is_bit_set(puVar6,iVar7), iVar8 == 0) {
            iVar7 = iVar7 + 1;
            if ((((0 < (int)puVar3[1]) && ((*(uint *)*puVar3 & 1) != 0)) &&
                (iVar8 = BN_uadd(puVar3,puVar3,param_3), iVar8 == 0)) ||
               (iVar8 = BN_rshift1(puVar3,puVar3), iVar8 == 0)) goto LAB_8f641804;
          }
          if ((iVar7 != 0) && (iVar7 = BN_rshift(puVar6,puVar6,iVar7), iVar7 == 0)) break;
          iVar7 = 0;
          while (iVar8 = BN_is_bit_set(puVar2,iVar7), iVar8 == 0) {
            iVar7 = iVar7 + 1;
            if ((((0 < (int)local_5c[1]) && ((*(uint *)*local_5c & 1) != 0)) &&
                (iVar8 = BN_uadd(local_5c,local_5c,param_3), iVar8 == 0)) ||
               (iVar8 = BN_rshift1(local_5c,local_5c), iVar8 == 0)) goto LAB_8f641804;
          }
          if ((iVar7 != 0) && (iVar7 = BN_rshift(puVar2,puVar2,iVar7), iVar7 == 0)) break;
          iVar7 = BN_ucmp(puVar6,puVar2);
          if (iVar7 < 0) {
            iVar7 = BN_uadd(local_5c,local_5c,puVar3);
            if (iVar7 == 0) break;
            iVar7 = BN_usub(puVar2,puVar2,puVar6);
          }
          else {
            iVar7 = BN_uadd(puVar3,puVar3,local_5c);
            if (iVar7 == 0) break;
            iVar7 = BN_usub(puVar6,puVar6,puVar2);
          }
          if (iVar7 == 0) break;
        }
        goto LAB_8f641804;
      }
      if (puVar6[1] == 0) {
LAB_8f641ef8:
        iVar7 = BN_sub(local_5c,param_3,local_5c);
        if (iVar7 == 0) goto LAB_8f641804;
      }
      else {
        iVar8 = -1;
        puVar12 = puVar2;
        puVar13 = local_5c;
        do {
          local_5c = puVar3;
          puVar2 = puVar6;
          puVar3 = puVar12;
          iVar10 = BN_num_bits(puVar3);
          iVar11 = BN_num_bits(puVar2);
          if (iVar10 == iVar11) {
LAB_8f641b10:
            iVar10 = BN_set_word(puVar9,1);
            if ((iVar10 == 0) || (iVar10 = BN_sub(puVar4,puVar3,puVar2), iVar10 == 0))
            goto LAB_8f641804;
            iVar10 = puVar9[1];
          }
          else {
            iVar10 = BN_num_bits(puVar3);
            iVar11 = BN_num_bits(puVar2);
            if (iVar10 == iVar11 + 1) {
              iVar10 = BN_lshift1(iVar7,puVar2);
              if (iVar10 == 0) goto LAB_8f641804;
              iVar10 = BN_ucmp(puVar3,iVar7);
              if (iVar10 < 0) goto LAB_8f641b10;
              iVar10 = BN_sub(puVar4,puVar3,iVar7);
              if ((iVar10 == 0) || (iVar10 = BN_add(puVar9,iVar7,puVar2), iVar10 == 0))
              goto LAB_8f641804;
              iVar10 = BN_ucmp(puVar3,puVar9);
              if (iVar10 < 0) {
                iVar10 = BN_set_word(puVar9,2);
              }
              else {
                iVar10 = BN_set_word(puVar9,3);
                if (iVar10 == 0) goto LAB_8f641804;
                iVar10 = BN_sub(puVar4,puVar4,puVar2);
              }
            }
            else {
              iVar10 = BN_div(puVar9,puVar4,puVar3,puVar2,param_4);
            }
            if (iVar10 == 0) goto LAB_8f641804;
            iVar10 = puVar9[1];
          }
          if (iVar10 == 1) {
            iVar10 = *(int *)*puVar9;
            if (iVar10 != 1) {
              if (iVar10 == 2) {
                if (puVar9[3] != 0) goto LAB_8f641b68;
                iVar10 = BN_lshift1(puVar3,local_5c);
              }
              else if ((iVar10 == 4) && (puVar9[3] == 0)) {
                iVar10 = BN_lshift(puVar3,local_5c,2);
              }
              else {
LAB_8f641b68:
                iVar10 = BN_copy(puVar3,local_5c);
                if (iVar10 == 0) goto LAB_8f641804;
                iVar10 = BN_mul_word(puVar3,*(undefined4 *)*puVar9);
              }
              if (iVar10 != 0) goto LAB_8f641ab4;
              goto LAB_8f641804;
            }
            if (puVar9[3] != 0) goto LAB_8f641b68;
            iVar10 = BN_add(puVar3,local_5c,puVar13);
          }
          else {
            iVar10 = BN_mul(puVar3,puVar9,local_5c,param_4);
            if (iVar10 == 0) goto LAB_8f641804;
LAB_8f641ab4:
            iVar10 = BN_add(puVar3,puVar3,puVar13);
          }
          if (iVar10 == 0) goto LAB_8f641804;
          piVar1 = puVar4 + 1;
          iVar8 = -iVar8;
          puVar12 = puVar2;
          puVar6 = puVar4;
          puVar4 = puVar13;
          puVar13 = local_5c;
        } while (*piVar1 != 0);
        if (iVar8 == -1) goto LAB_8f641ef8;
      }
      if (((puVar2[1] != 1) || (*(int *)*puVar2 != 1)) || (puVar2[3] != 0)) {
        ERR_put_error(3,0x6e,0x6c,s_lib_openssl_crypto_bn_bn_gcd_c_8f65e77c,0x1eb);
        goto LAB_8f641804;
      }
LAB_8f641bc8:
      if ((local_5c[3] == 0) && (iVar7 = BN_ucmp(local_5c,param_3), iVar7 < 0)) {
        iVar7 = BN_copy(local_6c,local_5c);
      }
      else {
        iVar7 = BN_nnmod(local_6c,local_5c,param_3,param_4);
      }
      if (iVar7 != 0) goto LAB_8f641818;
      goto LAB_8f641804;
    }
  }
  else {
    BN_CTX_start(param_4);
    puVar2 = (undefined4 *)BN_CTX_get(param_4);
    puVar3 = (undefined4 *)BN_CTX_get(param_4);
    puVar4 = (undefined4 *)BN_CTX_get(param_4);
    uVar5 = BN_CTX_get(param_4);
    puVar6 = (undefined4 *)BN_CTX_get(param_4);
    local_5c = (undefined4 *)BN_CTX_get(param_4);
    iVar7 = BN_CTX_get(param_4);
    if (iVar7 == 0) {
      local_6c = 0;
      goto LAB_8f641804;
    }
    if ((param_1 == 0) && (local_6c = BN_new(), local_6c == 0)) goto LAB_8f641a18;
    BN_set_word(puVar4,1);
    BN_set_word(local_5c,0);
    iVar7 = BN_copy(puVar3,param_2);
    if ((iVar7 == 0) || (iVar7 = BN_copy(puVar2,param_3), iVar7 == 0)) goto LAB_8f641804;
    puVar2[3] = 0;
    iVar7 = puVar3[3];
    if (iVar7 == 0) {
      iVar7 = BN_ucmp(puVar3,puVar2);
      if (-1 < iVar7) {
        iVar7 = puVar3[3];
        goto LAB_8f6416dc;
      }
    }
    else {
LAB_8f6416dc:
      local_40 = *puVar3;
      local_38 = puVar3[2];
      local_3c = puVar3[1];
      local_30 = local_30 & 1 | puVar3[4] & 0xfffffffe | 6;
      local_34 = iVar7;
      iVar7 = BN_nnmod(puVar3,&local_40,puVar2,param_4);
      if (iVar7 == 0) goto LAB_8f641804;
    }
    if (puVar3[1] == 0) {
LAB_8f641d8c:
      iVar7 = BN_sub(local_5c,param_3,local_5c);
      if (iVar7 != 0) goto LAB_8f641ba0;
    }
    else {
      iVar7 = -1;
      puVar9 = local_5c;
      puVar12 = puVar2;
      do {
        local_5c = puVar4;
        puVar2 = puVar3;
        puVar3 = puVar6;
        local_54 = *puVar12;
        local_50 = puVar12[1];
        local_4c = puVar12[2];
        local_44 = local_44 & 1 | puVar12[4] & 0xfffffffe | 6;
        local_48 = puVar12[3];
        iVar8 = BN_div(uVar5,puVar3,&local_54,puVar2,param_4);
        if (((iVar8 == 0) || (iVar8 = BN_mul(puVar12,uVar5,local_5c,param_4), iVar8 == 0)) ||
           (iVar8 = BN_add(puVar12,puVar12,puVar9), iVar8 == 0)) goto LAB_8f641804;
        iVar7 = -iVar7;
        puVar6 = puVar9;
        puVar4 = puVar12;
        puVar9 = local_5c;
        puVar12 = puVar2;
      } while (puVar3[1] != 0);
      if (iVar7 == -1) goto LAB_8f641d8c;
LAB_8f641ba0:
      if (((puVar2[1] == 1) && (*(int *)*puVar2 == 1)) && (puVar2[3] == 0)) goto LAB_8f641bc8;
      ERR_put_error(3,0x8b,0x6c,s_lib_openssl_crypto_bn_bn_gcd_c_8f65e77c,0x285);
    }
LAB_8f641804:
    if (param_1 != 0) {
      local_6c = 0;
      goto LAB_8f641818;
    }
  }
LAB_8f641a18:
  iVar7 = local_6c;
  local_6c = 0;
  BN_free(iVar7);
LAB_8f641818:
  BN_CTX_end(param_4);
  if (local_2c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_6c);
}



