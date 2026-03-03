/* Decompiled from stock aboot.bin — lib/openssl/crypto/asn1/a_type.c
 * 2 functions (2 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/asn1/a_type.c
 */

/* 0x8f637498 | 80 bytes | ASN1_TYPE_get | matched */
undefined4 ASN1_TYPE_get(param_1)
int * param_1;
{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = *param_1;
  if ((param_1[1] == 0) && (iVar1 != 5)) {
    iVar1 = 0;
  }
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x8f6374d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return 0;
}



/* 0x8f6374e8 | 132 bytes | ASN1_TYPE_set | matched */
void ASN1_TYPE_set(param_1, param_2, param_3)
int * param_1; int param_2; int param_3;
{
  int iVar1;
  int *local_1c [2];
  int local_14;
  
  local_14 = iRam8f69d50c;
  local_1c[0] = param_1;
  if (param_1[1] != 0) {
    ASN1_primitive_free(local_1c,0);
  }
  *local_1c[0] = param_2;
  if (param_2 == 1) {
    if (param_3 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0xff;
    }
    local_1c[0][1] = iVar1;
  }
  else {
    local_1c[0][1] = param_3;
  }
  if (local_14 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



