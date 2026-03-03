/* Decompiled from stock aboot.bin — lib/openssl/crypto/rsa/rsa_ameth.c
 * 7 functions (7 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/rsa/rsa_ameth.c
 */

/* 0x8f6493dc | 208 bytes | rsa_pkey_ctrl | matched */
void rsa_pkey_ctrl(param_1, param_2, param_3, param_4)
undefined4 param_1; int param_2; int param_3; undefined4 * param_4;
{
  int iVar1;
  undefined4 uVar2;
  int local_18;
  int local_14;
  
  local_18 = 0;
  local_14 = iRam8f69d50c;
  if (param_2 == 2) {
    if (param_3 == 0) {
      PKCS7_RECIP_INFO_get0_alg(param_4,&local_18);
LAB_8f649464:
      iVar1 = local_18;
      if (local_18 != 0) {
        uVar2 = OBJ_nid2obj(6);
        X509_ALGOR_set0(iVar1,uVar2,5,0);
        uVar2 = 1;
        goto LAB_8f649418;
      }
    }
  }
  else {
    if (param_2 == 3) {
      uVar2 = 1;
      *param_4 = 0x40;
      goto LAB_8f649418;
    }
    if (param_2 != 1) {
      uVar2 = 0xfffffffe;
      goto LAB_8f649418;
    }
    if (param_3 == 0) {
      PKCS7_SIGNER_INFO_get0_algs(param_4,0,0,&local_18);
      goto LAB_8f649464;
    }
  }
  uVar2 = 1;
LAB_8f649418:
  if (local_14 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



/* 0x8f649564 | 156 bytes | rsa_pub_encode | matched */
void rsa_pub_encode(param_1, param_2)
undefined4 param_1; int param_2;
{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  int local_1c;
  
  uVar2 = 0;
  local_20 = 0;
  local_1c = iRam8f69d50c;
  iVar1 = i2d_RSAPrivateKey(*(undefined4 *)(param_2 + 0x14),&local_20);
  if (0 < iVar1) {
    uVar2 = OBJ_nid2obj(6);
    iVar1 = X509_PUBKEY_set0_param(param_1,uVar2,5,0,local_20,iVar1);
    if (iVar1 == 0) {
      CRYPTO_free(local_20);
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  if (local_1c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



/* 0x8f649600 | 132 bytes | old_rsa_priv_decode | matched */
void old_rsa_priv_decode(param_1)
undefined4 param_1;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = d2i_RSAPrivateKey(0);
  if (iVar2 == 0) {
    ERR_put_error(4,0x93,4,s_lib_openssl_crypto_rsa_rsa_ameth_8f66b9b8,0x73);
  }
  else {
    EVP_PKEY_assign(param_1,6,iVar2);
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2 != 0);
}



/* 0x8f649684 | 104 bytes | rsa_priv_decode | matched */
void rsa_priv_decode(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  int iVar1;
  undefined1 auStack_1c [4];
  undefined4 local_18;
  int local_14;
  
  local_14 = iRam8f69d50c;
  iVar1 = PKCS8_pkey_get0(0,auStack_1c,&local_18,0,param_2);
  if (iVar1 != 0) {
    old_rsa_priv_decode(param_1,auStack_1c,local_18);
  }
  if (local_14 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f6496ec | 188 bytes | rsa_priv_encode | matched */
void rsa_priv_encode(param_1, param_2)
undefined4 param_1; int param_2;
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  int local_1c;
  
  local_20 = 0;
  local_1c = iRam8f69d50c;
  iVar1 = i2d_RSAPrivateKey(*(undefined4 *)(param_2 + 0x14),&local_20);
  if (iVar1 < 1) {
    uVar2 = 0x87;
  }
  else {
    uVar2 = OBJ_nid2obj(6);
    iVar1 = PKCS8_pkey_set0(param_1,uVar2,0,5,0,local_20,iVar1);
    if (iVar1 != 0) {
      uVar3 = 1;
      goto LAB_8f649764;
    }
    uVar2 = 0x8e;
  }
  uVar3 = 0;
  ERR_put_error(4,0x8a,0x41,s_lib_openssl_crypto_rsa_rsa_ameth_8f66b9b8,uVar2);
LAB_8f649764:
  if (local_1c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}



/* 0x8f6497a8 | 120 bytes | rsa_pub_cmp | matched */
void rsa_pub_cmp(param_1, param_2)
int param_1; int param_2;
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = iRam8f69d50c;
  iVar2 = BN_cmp(*(undefined4 *)(*(int *)(param_2 + 0x14) + 0x10),
                       *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x10));
  if (iVar2 == 0) {
    uVar3 = BN_cmp(*(undefined4 *)(*(int *)(param_2 + 0x14) + 0x14),
                         *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14));
    iVar2 = 1 - uVar3;
    if (1 < uVar3) {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = 0;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}



/* 0x8f649820 | 176 bytes | rsa_pub_decode | matched */
void rsa_pub_decode(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [4];
  undefined4 local_18;
  int local_14;
  
  local_14 = iRam8f69d50c;
  iVar1 = X509_PUBKEY_get0_param(0,auStack_1c,&local_18,0,param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = d2i_RSAPrivateKey(0,auStack_1c,local_18);
    if (iVar1 == 0) {
      ERR_put_error(4,0x8b,4,s_lib_openssl_crypto_rsa_rsa_ameth_8f66b9b8,0x5e);
      uVar2 = 0;
    }
    else {
      EVP_PKEY_assign(param_1,6,iVar1);
      uVar2 = 1;
    }
  }
  if (local_14 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



