/* Decompiled from stock aboot.bin — lib/openssl/crypto/asn1/tasn_fre.c
 * 6 functions (6 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/asn1/tasn_fre.c
 */

/* 0x8f63aee0 | 244 bytes | ASN1_primitive_free | matched */
void ASN1_primitive_free(param_1, param_2)
int * param_1; char * param_2;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = iRam8f69d50c;
  if (param_2 == (char *)0x0) {
    piVar4 = (int *)*param_1;
    iVar2 = piVar4[1];
    param_1 = piVar4 + 1;
    iVar3 = *piVar4;
joined_r0x8f63afec:
    if (iVar2 == 0) goto LAB_8f63af84;
    if (false) {
switchD_8f63af30_caseD_fffffffd:
      iVar3 = *param_1;
      goto LAB_8f63af70;
    }
    switch(iVar3) {
    case 1:
      if (param_2 == (char *)0x0) {
        *param_1 = -1;
        goto LAB_8f63af84;
      }
      goto LAB_8f63afd0;
    case 5:
      break;
    case 6:
      ASN1_OBJECT_free(*param_1);
      break;
    case -4:
      ASN1_primitive_free(param_1,0);
      CRYPTO_free(*param_1);
      break;
    default:
      goto switchD_8f63af30_caseD_fffffffd;
    }
  }
  else {
    if (*param_2 != '\x05') {
      iVar3 = *(int *)(param_2 + 4);
      if (iVar3 != 1) {
        iVar2 = *param_1;
        goto joined_r0x8f63afec;
      }
LAB_8f63afd0:
      *param_1 = *(int *)(param_2 + 0x14);
      goto LAB_8f63af84;
    }
    iVar3 = *param_1;
    if (iVar3 == 0) goto LAB_8f63af84;
LAB_8f63af70:
    ASN1_STRING_free(iVar3);
    *param_1 = 0;
  }
  *param_1 = 0;
LAB_8f63af84:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x8f63b000 | 128 bytes | ASN1_primitive_free | matched */
void ASN1_primitive_free(param_1, param_2)
undefined4 param_1; int param_2;
{
  int iVar1;
  code *pcVar2;
  
  iVar1 = iRam8f69d50c;
  if (((param_2 == 0) || (*(int *)(param_2 + 0x10) == 0)) ||
     (pcVar2 = *(code **)(*(int *)(param_2 + 0x10) + 0xc), pcVar2 == (code *)0x0)) {
    if (true) {
      ASN1_primitive_free(param_1,param_2);
      return;
    }
  }
  else {
    (*pcVar2)();
    if (iVar1 == iRam8f69d50c) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f63b2f0 | 68 bytes | ASN1_item_free | matched */
void ASN1_item_free(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  undefined4 local_14 [2];
  int local_c;
  
  local_c = iRam8f69d50c;
  local_14[0] = param_1;
  asn1_template_no[...](local_14,param_2,0);
  if (local_c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f63b334 | 60 bytes | ASN1_item_ex_free | matched */
void ASN1_item_ex_free(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  if (true) {
    asn1_template_no[...](param_1,param_2,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f63b370 | 164 bytes | ASN1_template_free | matched */
void ASN1_template_free(param_1, param_2)
undefined4 * param_1; uint * param_2;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_20;
  int local_1c;
  
  local_1c = iRam8f69d50c;
  if ((*param_2 & 6) == 0) {
    asn1_template_no[...](param_1,param_2[4],*param_2 & 0x400);
  }
  else {
    uVar3 = *param_1;
    for (iVar2 = 0; iVar1 = sk_num(uVar3), iVar2 < iVar1; iVar2 = iVar2 + 1) {
      local_20 = sk_value(uVar3,iVar2);
      asn1_template_no[...](&local_20,param_2[4],0);
    }
    sk_free();
    *param_1 = 0;
  }
  if (local_1c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f63b99c | 60 bytes | ASN1_item_ex_free | matched */
undefined4 ASN1_item_ex_free(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  if (true) {
    asn1_item_ex_com[...](param_1,param_2,0);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



