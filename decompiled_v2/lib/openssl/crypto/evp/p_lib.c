/* Decompiled from stock aboot.bin — lib/openssl/crypto/evp/p_lib.c
 * 6 functions (6 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/evp/p_lib.c
 */

/* 0x8f6472ec | 280 bytes | pkey_set_type | matched */
undefined4 pkey_set_type(param_1, param_2, param_3, param_4)
undefined4 * param_1; int param_2; int param_3; undefined4 param_4;
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 local_20;
  int local_1c;
  
  local_20 = 0;
  local_1c = iRam8f69d50c;
  if (param_1 == (undefined4 *)0x0) {
LAB_8f647354:
    if (param_3 == 0) {
      puVar1 = (undefined4 *)EVP_PKEY_asn1_find(&local_20,param_2);
    }
    else {
      puVar1 = (undefined4 *)EVP_PKEY_asn1_find_str(&local_20,param_3,param_4);
    }
    if (puVar1 == (undefined4 *)0x0) {
      ERR_put_error(6,0x9e,0x9c,s_lib_openssl_crypto_evp_p_lib_c_8f65efc4,0xef);
      uVar2 = 0;
      goto LAB_8f647398;
    }
    if (param_1 != (undefined4 *)0x0) {
      uVar3 = *puVar1;
      uVar2 = 1;
      param_1[3] = puVar1;
      *param_1 = uVar3;
      param_1[1] = param_2;
      param_1[4] = local_20;
      goto LAB_8f647398;
    }
  }
  else {
    if (((param_1[5] != 0) && (param_1[3] != 0)) &&
       (pcVar4 = *(code **)(param_1[3] + 0x50), pcVar4 != (code *)0x0)) {
      (*pcVar4)();
    }
    if ((param_1[1] != param_2) || (param_1[3] == 0)) goto LAB_8f647354;
  }
  uVar2 = 1;
LAB_8f647398:
  if (local_1c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}




/* 0x8f647404 | 160 bytes | EVP_PKEY_new | matched */
undefined4 EVP_PKEY_new()
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = iRam8f69d50c;
  puVar2 = (undefined4 *)CRYPTO_malloc(0x20,s_lib_openssl_crypto_evp_p_lib_c_8f65efc4,0xba);
  if (puVar2 == (undefined4 *)0x0) {
    ERR_put_error(6,0x6a,0x41,s_lib_openssl_crypto_evp_p_lib_c_8f65efc4,0xbd);
  }
  else {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[7] = 0;
    puVar2[2] = 1;
    puVar2[6] = 1;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar2);
}



/* 0x8f6474a4 | 64 bytes | EVP_PKEY_set_type | matched */
undefined4 EVP_PKEY_set_type(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  if (true) {
    pkey_set_type(param_1,param_2,0,0xffffffff);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f6474e4 | 92 bytes | EVP_PKEY_assign | matched */
void EVP_PKEY_assign(param_1, param_2, param_3)
int param_1; undefined4 param_2; int param_3;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = iRam8f69d50c;
  iVar2 = pkey_set_type(param_1,param_2,0,0xffffffff);
  uVar3 = 0;
  if ((iVar2 != 0) && (*(int *)(param_1 + 0x14) = param_3, uVar3 = 0, param_3 != 0)) {
    uVar3 = 1;
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}



/* 0x8f647540 | 120 bytes | EVP_PKEY_get1_RSA | matched */
undefined4 EVP_PKEY_get1_RSA(param_1)
int * param_1;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  if (*param_1 == 6) {
    RSA_up_ref(param_1[5]);
    iVar2 = param_1[5];
  }
  else {
    ERR_put_error(6,0x79,0x7f,s_lib_openssl_crypto_evp_p_lib_c_8f65efc4,0x120);
    iVar2 = 0;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f6475b8 | 188 bytes | EVP_PKEY_free | matched */
void EVP_PKEY_free(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  code *pcVar3;
  
  iVar1 = iRam8f69d50c;
  if (param_1 != 0) {
    iVar2 = CRYPTO_add_lock(param_1 + 8,0xffffffff,10,s_lib_openssl_crypto_evp_p_lib_c_8f65efc4,0x189);
    if (iVar2 < 1) {
      if ((*(int *)(param_1 + 0xc) != 0) &&
         (pcVar3 = *(code **)(*(int *)(param_1 + 0xc) + 0x50), pcVar3 != (code *)0x0)) {
        (*pcVar3)(param_1);
      }
      if (*(int *)(param_1 + 0x1c) != 0) {
        sk_pop_free(*(int *)(param_1 + 0x1c),0x8f63c20c);
      }
      if (iVar1 == iRam8f69d50c) {
        CRYPTO_free(param_1);
        return;
      }
      goto LAB_8f647670;
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
LAB_8f647670:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



