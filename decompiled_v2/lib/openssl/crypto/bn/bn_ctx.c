/* Decompiled from stock aboot.bin — lib/openssl/crypto/bn/bn_ctx.c
 * 5 functions (5 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/bn/bn_ctx.c
 */

/* 0x8f63f958 | 168 bytes | BN_CTX_new | matched */
undefined4 BN_CTX_new()
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = iRam8f69d50c;
  puVar2 = (undefined4 *)CRYPTO_malloc(0x2c,s_lib_openssl_crypto_bn_bn_ctx_c_8f65e71c,0xd8);
  if (puVar2 == (undefined4 *)0x0) {
    ERR_put_error(3,0x6a,0x41,s_lib_openssl_crypto_bn_bn_ctx_c_8f65e71c,0xdb);
  }
  else {
    puVar2[2] = 0;
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2[4] = 0;
    puVar2[3] = 0;
    puVar2[5] = 0;
    puVar2[7] = 0;
    puVar2[6] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar2);
}



/* 0x8f63fa00 | 196 bytes | BN_CTX_free | matched */
void BN_CTX_free(param_1)
int * param_1;
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == (int *)0x0) {
    if (true) {
      return;
    }
  }
  else {
    if (param_1[7] != 0) {
      CRYPTO_free(param_1[5]);
    }
    piVar2 = (int *)*param_1;
    while (piVar2 != (int *)0x0) {
      piVar3 = piVar2 + 0x50;
      do {
        if (*piVar2 != 0) {
          BN_clear_free(piVar2);
        }
        piVar2 = piVar2 + 5;
      } while (piVar2 != piVar3);
      param_1[1] = *(int *)(*param_1 + 0x144);
      CRYPTO_free();
      piVar2 = (int *)param_1[1];
      *param_1 = (int)piVar2;
    }
    if (iVar1 == iRam8f69d50c) {
      CRYPTO_free(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f63fac4 | 288 bytes | BN_CTX_start | matched */
void BN_CTX_start(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  iVar1 = iRam8f69d50c;
  iVar3 = *(int *)(param_1 + 0x24);
  if ((iVar3 == 0) && (*(int *)(param_1 + 0x28) == 0)) {
    iVar3 = *(int *)(param_1 + 0x18);
    uVar4 = *(undefined4 *)(param_1 + 0x20);
    if (iVar3 == *(int *)(param_1 + 0x1c)) {
      if (iVar3 == 0) {
        iVar3 = 0x80;
        uVar5 = 0x20;
      }
      else {
        uVar5 = (uint)(iVar3 * 3) >> 1;
        iVar3 = uVar5 << 2;
      }
      iVar2 = CRYPTO_malloc(iVar3,s_lib_openssl_crypto_bn_bn_ctx_c_8f65e71c,0x152);
      if (iVar2 == 0) {
        ERR_put_error(3,0x81,0x6d,s_lib_openssl_crypto_bn_bn_ctx_c_8f65e71c,0x108);
        iVar3 = *(int *)(param_1 + 0x24);
        goto LAB_8f63faf8;
      }
      if (*(int *)(param_1 + 0x18) != 0) {
        memmove(iVar2,*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x18) << 2);
      }
      if (*(int *)(param_1 + 0x1c) != 0) {
        CRYPTO_free(*(undefined4 *)(param_1 + 0x14));
      }
      iVar3 = *(int *)(param_1 + 0x18);
      *(int *)(param_1 + 0x14) = iVar2;
      *(uint *)(param_1 + 0x1c) = uVar5;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x14);
    }
    *(int *)(param_1 + 0x18) = iVar3 + 1;
    *(undefined4 *)(iVar2 + iVar3 * 4) = uVar4;
  }
  else {
LAB_8f63faf8:
    *(int *)(param_1 + 0x24) = iVar3 + 1;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x8f63fbe4 | 176 bytes | BN_CTX_end | matched */
void BN_CTX_end(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  iVar1 = iRam8f69d50c;
  if (*(int *)(param_1 + 0x24) == 0) {
    iVar2 = *(int *)(param_1 + 0x18) + -1;
    *(int *)(param_1 + 0x18) = iVar2;
    uVar4 = *(uint *)(*(int *)(param_1 + 0x14) + iVar2 * 4);
    if (uVar4 < *(uint *)(param_1 + 0x20)) {
      iVar2 = *(uint *)(param_1 + 0x20) - uVar4;
      uVar3 = *(int *)(param_1 + 0xc) - 1U & 0xf;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - iVar2;
      while (bVar5 = iVar2 != 0, iVar2 = iVar2 + -1, bVar5) {
        if (uVar3 == 0) {
          uVar3 = 0xf;
          *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x140);
        }
        else {
          uVar3 = uVar3 - 1;
        }
      }
    }
    *(uint *)(param_1 + 0x20) = uVar4;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  else {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f63fc94 | 384 bytes | BN_CTX_get | matched */
undefined4 BN_CTX_get(param_1)
int * param_1;
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar1 = iRam8f69d50c;
  if (param_1[9] != 0) {
    iVar2 = 0;
    goto LAB_8f63fd20;
  }
  iVar2 = 0;
  if (param_1[10] != 0) goto LAB_8f63fd20;
  uVar4 = param_1[3];
  if (uVar4 == param_1[4]) {
    iVar2 = CRYPTO_malloc(0x148,s_lib_openssl_crypto_bn_bn_ctx_c_8f65e71c,0x199);
    if (iVar2 == 0) goto LAB_8f63fde0;
    iVar7 = iVar2;
    do {
      iVar7 = iVar7 + 0x14;
      BN_init();
    } while (iVar7 != iVar2 + 0x140);
    iVar5 = param_1[2];
    iVar7 = *param_1;
    *(undefined4 *)(iVar2 + 0x144) = 0;
    *(int *)(iVar2 + 0x140) = iVar5;
    iVar3 = param_1[4];
    if (iVar7 != 0) {
      *(int *)(iVar5 + 0x144) = iVar2;
    }
    if (iVar7 != 0) {
      param_1[2] = iVar2;
      param_1[1] = iVar2;
    }
    else {
      param_1[2] = iVar2;
      param_1[1] = iVar2;
      *param_1 = iVar2;
    }
    param_1[4] = iVar3 + 0x10;
    param_1[3] = param_1[3] + 1;
  }
  else {
    if (uVar4 == 0) {
      iVar2 = *param_1;
      param_1[1] = iVar2;
      uVar6 = 0;
    }
    else {
      iVar2 = param_1[1];
      uVar6 = uVar4 & 0xf;
      if (uVar6 == 0) {
        iVar2 = *(int *)(iVar2 + 0x144);
        param_1[1] = iVar2;
      }
    }
    param_1[3] = uVar4 + 1;
    iVar2 = iVar2 + uVar6 * 0x14;
    if (iVar2 == 0) {
LAB_8f63fde0:
      param_1[10] = 1;
      iVar2 = 0;
      ERR_put_error(3,0x74,0x6d,s_lib_openssl_crypto_bn_bn_ctx_c_8f65e71c,0x12a);
      goto LAB_8f63fd20;
    }
  }
  BN_set_word(iVar2,0);
  param_1[8] = param_1[8] + 1;
LAB_8f63fd20:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



