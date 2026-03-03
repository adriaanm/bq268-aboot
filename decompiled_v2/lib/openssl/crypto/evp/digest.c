/* Decompiled from stock aboot.bin — lib/openssl/crypto/evp/digest.c
 * 4 functions (4 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/evp/digest.c
 */

/* 0x8f646bc0 | 336 bytes | EVP_DigestInit_ex | matched */
undefined4 EVP_DigestInit_ex(param_1, param_2)
int * param_1; int param_2;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = iRam8f69d50c;
  EVP_MD_CTX_clear_flags(param_1,2);
  iVar2 = *param_1;
  if (iVar2 != param_2) {
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x44) != 0)) {
      CRYPTO_free(param_1[3]);
    }
    *param_1 = param_2;
    if (((param_1[2] & 0x100U) == 0) && (iVar2 = *(int *)(param_2 + 0x44), iVar2 != 0)) {
      param_1[5] = *(int *)(param_2 + 0x14);
      iVar2 = CRYPTO_malloc(iVar2,s_lib_openssl_crypto_evp_digest_c_8f65eee4,0xce);
      param_1[3] = iVar2;
      if (iVar2 == 0) {
        ERR_put_error(6,0x80,0x41,s_lib_openssl_crypto_evp_digest_c_8f65eee4,0xd2);
        uVar3 = 0;
        goto LAB_8f646c70;
      }
    }
  }
  if (param_1[4] != 0) {
    uVar3 = 0;
    iVar2 = EVP_PKEY_CTX_ctrl(param_1[4],0xffffffff,0xf8,7,0,param_1);
    if (iVar2 != -2 && iVar2 < 1) goto LAB_8f646c70;
  }
  if ((param_1[2] & 0x100U) == 0) {
    uVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  }
  else {
    uVar3 = 1;
  }
LAB_8f646c70:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return 0;
}



/* 0x8f646d10 | 204 bytes | EVP_DigestFinal_ex | matched */
undefined4 EVP_DigestFinal_ex(param_1, param_2, param_3)
int * param_1; undefined4 param_2; undefined4 * param_3;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  iVar3 = *param_1;
  if (0x40 < *(int *)(iVar3 + 8)) {
    OpenSSLDie(s_lib_openssl_crypto_evp_digest_c_8f65eee4,0xfa,
                 s_ctx__gt_digest__gt_md_size__lt___EVP_MAX__8f65ef04);
    iVar3 = *param_1;
  }
  uVar2 = (**(code **)(iVar3 + 0x18))(param_1,param_2);
  iVar3 = *param_1;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(iVar3 + 8);
  }
  if (*(code **)(iVar3 + 0x20) != (code *)0x0) {
    (**(code **)(iVar3 + 0x20))(param_1);
    EVP_MD_CTX_set_flags(param_1,2);
    iVar3 = *param_1;
  }
  memset(param_1[3],0,*(undefined4 *)(iVar3 + 0x44));
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f646ddc | 236 bytes | EVP_MD_CTX_cleanup | matched */
void EVP_MD_CTX_cleanup(param_1)
int * param_1;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = *param_1;
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x20) != 0) {
      iVar2 = EVP_MD_CTX_test_flags(param_1,2);
      if (iVar2 == 0) {
        (**(code **)(*param_1 + 0x20))(param_1);
      }
      iVar2 = *param_1;
      if (iVar2 == 0) goto LAB_8f646e38;
    }
    if (((*(int *)(iVar2 + 0x44) != 0) && (param_1[3] != 0)) &&
       (iVar2 = EVP_MD_CTX_test_flags(param_1,4), iVar2 == 0)) {
      OPENSSL_cleanse(param_1[3],*(undefined4 *)(*param_1 + 0x44));
      CRYPTO_free(param_1[3]);
    }
  }
LAB_8f646e38:
  if (param_1[4] != 0) {
    EVP_PKEY_CTX_free();
  }
  memset(param_1,0,0x18);
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(1);
}



/* 0x8f646ec8 | 200 bytes | EVP_Digest | matched */
void EVP_Digest(param_1, param_2, param_3, param_4, param_5, param_6)
undefined4 param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4; undefined4 param_5; undefined4 param_6;
{
  int iVar1;
  bool bVar2;
  undefined1 auStack_3c [20];
  code *local_28;
  int local_24;
  
  local_24 = iRam8f69d50c;
  memset(auStack_3c,0,0x18);
  EVP_MD_CTX_set_flags(auStack_3c,1);
  iVar1 = EVP_DigestInit_ex(auStack_3c,param_5,param_6);
  if ((iVar1 == 0) || (iVar1 = (*local_28)(auStack_3c,param_1,param_2), iVar1 == 0)) {
    bVar2 = false;
  }
  else {
    iVar1 = EVP_DigestFinal_ex(auStack_3c,param_3,param_4);
    bVar2 = iVar1 != 0;
  }
  EVP_MD_CTX_cleanup(auStack_3c);
  if (local_24 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}



