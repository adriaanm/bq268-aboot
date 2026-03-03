/* Decompiled from stock aboot.bin — lib/openssl/crypto/rsa/rsa_sign.c
 * 3 functions (3 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/rsa/rsa_sign.c
 */

/* 0x8f64b8fc | 628 bytes | RSA_sign | matched */
void RSA_sign(param_1, param_2, param_3, param_4, param_5, param_6)
int param_1; int param_2; int param_3; undefined4 param_4; int * param_5; int param_6;
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int *local_54;
  int *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44 [2];
  int local_3c [2];
  int local_34;
  int local_2c;
  
  local_2c = iRam8f69d50c;
  if (((*(uint *)(param_6 + 0x3c) & 0x40) != 0) &&
     (pcVar5 = *(code **)(*(int *)(param_6 + 8) + 0x2c), pcVar5 != (code *)0x0)) {
    uVar1 = (*pcVar5)();
    goto LAB_8f64b958;
  }
  if (param_1 == 0x72) {
    if (param_3 != 0x24) {
      uVar1 = 0;
      ERR_put_error(4,0x75,0x83,s_lib_openssl_crypto_rsa_rsa_sign__8f66bd1c,0x59);
      goto LAB_8f64b958;
    }
    iVar3 = RSA_size(param_6);
    if (iVar3 + -0xb < 0x24) {
LAB_8f64bab0:
      uVar1 = 0;
      ERR_put_error(4,0x75,0x70,s_lib_openssl_crypto_rsa_rsa_sign__8f66bd1c,0x78);
      goto LAB_8f64b958;
    }
    iVar4 = 0;
    iVar2 = 0x24;
  }
  else {
    local_54 = local_44;
    local_44[0] = OBJ_nid2obj(param_1);
    if (*local_54 == 0) {
      ERR_put_error(4,0x75,0x75,s_lib_openssl_crypto_rsa_rsa_sign__8f66bd1c,99);
      uVar1 = 0;
      goto LAB_8f64b958;
    }
    if (*(int *)(*local_54 + 0xc) == 0) {
      ERR_put_error(4,0x75,0x74,s_lib_openssl_crypto_rsa_rsa_sign__8f66bd1c,0x68);
      uVar1 = 0;
      goto LAB_8f64b958;
    }
    local_48 = 0;
    local_54[1] = (int)&local_4c;
    local_50 = local_3c;
    local_4c = 5;
    local_3c[0] = param_3;
    local_34 = param_2;
    iVar2 = i2d_RSAPrivateKey(&local_54,0);
    iVar3 = RSA_size(param_6);
    if (iVar3 + -0xb < iVar2) goto LAB_8f64bab0;
    iVar4 = CRYPTO_malloc(iVar3 + 1,s_lib_openssl_crypto_rsa_rsa_sign__8f66bd1c,0x7c);
    if (iVar4 == 0) {
      ERR_put_error(4,0x75,0x41,s_lib_openssl_crypto_rsa_rsa_sign__8f66bd1c,0x7f);
      uVar1 = 0;
      goto LAB_8f64b958;
    }
    i2d_RSAPrivateKey(&local_54);
    param_2 = iVar4;
  }
  iVar2 = RSA_private_encrypt(iVar2,param_2,param_4,param_6,1);
  if (0 < iVar2) {
    *param_5 = iVar2;
  }
  uVar1 = (uint)(0 < iVar2);
  if (param_1 != 0x72) {
    OPENSSL_cleanse(iVar4,iVar3 + 1);
    CRYPTO_free(iVar4);
  }
LAB_8f64b958:
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}



/* 0x8f64bb70 | 960 bytes | int_rsa_verify | matched */
void int_rsa_verify(param_1, param_2, param_3, param_4, param_5, param_6, param_7, param_8)
int param_1; undefined4 param_2; int param_3; int param_4; int * param_5; undefined4 param_6; int param_7; undefined4 param_8;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  bool bVar9;
  int local_30;
  int local_2c;
  
  local_2c = iRam8f69d50c;
  iVar1 = RSA_size(param_8);
  if (iVar1 != param_7) {
    ERR_put_error(4,0x91,0x77,s_lib_openssl_crypto_rsa_rsa_sign__8f66bd1c,0x9f);
    uVar2 = 0;
    goto LAB_8f64bc0c;
  }
  bVar9 = param_1 == 0x72;
  if (bVar9 && param_4 != 0) {
    iVar1 = RSA_public_decrypt(iVar1,param_6,param_4,param_8,1);
    if (iVar1 < 1) {
      uVar2 = 0;
    }
    else {
      *param_5 = iVar1;
      uVar2 = 1;
    }
    goto LAB_8f64bc0c;
  }
  iVar3 = CRYPTO_malloc(iVar1,s_lib_openssl_crypto_rsa_rsa_sign__8f66bd1c,0xad);
  if (iVar3 == 0) {
    ERR_put_error(4,0x91,0x41,s_lib_openssl_crypto_rsa_rsa_sign__8f66bd1c,0xb0);
    uVar2 = 0;
    goto LAB_8f64bc0c;
  }
  if (param_3 != 0x24 && bVar9) {
    ERR_put_error(4,0x91,0x83,s_lib_openssl_crypto_rsa_rsa_sign__8f66bd1c,0xb4);
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
    iVar4 = RSA_public_decrypt(iVar1,param_6,iVar3,param_8,1);
    if (iVar4 < 1) {
      uVar2 = 0;
    }
    else if (bVar9) {
      if ((iVar4 != 0x24) || (iVar4 = OPENSSL_memcmp(iVar3,param_2,0x24), iVar4 != 0)) {
        uVar2 = 0;
        ERR_put_error(4,0x91,0x68,s_lib_openssl_crypto_rsa_rsa_sign__8f66bd1c,0xbe);
      }
    }
    else {
      local_30 = iVar3;
      puVar5 = (undefined4 *)d2i_RSAPrivateKey(0,&local_30,iVar4);
      uVar2 = 0;
      if (puVar5 != (undefined4 *)0x0) {
        if (local_30 == iVar3 + iVar4) {
          puVar7 = (undefined4 *)*puVar5;
          if (puVar7[1] != 0) {
            iVar4 = ASN1_TYPE_get();
            if (iVar4 != 5) {
              uVar2 = 0xd2;
              goto LAB_8f64bccc;
            }
            puVar7 = (undefined4 *)*puVar5;
          }
          iVar4 = OBJ_obj2nid(*puVar7);
          if (((iVar4 != param_1) && (iVar4 != 8 || param_1 != 4)) && (iVar4 != 7 || param_1 != 3))
          {
            ERR_put_error(4,0x91,100,s_lib_openssl_crypto_rsa_rsa_sign__8f66bd1c,0xed);
            goto LAB_8f64bce8;
          }
          if (param_4 != 0) {
            OBJ_nid2sn(param_1);
            iVar4 = EVP_PKEY_CTX_ctrl();
            if (iVar4 == 0) {
              piVar8 = (int *)puVar5[1];
              iVar4 = *piVar8;
            }
            else {
              iVar6 = EVP_MD_size();
              piVar8 = (int *)puVar5[1];
              iVar4 = *piVar8;
              if (iVar6 != iVar4) {
                uVar2 = 0;
                ERR_put_error(4,0x91,0x8f,s_lib_openssl_crypto_rsa_rsa_sign__8f66bd1c,0xf7);
                goto LAB_8f64bcec;
              }
            }
            memmove(param_4,piVar8[2],iVar4);
            uVar2 = 1;
            *param_5 = *(int *)puVar5[1];
          }
          else if ((*(int *)puVar5[1] == param_3) &&
                  (iVar4 = OPENSSL_memcmp(param_2,((int *)puVar5[1])[2],param_3), iVar4 == 0)) {
            uVar2 = 1;
          }
          else {
            uVar2 = 0;
            ERR_put_error(4,0x91,0x68,s_lib_openssl_crypto_rsa_rsa_sign__8f66bd1c,0x103);
          }
        }
        else {
          uVar2 = 0xc9;
LAB_8f64bccc:
          ERR_put_error(4,0x91,0x68,s_lib_openssl_crypto_rsa_rsa_sign__8f66bd1c,uVar2);
LAB_8f64bce8:
          uVar2 = 0;
        }
LAB_8f64bcec:
        ASN1_OCTET_STRING_free(puVar5);
      }
    }
  }
  OPENSSL_cleanse(iVar3,iVar1);
  CRYPTO_free(iVar3);
LAB_8f64bc0c:
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



/* 0x8f64bf30 | 152 bytes | RSA_verify | matched */
void RSA_verify(param_1, param_2, param_3, param_4, param_5, param_6)
undefined4 param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4; undefined4 param_5; int param_6;
{
  int iVar1;
  code *pcVar2;
  
  iVar1 = iRam8f69d50c;
  if (((*(uint *)(param_6 + 0x3c) & 0x40) == 0) ||
     (pcVar2 = *(code **)(*(int *)(param_6 + 8) + 0x30), pcVar2 == (code *)0x0)) {
    int_rsa_verify(param_1,param_2,param_3,0,0,param_4,param_5,param_6);
  }
  else {
    (*pcVar2)();
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



