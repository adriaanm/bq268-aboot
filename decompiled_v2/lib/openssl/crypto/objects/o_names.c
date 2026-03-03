/* Decompiled from stock aboot.bin — lib/openssl/crypto/objects/o_names.c
 * 4 functions (4 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/objects/o_names.c
 */

/* 0x8f648e6c | 172 bytes | obj_name_LHASH_COMP | matched */
void obj_name_LHASH_COMP(param_1, param_2)
int * param_1; int * param_2;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  if (*param_1 == *param_2) {
    if (iRam8f69d4c0 != 0) {
      iVar2 = sk_num();
      if (*param_1 < iVar2) {
        iVar2 = sk_value(iRam8f69d4c0);
        (**(code **)(iVar2 + 4))(param_1[2],param_2[2]);
        goto LAB_8f648efc;
      }
    }
    if (iVar1 == iRam8f69d50c) {
      strcmp(param_1[2],param_2[2]);
      return;
    }
  }
  else {
LAB_8f648efc:
    if (iVar1 == iRam8f69d50c) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f648f18 | 136 bytes | obj_name_LHASH_HASH | matched */
void obj_name_LHASH_HASH(param_1)
uint * param_1;
{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  iVar1 = iRam8f69d50c;
  if (iRam8f69d4c0 != 0) {
    iVar2 = sk_num(iRam8f69d4c0);
    if ((int)*param_1 < iVar2) {
      puVar4 = (undefined4 *)sk_value(iRam8f69d4c0);
      uVar3 = ((code *)*puVar4)(param_1[2]);
      goto LAB_8f648f64;
    }
  }
  uVar3 = lh_strhash(param_1[2]);
LAB_8f648f64:
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3 ^ *param_1);
}




/* 0x8f648fd8 | 112 bytes | OBJ_NAME_init.part.2 | matched */
undefined4 OBJ_NAME_init.part.2()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  c2i_ASN1_BIT_STRING(3);
  iRam8f69d4c4 = lh_new(obj_name_LHASH_HASH,obj_name_LHASH_COMP);
  c2i_ASN1_BIT_STRING(2);
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iRam8f69d4c4 != 0);
}



/* 0x8f649258 | 176 bytes | OBJ_NAME_cleanup | matched */
void OBJ_NAME_cleanup(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = iRam8f69d50c;
  iVar1 = iRam8f69d4c4;
  if (iRam8f69d4c4 != 0) {
    uVar3 = *(undefined4 *)(iRam8f69d4c4 + 0x20);
    *(undefined4 *)(iRam8f69d4c4 + 0x20) = 0;
    iRam8f69d4bc = param_1;
    lh_doall(iVar1,0x8f6491dc);
    if (param_1 < 0) {
      lh_free(iRam8f69d4c4);
      sk_pop_free(uRam8f69d4c0,0x8f648fa0);
      uRam8f69d4c0 = 0;
      iRam8f69d4c4 = 0;
    }
    else {
      *(undefined4 *)(iRam8f69d4c4 + 0x20) = uVar3;
    }
  }
  if (iVar2 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



