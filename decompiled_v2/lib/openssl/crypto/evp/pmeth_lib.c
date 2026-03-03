/* Decompiled from stock aboot.bin — lib/openssl/crypto/evp/pmeth_lib.c
 * 3 functions (3 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/evp/pmeth_lib.c
 */

/* 0x8f647238 | 264 bytes | EVP_PKEY_CTX_ctrl | matched */
undefined4 EVP_PKEY_CTX_ctrl(param_1)
int param_1;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_34 [2];
  int local_2c;
  int local_24;
  
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  local_24 = iRam8f69d50c;
  if ((param_1 != 0) && ((iRam8f69d4c4 != 0 || (iVar3 = OBJ_NAME_init.part.2(), iVar3 != 0)))) {
    iVar3 = 0xb;
    local_34[0] = 1;
    local_2c = param_1;
    while (iVar1 = lh_retrieve(iRam8f69d4c4,local_34), iVar1 != 0) {
      if ((*(int *)(iVar1 + 4) == 0) || (false)) {
        uVar2 = *(undefined4 *)(iVar1 + 0xc);
        goto LAB_8f6490d4;
      }
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) break;
      local_2c = *(int *)(iVar1 + 0xc);
    }
  }
  uVar2 = 0;
LAB_8f6490d4:
  if (local_24 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}




/* 0x8f647674 | 152 bytes | EVP_PKEY_CTX_free | matched */
void EVP_PKEY_CTX_free(param_1)
int * param_1;
{
  int iVar1;
  code *pcVar2;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == (int *)0x0) {
    if (true) {
      return;
    }
  }
  else {
    if ((*param_1 != 0) && (pcVar2 = *(code **)(*param_1 + 0x10), pcVar2 != (code *)0x0)) {
      (*pcVar2)();
    }
    if (param_1[2] != 0) {
      EVP_PKEY_free();
    }
    if (param_1[3] != 0) {
      EVP_PKEY_free();
    }
    if (iVar1 == iRam8f69d50c) {
      CRYPTO_free(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f64770c | 340 bytes | EVP_PKEY_CTX_ctrl | matched */
undefined4 EVP_PKEY_CTX_ctrl(param_1, param_2, param_3, param_4, param_5, param_6)
int * param_1; int param_2; uint param_3; undefined4 param_4; undefined4 param_5; undefined4 param_6;
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = iRam8f69d50c;
  if (((param_1 == (int *)0x0) || (piVar3 = (int *)*param_1, piVar3 == (int *)0x0)) ||
     ((code *)piVar3[0x19] == (code *)0x0)) {
    ERR_put_error(6,0x89,0x93,s_lib_openssl_crypto_evp_pmeth_lib_8f65f028,0x14f);
    iVar2 = -2;
  }
  else if ((param_2 == -1) || (*piVar3 == param_2)) {
    if (param_1[4] == 0) {
      ERR_put_error(6,0x89,0x95,s_lib_openssl_crypto_evp_pmeth_lib_8f65f028,0x157);
      iVar2 = -1;
    }
    else if ((param_3 == 0xffffffff) || ((param_3 & param_1[4]) != 0)) {
      iVar2 = ((code *)piVar3[0x19])(param_1,param_4,param_5,param_6);
      if (iVar2 == -2) {
        ERR_put_error(6,0x89,0x93,s_lib_openssl_crypto_evp_pmeth_lib_8f65f028,0x164);
      }
    }
    else {
      ERR_put_error(6,0x89,0x94,s_lib_openssl_crypto_evp_pmeth_lib_8f65f028,0x15d);
      iVar2 = -1;
    }
  }
  else {
    iVar2 = -1;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



