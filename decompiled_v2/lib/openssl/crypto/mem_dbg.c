/* Decompiled from stock aboot.bin — lib/openssl/crypto/mem_dbg.c
 * 9 functions (9 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/mem_dbg.c
 */

/* 0x8f600264 | 56 bytes | app_info_LHASH_COMP | matched */
undefined4 app_info_LHASH_COMP()
{
  if (true) {
    platform_boot_dev_isemmc();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f629e8c | 56 bytes | app_info_LHASH_COMP | matched */
void app_info_LHASH_COMP()
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  
  iVar3 = iRam8f69d50c;
  puVar1 = puRam8f69ccd8;
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (puRam8f69ccd8 == (undefined4 *)0x0) {
    if (true) {
      _dprintf(s_NULL_configuration__image_cannot_8f65ca10);
      return;
    }
  }
  else {
    fbcon_clear();
    if ((uint)puVar1[4] >> 3 == 2) {
      memmove(*puVar1,0x8f674a28,0x25800);
    }
    iVar2 = iRam8f69d50c;
    if (iVar3 == iRam8f69d50c) {
      if ((code *)puRam8f69ccd8[6] != (code *)0x0) {
        ((code *)puRam8f69ccd8[6])();
      }
      pcVar4 = (code *)puRam8f69ccd8[7];
      if (pcVar4 != (code *)0x0) {
        while (iVar3 = (*pcVar4)(), iVar3 == 0) {
          pcVar4 = (code *)puRam8f69ccd8[7];
        }
      }
      if (iVar2 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      arch_clean_invalidate_cache_range(*puRam8f69ccd8,
                   ((uint)puRam8f69ccd8[4] >> 3) * puRam8f69ccd8[1] * puRam8f69ccd8[2]);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f62e2cc | 56 bytes | app_info_LHASH_COMP | matched */
void app_info_LHASH_COMP()
{
  if (true) {
    pm_vib_turn_off();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f62fad4 | 56 bytes | app_info_LHASH_COMP | matched */
void app_info_LHASH_COMP()
{
  if (true) {
    heap_free();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f634a5c | 88 bytes | app_info_LHASH_HASH | matched */
void app_info_LHASH_HASH()
{
  int iVar1;
  uint uVar2;
  
  iVar1 = iRam8f69d50c;
  uVar2 = CRYPTO_THREADID_hash();
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2 * 0x45bb + (uVar2 >> 0xe) * 7 + (uVar2 >> 4) * 0xfb);
}




/* 0x8f634ab4 | 200 bytes | pop_info | matched */
undefined4 pop_info()
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_38 [28];
  int local_1c;
  
  local_1c = iRam8f69d50c;
  if (iRam8f69d48c != 0) {
    CRYPTO_THREADID_current(auStack_38);
    iVar1 = lh_delete(iRam8f69d48c,auStack_38);
    iVar2 = iRam8f69d48c;
    if (iVar1 != 0) {
      iVar3 = *(int *)(iVar1 + 0x14);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + 1;
        lh_insert(iVar2,iVar3);
      }
      iVar2 = *(int *)(iVar1 + 0x18) + -1;
      *(int *)(iVar1 + 0x18) = iVar2;
      if (iVar2 < 1) {
        *(undefined4 *)(iVar1 + 0x14) = 0;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + -1;
        }
        CRYPTO_free(iVar1);
      }
      goto LAB_8f634b54;
    }
  }
  iVar1 = 0;
LAB_8f634b54:
  if (local_1c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return 0;
}




/* 0x8f634b7c | 164 bytes | CRYPTO_is_mem_check_on.part.4 | matched */
undefined4 CRYPTO_is_mem_check_on.part.4()
{
  int iVar1;
  bool bVar2;
  undefined1 auStack_1c [8];
  int local_14;
  
  local_14 = iRam8f69d50c;
  CRYPTO_THREADID_current(auStack_1c);
  CRYPTO_lock(5,0x14,s_lib_openssl_crypto_mem_dbg_c_8f65d884,0x128);
  if ((uRam8f69d488 & 2) == 0) {
    iVar1 = CRYPTO_THREADID_cmp(0x8f69d480,auStack_1c);
    bVar2 = iVar1 != 0;
  }
  else {
    bVar2 = true;
  }
  CRYPTO_lock(6,0x14,s_lib_openssl_crypto_mem_dbg_c_8f65d884,0x12d);
  if (local_14 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}



/* 0x8f634df4 | 268 bytes | CRYPTO_push_info_ | matched */
void CRYPTO_push_info_(param_1, param_2, param_3)
undefined4 param_1; undefined4 param_2; undefined4 param_3;
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  if (((uRam8f69d488 & 1) == 0) || (iVar2 = CRYPTO_is_mem_check_on.part.4(), iVar2 == 0)) goto LAB_8f634e2c;
  c2i_ASN1_BIT_STRING(3);
  iVar2 = CRYPTO_malloc(0x1c,s_lib_openssl_crypto_mem_dbg_c_8f65d884,0x198);
  if (iVar2 != 0) {
    if (iRam8f69d48c == 0) {
      iRam8f69d48c = lh_new(app_info_LHASH_HASH,0x8f634a24);
      if (iRam8f69d48c == 0) {
        CRYPTO_free(iVar2);
        goto LAB_8f634ec4;
      }
    }
    CRYPTO_THREADID_current(iVar2);
    *(undefined4 *)(iVar2 + 8) = param_2;
    *(undefined4 *)(iVar2 + 0xc) = param_3;
    *(undefined4 *)(iVar2 + 0x10) = param_1;
    iVar3 = iRam8f69d48c;
    *(undefined4 *)(iVar2 + 0x18) = 1;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    iVar3 = lh_insert(iVar3,iVar2);
    if (iVar3 != 0) {
      *(int *)(iVar2 + 0x14) = iVar3;
    }
  }
LAB_8f634ec4:
  c2i_ASN1_BIT_STRING(2);
LAB_8f634e2c:
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f634f00 | 124 bytes | CRYPTO_pop_info | matched */
void CRYPTO_pop_info()
{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = iRam8f69d50c;
  if (((uRam8f69d488 & 1) == 0) || (iVar2 = CRYPTO_is_mem_check_on.part.4(), iVar2 == 0)) {
    bVar3 = false;
  }
  else {
    c2i_ASN1_BIT_STRING(3);
    iVar2 = pop_info();
    bVar3 = iVar2 != 0;
    c2i_ASN1_BIT_STRING(2);
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar3);
}




