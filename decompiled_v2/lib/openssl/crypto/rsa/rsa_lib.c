/* Decompiled from stock aboot.bin — lib/openssl/crypto/rsa/rsa_lib.c
 * 7 functions (7 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/rsa/rsa_lib.c
 */

/* 0x8f64afa0 | 340 bytes | RSA_new_method | matched */
void RSA_new_method()
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = iRam8f69d50c;
  puVar2 = (undefined4 *)CRYPTO_malloc(0x58,s_lib_openssl_crypto_rsa_rsa_lib_c_8f66bc7c,0x84);
  if (puVar2 == (undefined4 *)0x0) {
    ERR_put_error(4,0x6a,0x41,s_lib_openssl_crypto_rsa_rsa_lib_c_8f66bc7c,0x87);
  }
  else {
    if (iRam8f69d4c8 == 0) {
      iRam8f69d4c8 = BN_value_one();
    }
    uVar4 = *(undefined4 *)(iRam8f69d4c8 + 0x24);
    puVar2[2] = iRam8f69d4c8;
    puVar2[0xf] = uVar4;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0x10] = 0;
    puVar2[0x11] = 0;
    puVar2[0x12] = 0;
    puVar2[0x14] = 0;
    puVar2[0x15] = 0;
    puVar2[0x13] = 0;
    puVar2[0xe] = 1;
    iVar3 = CRYPTO_new_ex_data(6,puVar2,puVar2 + 0xc);
    if (iVar3 != 0) {
      if ((*(code **)(puVar2[2] + 0x1c) == (code *)0x0) ||
         (iVar3 = (**(code **)(puVar2[2] + 0x1c))(puVar2), iVar3 != 0)) goto LAB_8f64b080;
      CRYPTO_free_ex_data(6,puVar2,puVar2 + 0xc);
    }
    CRYPTO_free(puVar2);
    puVar2 = (undefined4 *)0x0;
  }
LAB_8f64b080:
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar2);
}




/* 0x8f64b0f4 | 60 bytes | RSA_new | matched */
undefined4 RSA_new()
{
  if (true) {
    RSA_new_method(0);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f64b130 | 348 bytes | RSA_free | matched */
void RSA_free(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  code *pcVar3;
  
  iVar1 = iRam8f69d50c;
  if (param_1 != 0) {
    iVar2 = CRYPTO_add_lock(param_1 + 0x38,0xffffffff,9,s_lib_openssl_crypto_rsa_rsa_lib_c_8f66bc7c,
                         0xd6);
    if (iVar2 < 1) {
      pcVar3 = *(code **)(*(int *)(param_1 + 8) + 0x20);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(param_1);
      }
      CRYPTO_free_ex_data(6,param_1,param_1 + 0x30);
      if (*(int *)(param_1 + 0x10) != 0) {
        BN_clear_free();
      }
      if (*(int *)(param_1 + 0x14) != 0) {
        BN_clear_free();
      }
      if (*(int *)(param_1 + 0x18) != 0) {
        BN_clear_free();
      }
      if (*(int *)(param_1 + 0x1c) != 0) {
        BN_clear_free();
      }
      if (*(int *)(param_1 + 0x20) != 0) {
        BN_clear_free();
      }
      if (*(int *)(param_1 + 0x24) != 0) {
        BN_clear_free();
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        BN_clear_free();
      }
      if (*(int *)(param_1 + 0x2c) != 0) {
        BN_clear_free();
      }
      if (*(int *)(param_1 + 0x50) != 0) {
        BN_BLINDING_free();
      }
      if (*(int *)(param_1 + 0x54) != 0) {
        BN_BLINDING_free();
      }
      if (*(int *)(param_1 + 0x4c) != 0) {
        CRYPTO_free();
      }
      if (iVar1 == iRam8f69d50c) {
        CRYPTO_free(param_1);
        return;
      }
      goto LAB_8f64b288;
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
LAB_8f64b288:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f64b28c | 96 bytes | RSA_up_ref | matched */
void RSA_up_ref(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = CRYPTO_add_lock(param_1 + 0x38,1,9,s_lib_openssl_crypto_rsa_rsa_lib_c_8f66bc7c,0xfc);
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1 < iVar2);
  }
  return;
}



/* 0x8f64b2ec | 76 bytes | RSA_size | matched */
undefined4 RSA_size(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  iVar2 = BN_num_bits(*(undefined4 *)(param_1 + 0x10));
  iVar3 = iVar2 + 7;
  if (iVar3 < 0) {
    iVar3 = iVar2 + 0xe;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3 >> 3);
}




/* 0x8f64b338 | 72 bytes | RSA_private_encrypt | matched */
undefined4 RSA_private_encrypt()
{
  int iVar1;
  int in_r3 = 0;
  
  iVar1 = iRam8f69d50c;
  (**(code **)(*(int *)(in_r3 + 8) + 0xc))();
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f64b380 | 72 bytes | RSA_public_decrypt | matched */
undefined4 RSA_public_decrypt()
{
  int iVar1;
  int in_r3 = 0;
  
  iVar1 = iRam8f69d50c;
  (**(code **)(*(int *)(in_r3 + 8) + 8))();
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



