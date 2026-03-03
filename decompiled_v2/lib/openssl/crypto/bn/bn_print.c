/* Decompiled from stock aboot.bin — lib/openssl/crypto/bn/bn_print.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/bn/bn_print.c
 */

/* 0x8f644ab8 | 620 bytes | BN_bn2dec | matched */
undefined4 BN_bn2dec(param_1)
undefined4 param_1;
{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int local_34;
  
  iVar2 = iRam8f69d50c;
  iVar3 = BN_num_bits();
  iVar3 = (iVar3 * 3) / 10 + (iVar3 * 3) / 1000;
  puVar4 = (undefined4 *)
           CRYPTO_malloc(((iVar3 + 2) / 9 + 1) * 4,s_lib_openssl_crypto_bn_bn_print_c_8f65e93c,0x76);
  pcVar5 = (char *)CRYPTO_malloc(iVar3 + 5,s_lib_openssl_crypto_bn_bn_print_c_8f65e93c,0x77);
  if (pcVar5 == (char *)0x0 || puVar4 == (undefined4 *)0x0) {
    ERR_put_error(3,0x68,0x41,s_lib_openssl_crypto_bn_bn_print_c_8f65e93c,0x7a);
    pcVar9 = pcVar5;
    if (puVar4 == (undefined4 *)0x0) {
      if (pcVar5 != (char *)0x0) {
        pcVar9 = (char *)0x1;
      }
    }
    else {
      if (pcVar5 != (char *)0x0) {
        pcVar9 = (char *)0x1;
      }
      CRYPTO_free(puVar4);
    }
    goto LAB_8f644bdc;
  }
  pcVar9 = (char *)0x0;
  iVar6 = BN_dup(param_1);
  if (iVar6 == 0) {
    pcVar9 = (char *)0x1;
  }
  else if (*(int *)(iVar6 + 4) == 0) {
    pcVar5[1] = '\0';
    *pcVar5 = '0';
  }
  else {
    if (*(int *)(iVar6 + 0xc) == 0) {
      local_34 = 0;
      puVar10 = puVar4;
      pcVar8 = pcVar5;
LAB_8f644c2c:
      do {
        uVar7 = BN_div_word(iVar6,1000000000);
        puVar11 = puVar10 + 1;
        *puVar10 = uVar7;
        puVar10 = puVar11;
      } while (*(int *)(iVar6 + 4) != 0);
    }
    else {
      *pcVar5 = '-';
      pcVar8 = pcVar5 + 1;
      local_34 = (int)pcVar5 - (int)pcVar8;
      puVar10 = puVar4;
      if (*(int *)(iVar6 + 4) != 0) goto LAB_8f644c2c;
      uVar7 = puVar4[-1];
      puVar11 = puVar4;
    }
    puVar11 = puVar11 + -1;
    BIO_snprintf(pcVar8,local_34 + iVar3 + 5,s_ERROR__Unknown_smem_ram_ptable_v_8f65419c + 0x28,
                 uVar7);
    cVar1 = *pcVar8;
    while (cVar1 != '\0') {
      pcVar8 = pcVar8 + 1;
      cVar1 = *pcVar8;
    }
    while (puVar4 != puVar11) {
      puVar11 = puVar11 + -1;
      BIO_snprintf(pcVar8,pcVar5 + ((iVar3 + 5) - (int)pcVar8),0x8f65e960,*puVar11);
      cVar1 = *pcVar8;
      while (cVar1 != '\0') {
        pcVar8 = pcVar8 + 1;
        cVar1 = *pcVar8;
      }
    }
  }
  CRYPTO_free(puVar4);
  if (iVar6 != 0) {
    BN_free(iVar6);
  }
LAB_8f644bdc:
  pcVar8 = pcVar5;
  if (pcVar9 != (char *)0x0) {
    pcVar8 = (char *)0x0;
    CRYPTO_free(pcVar5);
  }
  if (iVar2 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pcVar8);
  }
  return 0;
}



