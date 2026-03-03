/* Decompiled from stock aboot.bin — lib/openssl/crypto/asn1/ameth_lib.c
 * 3 functions (3 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/asn1/ameth_lib.c
 */

/* 0x8f637abc | 132 bytes | EVP_PKEY_asn1_get0 | matched */
undefined4 EVP_PKEY_asn1_get0(param_1)
int param_1;
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 < 0) {
    param_1 = 0;
  }
  else {
    if (2 < param_1) {
      if (true) {
        sk_value(uRam8f69d49c,param_1 + -3);
        return 0;
      }
      goto LAB_8f637b3c;
    }
    param_1 = *(int *)(param_1 * 4 + -0x7097f43c);
  }
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f637b04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
LAB_8f637b3c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1);
}



/* 0x8f637b40 | 196 bytes | EVP_PKEY_asn1_find | matched */
undefined4 EVP_PKEY_asn1_find(param_1, param_2)
undefined4 * param_1; undefined4 param_2;
{
  int *piVar1;
  int iVar2;
  undefined4 *local_80;
  undefined4 local_7c [24];
  int local_1c;
  
  local_1c = iRam8f69d50c;
  while( true ) {
    local_80 = local_7c;
    local_7c[0] = param_2;
    if (iRam8f69d49c != 0) {
      printf(s_Openssl_LK__Removed_qsort_depend_8f65d9f4);
    }
    piVar1 = (int *)OBJ_bsearch_(&local_80,0x8f680bc4,3,4,0x8f637a74);
    if ((piVar1 == (int *)0x0) || (iVar2 = *piVar1, iVar2 == 0)) break;
    if ((*(uint *)(iVar2 + 8) & 1) == 0) goto LAB_8f637bd4;
    param_2 = *(undefined4 *)(iVar2 + 4);
  }
  iVar2 = 0;
LAB_8f637bd4:
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
  }
  if (local_1c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return 0;
}



/* 0x8f637c04 | 232 bytes | EVP_PKEY_asn1_find_str | matched */
undefined4 EVP_PKEY_asn1_find_str(param_1, param_2, param_3)
undefined4 * param_1; undefined4 param_2; int param_3;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = iRam8f69d50c;
  if (param_3 == -1) {
    param_3 = strlen(param_2);
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
  }
  iVar4 = 0;
  while( true ) {
    if (iRam8f69d49c == 0) {
      iVar2 = 3;
    }
    else {
      iVar2 = sk_num();
      iVar2 = iVar2 + 3;
    }
    if (iVar2 <= iVar4) break;
    iVar2 = EVP_PKEY_asn1_get0(iVar4);
    if ((*(uint *)(iVar2 + 8) & 1) == 0) {
      uVar5 = *(undefined4 *)(iVar2 + 0xc);
      iVar3 = strlen(uVar5);
      if ((iVar3 == param_3) && (iVar3 = strnicmp(uVar5,param_2,param_3), iVar3 == 0))
      goto LAB_8f637cc0;
    }
    iVar4 = iVar4 + 1;
  }
  iVar2 = 0;
LAB_8f637cc0:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



