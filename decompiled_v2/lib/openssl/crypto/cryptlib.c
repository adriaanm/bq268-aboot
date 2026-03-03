/* Decompiled from stock aboot.bin — lib/openssl/crypto/cryptlib.c
 * 9 functions (9 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/cryptlib.c
 */

/* 0x8f633f44 | 156 bytes | CRYPTO_THREADID_current | matched */
void CRYPTO_THREADID_current(param_1)
int * param_1;
{
  int iVar1;
  undefined1 uStack_1d;
  int local_1c;
  
  local_1c = iRam8f69d50c;
  if (pcRam8f69d460 == (code *)0x0) {
    if (pcRam8f69d45c == (code *)0x0) {
      memset(param_1,0,8);
      *param_1 = (int)&uStack_1d;
      param_1[1] = (int)&uStack_1d;
    }
    else {
      iVar1 = (*pcRam8f69d45c)();
      memset(param_1,0,8);
      param_1[1] = iVar1;
    }
  }
  else {
    (*pcRam8f69d460)();
  }
  if (local_1c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f633fe0 | 60 bytes | CRYPTO_THREADID_cmp | matched */
undefined4 CRYPTO_THREADID_cmp(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  if (true) {
    OPENSSL_memcmp(param_1,param_2,8);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f63401c | 60 bytes | CRYPTO_THREADID_cmp | matched */
void CRYPTO_THREADID_cmp(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  if (true) {
    memmove(param_1,param_2,8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f634058 | 56 bytes | CRYPTO_THREADID_hash | matched */
undefined4 CRYPTO_THREADID_hash(param_1)
int param_1;
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f634088. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*(undefined4 *)(param_1 + 4));
}




/* 0x8f634090 | 72 bytes | OPENSSL_showfatal | matched */
void OPENSSL_showfatal()
{
  if (true) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f6340d8 | 592 bytes | CRYPTO_lock | matched */
void CRYPTO_lock(param_1, param_2, param_3, param_4)
undefined4 param_1; uint param_2; char * param_3; undefined4 param_4;
{
  int iVar1;
  int *piVar2;
  undefined4 unaff_r4 = 0;
  undefined4 unaff_r5 = 0;
  undefined4 unaff_r6 = 0;
  undefined4 unaff_r7 = 0;
  uint uVar3;
  undefined4 unaff_r8 = 0;
  undefined4 unaff_lr = 0;
  int iVar4;
  
  while( true ) {
    iVar4 = iRam8f69d50c;
    if (-1 < (int)param_2) break;
    if (pcRam8f69d458 == (code *)0x0) goto LAB_8f63411c;
    iVar1 = CRYPTO_get_dynlock_value(param_2);
    if (iVar1 == 0) {
      OPENSSL_showfatal(s__s__d___OpenSSL_internal_error__a_8f65d6c0,
                   s_lib_openssl_crypto_cryptlib_c_8f65d690,0x250,s_pointer____NULL_8f65d6f8);
    }
    (*pcRam8f69d458)(param_1,iVar1,param_3,param_4);
    if (iVar4 != iRam8f69d50c) goto LAB_8f6341b4;
    uVar3 = 0;
    if (param_2 != 0) {
      uVar3 = ~param_2;
    }
    if (pcRam8f69d454 == (code *)0x0) {
      if (true) {
        return;
      }
LAB_8f634324:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    iVar4 = iRam8f69d50c;
    CRYPTO_lock(9,0x1d,s_lib_openssl_crypto_cryptlib_c_8f65d690,0x131,unaff_r4,iRam8f69d50c,
                 unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_lr);
    if ((iRam8f69d468 == 0) || (iVar1 = sk_num(), iVar1 <= (int)uVar3)) {
      if (iVar4 != iRam8f69d50c) goto LAB_8f634324;
      param_1 = 10;
      param_3 = s_lib_openssl_crypto_cryptlib_c_8f65d690;
      param_2 = 0x1d;
      param_4 = 0x135;
    }
    else {
      piVar2 = (int *)sk_value(iRam8f69d468,uVar3);
      if (piVar2 != (int *)0x0) {
        iVar1 = *piVar2;
        *piVar2 = iVar1 + -1;
        if (iVar1 + -1 < 1) {
          sk_set(iRam8f69d468,uVar3,0);
          CRYPTO_lock(10,0x1d,s_lib_openssl_crypto_cryptlib_c_8f65d690,0x14b);
          (*pcRam8f69d454)(piVar2[1],s_lib_openssl_crypto_cryptlib_c_8f65d690,0x14f);
          if (iVar4 == iRam8f69d50c) {
            CRYPTO_free(piVar2);
            return;
          }
          goto LAB_8f634324;
        }
      }
      if (iVar4 != iRam8f69d50c) goto LAB_8f634324;
      param_1 = 10;
      param_3 = s_lib_openssl_crypto_cryptlib_c_8f65d690;
      param_2 = 0x1d;
      param_4 = 0x14b;
    }
  }
  if (pcRam8f69d46c != (code *)0x0) {
    (*pcRam8f69d46c)();
  }
LAB_8f63411c:
  if (iVar4 == iRam8f69d50c) {
    return;
  }
LAB_8f6341b4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f634328 | 208 bytes | CRYPTO_get_dynlock_value | matched */
undefined4 CRYPTO_get_dynlock_value(param_1)
uint param_1;
{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  iVar1 = iRam8f69d50c;
  uVar4 = 0;
  if (param_1 != 0) {
    uVar4 = ~param_1;
  }
  CRYPTO_lock(9,0x1d,s_lib_openssl_crypto_cryptlib_c_8f65d690,0x15a);
  if (((iRam8f69d468 == 0) || (iVar2 = sk_num(), iVar2 <= (int)uVar4)) ||
     (piVar3 = (int *)sk_value(iRam8f69d468,uVar4), piVar3 == (int *)0x0)) {
    CRYPTO_lock(10,0x1d,s_lib_openssl_crypto_cryptlib_c_8f65d690,0x161);
    iVar2 = 0;
  }
  else {
    *piVar3 = *piVar3 + 1;
    CRYPTO_lock(10,0x1d,s_lib_openssl_crypto_cryptlib_c_8f65d690,0x161);
    iVar2 = piVar3[1];
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f6343f8 | 164 bytes | CRYPTO_add_lock | matched */
undefined4 CRYPTO_add_lock(param_1, param_2, param_3, param_4, param_5)
int * param_1; int param_2; undefined4 param_3; undefined4 param_4; undefined4 param_5;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (pcRam8f69d464 == (code *)0x0) {
    CRYPTO_lock(9,param_3,param_4,param_5);
    param_2 = param_2 + *param_1;
    *param_1 = param_2;
    CRYPTO_lock(10,param_3,param_4,param_5);
  }
  else {
    param_2 = (*pcRam8f69d464)();
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_2);
}



/* 0x8f63449c | 80 bytes | OpenSSLDie | matched */
void OpenSSLDie(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  if (true) {
    OPENSSL_showfatal(s__s__d___OpenSSL_internal_error__a_8f65d6c0,param_1,param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




