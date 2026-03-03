/* Decompiled from stock aboot.bin — lib/openssl/crypto/ex_data.c
 * 15 functions (15 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/ex_data.c
 */

/* 0x8f634ff4 | 128 bytes | impl_check | matched */
void impl_check()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  CRYPTO_lock(9,2,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0xcb);
  if (ppuRam8f69d498 == (undefined **)0x0) {
    ppuRam8f69d498 = &PTR_FUN_8f680ba8;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CRYPTO_lock(10,2,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0xce);
  return;
}




/* 0x8f635074 | 124 bytes | int_new_class | matched */
void int_new_class()
{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam8f69d50c;
  CRYPTO_lock(9,2,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x175);
  iVar1 = iRam8f680bc0;
  iRam8f680bc0 = iRam8f680bc0 + 1;
  CRYPTO_lock(10,2,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x177);
  if (iVar2 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}




/* 0x8f635128 | 164 bytes | ex_data_check | matched */
undefined4 ex_data_check()
{
  int iVar1;
  bool bVar2;
  
  iVar1 = iRam8f69d50c;
  CRYPTO_lock(9,2,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x10e);
  if (iRam8f69d494 == 0) {
    iRam8f69d494 = lh_new(0x8f634f7c,0x8f634fb4);
    bVar2 = iRam8f69d494 != 0;
  }
  else {
    bVar2 = true;
  }
  CRYPTO_lock(10,2,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x112);
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}



/* 0x8f6351cc | 324 bytes | def_get_class | matched */
undefined4 def_get_class(param_1)
undefined4 param_1;
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_28 [3];
  int local_1c;
  
  local_1c = iRam8f69d50c;
  if ((iRam8f69d494 == 0) && (iVar2 = ex_data_check(), iVar2 == 0)) {
    puVar1 = (undefined4 *)0x0;
    goto LAB_8f635254;
  }
  local_28[0] = param_1;
  CRYPTO_lock(9,2,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x130);
  puVar1 = (undefined4 *)lh_retrieve(iRam8f69d494,local_28);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)CRYPTO_malloc(0xc,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x134);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      puVar1[2] = 0;
      iVar2 = FUN_8f64cb10();
      puVar1[1] = iVar2;
      if (iVar2 != 0) {
        lh_insert(iRam8f69d494,puVar1);
        goto LAB_8f635238;
      }
      CRYPTO_free(puVar1);
    }
    CRYPTO_lock(10,2,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x145);
    ERR_put_error(0xf,0x69,0x41,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x147);
    puVar1 = (undefined4 *)0x0;
  }
  else {
LAB_8f635238:
    CRYPTO_lock(10,2,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x145);
  }
LAB_8f635254:
  if (local_1c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar1);
}




/* 0x8f635310 | 132 bytes | int_cleanup | matched */
void int_cleanup()
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  if ((iRam8f69d494 != 0) || (iVar2 = ex_data_check(), iVar2 != 0)) {
    lh_doall(iRam8f69d494,def_cleanup_cb);
    lh_free(iRam8f69d494);
    iRam8f69d494 = 0;
    uRam8f69d498 = 0;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x8f635394 | 80 bytes | def_cleanup_cb | matched */
void def_cleanup_cb(param_1)
int param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  sk_pop_free(*(undefined4 *)(param_1 + 4),0x8f6350f0);
  if (iVar1 == iRam8f69d50c) {
    CRYPTO_free(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f6353e4 | 348 bytes | int_get_new_index | matched */
void int_get_new_index(param_1, param_2, param_3, param_4, param_5, param_6)
undefined4 param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4; undefined4 param_5; undefined4 param_6;
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = iRam8f69d50c;
  iVar2 = def_get_class();
  if (iVar2 == 0) {
    iVar5 = -1;
  }
  else {
    puVar3 = (undefined4 *)CRYPTO_malloc(0x14,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x153);
    if (puVar3 == (undefined4 *)0x0) {
      ERR_put_error(0xf,0x68,0x41,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x156);
      iVar5 = -1;
    }
    else {
      *puVar3 = param_2;
      puVar3[1] = param_3;
      puVar3[2] = param_4;
      puVar3[4] = param_5;
      puVar3[3] = param_6;
      CRYPTO_lock(9,2,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x15e);
      do {
        iVar4 = sk_num(*(undefined4 *)(iVar2 + 4));
        iVar5 = *(int *)(iVar2 + 8);
        if (iVar5 < iVar4) {
          *(int *)(iVar2 + 8) = iVar5 + 1;
          sk_set(*(undefined4 *)(iVar2 + 4),iVar5,puVar3);
          goto LAB_8f6354a8;
        }
        iVar5 = FUN_8f64ccec(*(undefined4 *)(iVar2 + 4),0);
      } while (iVar5 != 0);
      iVar5 = -1;
      ERR_put_error(0xf,0x68,0x41,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x163);
      CRYPTO_free(puVar3);
LAB_8f6354a8:
      CRYPTO_lock(10,2,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x16b);
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar5);
}




/* 0x8f635540 | 92 bytes | CRYPTO_cleanup_all_ex_data | matched */
void CRYPTO_cleanup_all_ex_data()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (iRam8f69d498 == 0) {
    impl_check();
  }
  (**(code **)(iRam8f69d498 + 4))();
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f63559c | 116 bytes | CRYPTO_new_ex_data | matched */
undefined4 CRYPTO_new_ex_data(param_1, param_2, param_3)
undefined4 param_1; undefined4 param_2; undefined4 param_3;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (iRam8f69d498 == 0) {
    impl_check();
  }
  (**(code **)(iRam8f69d498 + 0xc))(param_1,param_2,param_3);
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f635610 | 116 bytes | CRYPTO_free_ex_data | matched */
void CRYPTO_free_ex_data(param_1, param_2, param_3)
undefined4 param_1; undefined4 param_2; undefined4 param_3;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (iRam8f69d498 == 0) {
    impl_check();
  }
  (**(code **)(iRam8f69d498 + 0x14))(param_1,param_2,param_3);
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f635684 | 216 bytes | CRYPTO_set_ex_data | matched */
void CRYPTO_set_ex_data(param_1, param_2, param_3)
int * param_1; int param_2; undefined4 param_3;
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = iRam8f69d50c;
  if (*param_1 == 0) {
    iVar2 = FUN_8f64cb10();
    *param_1 = iVar2;
    if (iVar2 == 0) {
      uVar4 = 0x25d;
LAB_8f6356ec:
      uVar5 = 0;
      ERR_put_error(0xf,0x66,0x41,s_lib_openssl_crypto_ex_data_c_8f65d8c4,uVar4);
      goto LAB_8f635720;
    }
  }
  for (iVar2 = sk_num(); iVar2 <= param_2; iVar2 = iVar2 + 1) {
    iVar3 = FUN_8f64ccec(*param_1,0);
    if (iVar3 == 0) {
      uVar4 = 0x267;
      goto LAB_8f6356ec;
    }
  }
  uVar5 = 1;
  sk_set(*param_1,param_2,param_3);
LAB_8f635720:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}



/* 0x8f63575c | 124 bytes | CRYPTO_get_ex_data | matched */
undefined4 CRYPTO_get_ex_data(param_1, param_2)
int * param_1; int param_2;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  if ((*param_1 == 0) || (iVar2 = sk_num(), iVar2 <= param_2)) {
    iVar2 = 0;
    if (iVar1 == iRam8f69d50c) {
      return 0;
    }
  }
  else if (iVar1 == iRam8f69d50c) {
    sk_value(*param_1,param_2);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f6357d8 | 432 bytes | int_free_ex_data | matched */
void int_free_ex_data(param_1, param_2, param_3)
undefined4 param_1; undefined4 param_2; int * param_3;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  
  iVar1 = iRam8f69d50c;
  iVar2 = def_get_class();
  if (iVar2 != 0) {
    CRYPTO_lock(5,2,s_lib_openssl_crypto_ex_data_c_8f65d8c4,500);
    iVar3 = sk_num(*(undefined4 *)(iVar2 + 4));
    if (iVar3 < 1) {
      CRYPTO_lock(6,2,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x1ff);
      iVar2 = *param_3;
    }
    else {
      piVar4 = (int *)CRYPTO_malloc(iVar3 * 4,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x1f8);
      if (piVar4 == (int *)0x0) {
        CRYPTO_lock(6,2,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x1ff);
        ERR_put_error(0xf,0x6b,0x41,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x202);
        goto LAB_8f6358fc;
      }
      piVar8 = piVar4 + -1;
      iVar7 = 0;
      do {
        iVar5 = sk_value(*(undefined4 *)(iVar2 + 4),iVar7);
        iVar7 = iVar7 + 1;
        piVar8 = piVar8 + 1;
        *piVar8 = iVar5;
      } while (iVar7 != iVar3);
      CRYPTO_lock(6,2,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x1ff);
      iVar2 = 0;
      piVar8 = piVar4;
      do {
        if ((*piVar8 != 0) && (*(int *)(*piVar8 + 0xc) != 0)) {
          uVar6 = CRYPTO_get_ex_data(param_3,iVar2);
          puVar9 = (undefined4 *)*piVar8;
          ((code *)puVar9[3])(param_2,uVar6,param_3,iVar2,*puVar9,puVar9[1]);
        }
        iVar2 = iVar2 + 1;
        piVar8 = piVar8 + 1;
      } while (iVar2 != iVar3);
      CRYPTO_free(piVar4);
      iVar2 = *param_3;
    }
    if (iVar2 != 0) {
      sk_free();
      *param_3 = 0;
    }
  }
LAB_8f6358fc:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x8f635988 | 476 bytes | int_dup_ex_data | matched */
void int_dup_ex_data(param_1, param_2, param_3)
undefined4 param_1; undefined4 param_2; int * param_3;
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 local_30;
  int local_2c;
  
  local_2c = iRam8f69d50c;
  if (*param_3 != 0) {
    iVar1 = def_get_class();
    if (iVar1 == 0) {
      uVar4 = 0;
      goto LAB_8f635b18;
    }
    CRYPTO_lock(5,2,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x1c9);
    iVar2 = sk_num(*(undefined4 *)(iVar1 + 4));
    iVar3 = sk_num(*param_3);
    if (iVar3 <= iVar2) {
      iVar2 = iVar3;
    }
    if (iVar2 < 1) {
      CRYPTO_lock(6,2,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x1d7);
      uVar4 = 1;
      goto LAB_8f635b18;
    }
    iVar3 = CRYPTO_malloc(iVar2 << 2,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x1d0);
    if (iVar3 == 0) {
      CRYPTO_lock(6,2,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x1d7);
      ERR_put_error(0xf,0x6a,0x41,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x1da);
      uVar4 = 0;
      goto LAB_8f635b18;
    }
    puVar5 = (undefined4 *)(iVar3 + -4);
    iVar6 = 0;
    puVar7 = puVar5;
    do {
      uVar4 = sk_value(*(undefined4 *)(iVar1 + 4),iVar6);
      iVar6 = iVar6 + 1;
      puVar7 = puVar7 + 1;
      *puVar7 = uVar4;
    } while (iVar6 != iVar2);
    CRYPTO_lock(6,2,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x1d7);
    iVar1 = 0;
    do {
      local_30 = CRYPTO_get_ex_data(param_3,iVar1);
      puVar5 = puVar5 + 1;
      puVar7 = (undefined4 *)*puVar5;
      if ((puVar7 != (undefined4 *)0x0) && ((code *)puVar7[4] != (code *)0x0)) {
        ((code *)puVar7[4])(param_2,param_3,&local_30,iVar1,*puVar7,puVar7[1]);
      }
      iVar6 = iVar1 + 1;
      CRYPTO_set_ex_data(param_2,iVar1,local_30);
      iVar1 = iVar6;
    } while (iVar6 != iVar2);
    CRYPTO_free(iVar3);
  }
  uVar4 = 1;
LAB_8f635b18:
  if (local_2c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}



/* 0x8f635b64 | 416 bytes | int_new_ex_data | matched */
void int_new_ex_data(param_1, param_2, param_3)
undefined4 param_1; undefined4 param_2; undefined4 * param_3;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  
  iVar1 = iRam8f69d50c;
  iVar2 = def_get_class();
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    iVar7 = 0;
    *param_3 = 0;
    CRYPTO_lock(5,2,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x19d);
    iVar3 = sk_num(*(undefined4 *)(iVar2 + 4));
    if (iVar3 < 1) {
      CRYPTO_lock(6,2,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x1a8);
      uVar6 = 1;
    }
    else {
      piVar4 = (int *)CRYPTO_malloc(iVar3 * 4,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x1a1);
      if (piVar4 == (int *)0x0) {
        CRYPTO_lock(6,2,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x1a8);
        ERR_put_error(0xf,0x6c,0x41,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x1ab);
        uVar6 = 0;
      }
      else {
        piVar8 = piVar4 + -1;
        do {
          iVar5 = sk_value(*(undefined4 *)(iVar2 + 4),iVar7);
          iVar7 = iVar7 + 1;
          piVar8 = piVar8 + 1;
          *piVar8 = iVar5;
        } while (iVar7 != iVar3);
        CRYPTO_lock(6,2,s_lib_openssl_crypto_ex_data_c_8f65d8c4,0x1a8);
        iVar2 = 0;
        piVar8 = piVar4;
        do {
          if ((*piVar8 != 0) && (*(int *)(*piVar8 + 8) != 0)) {
            uVar6 = CRYPTO_get_ex_data(param_3,iVar2);
            puVar9 = (undefined4 *)*piVar8;
            ((code *)puVar9[2])(param_2,uVar6,param_3,iVar2,*puVar9,puVar9[1]);
          }
          iVar2 = iVar2 + 1;
          piVar8 = piVar8 + 1;
        } while (iVar2 != iVar3);
        CRYPTO_free(piVar4);
        uVar6 = 1;
      }
    }
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}



