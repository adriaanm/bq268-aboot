/* Decompiled from stock aboot.bin — lib/openssl/crypto/objects/obj_dat.c
 * 8 functions (8 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/objects/obj_dat.c
 */

/* 0x8f64814c | 92 bytes | cleanup3_LHASH_DOALL | matched */
void cleanup3_LHASH_DOALL(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 8) + -1;
  *(int *)(*(int *)(param_1 + 4) + 8) = iVar2;
  if (iVar2 == 0) {
    ASN1_OBJECT_free();
  }
  if (iVar1 == iRam8f69d50c) {
    CRYPTO_free(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f648228 | 160 bytes | OBJ_cleanup | matched */
void OBJ_cleanup()
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = iRam8f69d50c;
  iVar2 = iRam8f69d4b8;
  iVar1 = iRam8f69d4b4;
  if (iRam8f69d4b4 == 0) {
    if (iRam8f69d4b8 != 0) {
      *(undefined4 *)(iRam8f69d4b8 + 0x20) = 0;
      lh_doall(iVar2,0x8f6480bc);
      lh_doall(iRam8f69d4b8,0x8f648108);
      lh_doall(iRam8f69d4b8,cleanup3_LHASH_DOALL);
      lh_free(iRam8f69d4b8);
      iRam8f69d4b8 = iVar1;
    }
  }
  else {
    iRam8f69d4b4 = 2;
  }
  if (iVar3 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x8f6482c8 | 232 bytes | OBJ_nid2obj | matched */
undefined4 OBJ_nid2obj(param_1)
uint param_1;
{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_34;
  undefined1 *local_30;
  undefined1 auStack_2c [8];
  uint local_24;
  int local_14;
  
  local_14 = iRam8f69d50c;
  if (param_1 < 0x37d) {
    if (param_1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 * 2;
      if (*(int *)(param_1 * 0x18 + -0x7099f8c8) == 0) {
        uVar2 = 0x12a;
        goto LAB_8f648388;
      }
    }
    iVar1 = (iVar1 + param_1) * 8 + -0x7099f8d0;
  }
  else {
    iVar1 = 0;
    if (iRam8f69d4b8 == 0) goto LAB_8f648320;
    local_30 = auStack_2c;
    local_34 = 3;
    local_24 = param_1;
    iVar1 = lh_retrieve(iRam8f69d4b8,&local_34);
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 4);
      goto LAB_8f648320;
    }
    uVar2 = 0x13b;
LAB_8f648388:
    iVar1 = 0;
    ERR_put_error(8,0x67,0x65,s_lib_openssl_crypto_objects_obj_d_8f665ae8,uVar2);
  }
LAB_8f648320:
  if (local_14 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return 0;
}



/* 0x8f6483b0 | 240 bytes | OBJ_nid2sn | matched */
undefined4 OBJ_nid2sn(param_1)
uint param_1;
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_34;
  undefined1 *local_30;
  undefined1 auStack_2c [8];
  uint local_24;
  int local_14;
  
  local_14 = iRam8f69d50c;
  if (param_1 < 0x37d) {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 * 2;
      if (*(int *)(param_1 * 0x18 + -0x7099f8c8) == 0) {
        uVar3 = 0x14a;
        goto LAB_8f648478;
      }
    }
    uVar1 = *(undefined4 *)((iVar2 + param_1) * 8 + -0x7099f8d0);
  }
  else {
    uVar1 = 0;
    if (iRam8f69d4b8 == 0) goto LAB_8f648408;
    local_30 = auStack_2c;
    local_34 = 3;
    local_24 = param_1;
    iVar2 = lh_retrieve(iRam8f69d4b8,&local_34);
    if (iVar2 != 0) {
      uVar1 = **(undefined4 **)(iVar2 + 4);
      goto LAB_8f648408;
    }
    uVar3 = 0x15b;
LAB_8f648478:
    uVar1 = 0;
    ERR_put_error(8,0x68,0x65,s_lib_openssl_crypto_objects_obj_d_8f665ae8,uVar3);
  }
LAB_8f648408:
  if (local_14 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return 0;
}



/* 0x8f6484a0 | 244 bytes | OBJ_nid2ln | matched */
undefined4 OBJ_nid2ln(param_1)
uint param_1;
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_34;
  undefined1 *local_30;
  undefined1 auStack_2c [8];
  uint local_24;
  int local_14;
  
  local_14 = iRam8f69d50c;
  if (param_1 < 0x37d) {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 * 2;
      if (*(int *)(param_1 * 0x18 + -0x7099f8c8) == 0) {
        uVar3 = 0x16a;
        goto LAB_8f64856c;
      }
    }
    uVar1 = *(undefined4 *)((iVar2 + param_1) * 8 + -0x7099f8cc);
  }
  else {
    uVar1 = 0;
    if (iRam8f69d4b8 == 0) goto LAB_8f6484fc;
    local_30 = auStack_2c;
    local_34 = 3;
    local_24 = param_1;
    iVar2 = lh_retrieve(iRam8f69d4b8,&local_34);
    if (iVar2 != 0) {
      uVar1 = *(undefined4 *)(*(int *)(iVar2 + 4) + 4);
      goto LAB_8f6484fc;
    }
    uVar3 = 0x17b;
LAB_8f64856c:
    uVar1 = 0;
    ERR_put_error(8,0x66,0x65,s_lib_openssl_crypto_objects_obj_d_8f665ae8,uVar3);
  }
LAB_8f6484fc:
  if (local_14 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return 0;
}



/* 0x8f648594 | 308 bytes | OBJ_bsearch_ex_ | matched */
undefined4 OBJ_bsearch_ex_(param_1, param_2, param_3, param_4, param_5, param_6)
undefined4 param_1; int param_2; int param_3; int param_4; code * param_5; uint param_6;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = iRam8f69d50c;
  if (param_3 != 0) {
    if (param_3 < 1) {
      param_6 = param_6 & 2;
      iVar5 = param_2;
    }
    else {
      iVar4 = 0;
      do {
        while( true ) {
          iVar3 = iVar4 + param_3 >> 1;
          iVar5 = param_4 * iVar3 + param_2;
          iVar2 = (*param_5)(param_1,iVar5);
          if (-1 < iVar2) break;
          param_3 = iVar3;
          if (iVar3 <= iVar4) goto LAB_8f648618;
        }
        if (iVar2 == 0) goto LAB_8f648650;
        iVar4 = iVar3 + 1;
      } while (iVar4 < param_3);
LAB_8f648618:
      if (iVar2 == 0) {
LAB_8f648650:
        if (((param_6 & 2) != 0) && (iVar5 = param_2, iVar3 != 0)) {
          iVar5 = (iVar3 + -1) * param_4 + param_2;
          iVar4 = iVar3 + -1;
          while (iVar2 = (*param_5)(param_1,iVar5), iVar2 == 0) {
            if (iVar4 == 0) goto LAB_8f648630;
            iVar5 = iVar5 - param_4;
            iVar3 = iVar4;
            iVar4 = iVar4 + -1;
          }
          iVar5 = iVar3 * param_4 + param_2;
        }
        goto LAB_8f648630;
      }
      param_6 = param_6 & 1;
    }
    if (param_6 != 0) goto LAB_8f648630;
  }
  iVar5 = 0;
LAB_8f648630:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
  return 0;
}




/* 0x8f6486c8 | 72 bytes | OBJ_bsearch_ | matched */
undefined4 OBJ_bsearch_()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  OBJ_bsearch_ex_();
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f648710 | 220 bytes | OBJ_obj2nid | matched */
undefined4 OBJ_obj2nid(param_1)
int param_1;
{
  int *piVar1;
  int iVar2;
  int local_1c [2];
  int local_14;
  int local_10;
  int local_c;
  
  local_c = iRam8f69d50c;
  local_1c[0] = param_1;
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 != 0) goto LAB_8f648774;
    if (iRam8f69d4b8 != 0) {
      local_14 = iVar2;
      local_10 = param_1;
      iVar2 = lh_retrieve(iRam8f69d4b8,&local_14);
      if (iVar2 != 0) {
        iVar2 = *(int *)(*(int *)(iVar2 + 4) + 8);
        goto LAB_8f648774;
      }
    }
    piVar1 = (int *)OBJ_bsearch_ex_(local_1c,0x8f66ac70,0x348,4,0x8f6481a8,0);
    if (piVar1 != (int *)0x0) {
      iVar2 = *(int *)(*piVar1 * 0x18 + -0x7099f8c8);
      goto LAB_8f648774;
    }
  }
  iVar2 = 0;
LAB_8f648774:
  if (local_c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



