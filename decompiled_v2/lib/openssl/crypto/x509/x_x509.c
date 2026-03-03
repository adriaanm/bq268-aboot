/* Decompiled from stock aboot.bin — lib/openssl/crypto/x509/x_x509.c
 * 6 functions (6 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/x509/x_x509.c
 */

/* 0x8f63d2e0 | 148 bytes | FUN_8f63d2e0 | unmatched */
undefined4 FUN_8f63d2e0(param_1)
undefined4 * param_1;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_stack_00000000 = 0;
  undefined4 in_stack_00000004 = 0;
  
  iVar1 = iRam8f69d50c;
  iVar2 = asn1_item_clear(*param_1);
  uVar3 = 0;
  if (iVar2 != 0) {
    if (in_stack_00000000 == 0) {
      uVar3 = 1;
    }
    else {
      puVar4 = (undefined4 *)param_1[1];
      if (puVar4[2] != 0) {
        FUN_8f634924();
        puVar4 = (undefined4 *)param_1[1];
      }
      uVar3 = 1;
      puVar4[2] = in_stack_00000000;
      *puVar4 = in_stack_00000004;
      puVar4[3] = puVar4[3] & 0xfffffff0 | 8;
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}



/* 0x8f63d374 | 120 bytes | FUN_8f63d374 | unmatched */
undefined4 FUN_8f63d374(param_1, param_2, param_3, param_4, param_5)
undefined4 * param_1; undefined4 * param_2; undefined4 * param_3; undefined4 * param_4; undefined4 * param_5;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *(undefined4 *)*param_5;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_5[1] + 8);
    *param_3 = *(undefined4 *)param_5[1];
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *param_5;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return 0;
}




/* 0x8f63d3ec | 64 bytes | FUN_8f63d3ec | unmatched */
undefined4 FUN_8f63d3ec()
{
  if (true) {
    ASN1_item_d2i();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f63d42c | 64 bytes | FUN_8f63d42c | unmatched */
undefined4 FUN_8f63d42c(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  if (true) {
    FUN_8f638cc8(param_1,param_2,0x8f65e370);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f63d46c | 64 bytes | FUN_8f63d46c | unmatched */
void FUN_8f63d46c(param_1)
undefined4 param_1;
{
  if (true) {
    FUN_8f63b2f0(param_1,0x8f65e370);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f63d5c4 | 64 bytes | FUN_8f63d5c4 | unmatched */
void FUN_8f63d5c4(param_1)
undefined4 param_1;
{
  if (true) {
    FUN_8f63b2f0(param_1,0x8f65e5c8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



