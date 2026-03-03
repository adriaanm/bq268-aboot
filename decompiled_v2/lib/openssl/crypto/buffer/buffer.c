/* Decompiled from stock aboot.bin — lib/openssl/crypto/buffer/buffer.c
 * 6 functions (6 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/buffer/buffer.c
 */

/* 0x8f645b18 | 136 bytes | BUF_MEM_new | matched */
undefined4 BUF_MEM_new()
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = iRam8f69d50c;
  puVar2 = (undefined4 *)CRYPTO_malloc(0xc,s_lib_openssl_crypto_buffer_buffer_8f65e968,0x43);
  if (puVar2 == (undefined4 *)0x0) {
    ERR_put_error(7,0x65,0x41,s_lib_openssl_crypto_buffer_buffer_8f65e968,0x46);
  }
  else {
    *puVar2 = 0;
    puVar2[2] = 0;
    puVar2[1] = 0;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar2);
  }
  return 0;
}



/* 0x8f645ba0 | 124 bytes | BUF_MEM_free | matched */
void BUF_MEM_free(param_1)
int param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == 0) {
    if (true) {
      return;
    }
  }
  else {
    if (*(int *)(param_1 + 4) != 0) {
      memset(*(int *)(param_1 + 4),0,*(undefined4 *)(param_1 + 8));
      CRYPTO_free(*(undefined4 *)(param_1 + 4));
    }
    if (iVar1 == iRam8f69d50c) {
      CRYPTO_free(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f645c1c | 284 bytes | BUF_MEM_grow | matched */
undefined4 BUF_MEM_grow(param_1, param_2)
uint * param_1; uint param_2;
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = iRam8f69d50c;
  uVar3 = *param_1;
  if (uVar3 < param_2) {
    if (param_1[2] < param_2) {
      uVar3 = (param_2 + 3) / 3 << 2;
      if (param_1[1] == 0) {
        uVar2 = CRYPTO_malloc(uVar3,s_lib_openssl_crypto_buffer_buffer_8f65e968,0x6e);
      }
      else {
        uVar2 = CRYPTO_realloc(param_1[1],uVar3,s_lib_openssl_crypto_buffer_buffer_8f65e968,0x70);
      }
      if (uVar2 == 0) {
        ERR_put_error(7,100,0x41,s_lib_openssl_crypto_buffer_buffer_8f65e968,0x73);
        param_2 = 0;
      }
      else {
        param_1[1] = uVar2;
        param_1[2] = uVar3;
        memset(uVar2 + *param_1,0,param_2 - *param_1);
        *param_1 = param_2;
      }
      goto LAB_8f645cd8;
    }
    memset(param_1[1] + uVar3,0,param_2 - uVar3);
  }
  *param_1 = param_2;
LAB_8f645cd8:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_2);
}



/* 0x8f645d38 | 320 bytes | BUF_MEM_grow_clean | matched */
undefined4 BUF_MEM_grow_clean(param_1, param_2)
uint * param_1; uint param_2;
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = iRam8f69d50c;
  uVar3 = *param_1;
  if (uVar3 < param_2) {
    if (param_1[2] < param_2) {
      uVar3 = (param_2 + 3) / 3 << 2;
      if (param_1[1] == 0) {
        uVar2 = CRYPTO_malloc(uVar3,s_lib_openssl_crypto_buffer_buffer_8f65e968,0x93);
      }
      else {
        uVar2 = CRYPTO_realloc_clean(param_1[1],param_1[2],uVar3,s_lib_openssl_crypto_buffer_buffer_8f65e968
                             ,0x95);
      }
      if (uVar2 == 0) {
        ERR_put_error(7,0x69,0x41,s_lib_openssl_crypto_buffer_buffer_8f65e968,0x98);
        param_2 = 0;
      }
      else {
        param_1[1] = uVar2;
        param_1[2] = uVar3;
        memset(uVar2 + *param_1,0,param_2 - *param_1);
        *param_1 = param_2;
      }
    }
    else {
      memset(param_1[1] + uVar3,0,param_2 - uVar3);
      *param_1 = param_2;
    }
  }
  else {
    memset(param_1[1] + param_2,0,uVar3 - param_2);
    *param_1 = param_2;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_2);
}



/* 0x8f645e78 | 176 bytes | BUF_strlcpy | matched */
undefined4 BUF_strlcpy(param_1, param_2, param_3)
char * param_1; char * param_2; uint param_3;
{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char cVar6;
  
  iVar1 = iRam8f69d50c;
  pcVar4 = param_1;
  if (param_3 < 2) {
    if (param_3 == 0) {
      iVar5 = 0;
      goto LAB_8f645edc;
    }
    iVar5 = 0;
  }
  else {
    cVar6 = *param_2;
    pcVar3 = param_1;
    if (cVar6 == '\0') {
      iVar5 = 0;
    }
    else {
      do {
        param_2 = param_2 + 1;
        param_3 = param_3 - 1;
        pcVar4 = pcVar3 + 1;
        *pcVar3 = cVar6;
        iVar5 = (int)pcVar4 - (int)param_1;
        if (param_3 == 1) break;
        cVar6 = *param_2;
        pcVar3 = pcVar4;
      } while (cVar6 != '\0');
    }
  }
  *pcVar4 = '\0';
LAB_8f645edc:
  iVar2 = strlen(param_2);
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar5 + iVar2);
}



/* 0x8f645f28 | 132 bytes | BUF_strlcat | matched */
void BUF_strlcat(param_1, param_2, param_3)
char * param_1; undefined4 param_2; int param_3;
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  if (param_3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    if (*param_1 != '\0') {
      iVar3 = 0;
      do {
        param_1 = param_1 + 1;
        param_3 = param_3 + -1;
        iVar3 = iVar3 + 1;
        if (param_3 == 0) break;
      } while (*param_1 != '\0');
    }
  }
  iVar2 = BUF_strlcpy(param_1);
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3 + iVar2);
}




