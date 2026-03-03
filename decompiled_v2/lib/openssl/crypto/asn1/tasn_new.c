/* Decompiled from stock aboot.bin — lib/openssl/crypto/asn1/tasn_new.c
 * 4 functions (4 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/asn1/tasn_new.c
 */

/* 0x8f63b4a0 | 316 bytes | ASN1_primitive_new | matched */
void ASN1_primitive_new(param_1, param_2)
undefined4 * param_1; char * param_2;
{
  int iVar1;
  uint *puVar2;
  code *pcVar3;
  
  iVar1 = iRam8f69d50c;
  do {
    switch(*param_2) {
    case '\0':
      puVar2 = *(uint **)(param_2 + 8);
      if (puVar2 == (uint *)0x0) goto switchD_8f63b4c0_caseD_5;
      if ((*puVar2 & 0x306) != 0) goto switchD_8f63b4c0_caseD_1;
      param_2 = (char *)puVar2[4];
      break;
    case '\x04':
      if ((*(int *)(param_2 + 0x10) != 0) &&
         (pcVar3 = *(code **)(*(int *)(param_2 + 0x10) + 0xc), pcVar3 != (code *)0x0)) {
        (*pcVar3)();
        goto switchD_8f63b4c0_default;
      }
    case '\x01':
    case '\x02':
    case '\x03':
    case '\x06':
switchD_8f63b4c0_caseD_1:
      *param_1 = 0;
switchD_8f63b4c0_default:
      if (iVar1 == iRam8f69d50c) {
        return;
      }
LAB_8f63b568:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    case '\x05':
switchD_8f63b4c0_caseD_5:
      if (true) {
        if (param_2 != (char *)0x0) {
          if (*(int *)(param_2 + 0x10) == 0) {
            if ((*param_2 != '\x05') && (*(int *)(param_2 + 4) == 1)) {
              *param_1 = *(undefined4 *)(param_2 + 0x14);
              goto LAB_8f63b454;
            }
          }
          else {
            pcVar3 = *(code **)(*(int *)(param_2 + 0x10) + 0x10);
            if (pcVar3 != (code *)0x0) {
              (*pcVar3)();
              goto LAB_8f63b454;
            }
          }
        }
        *param_1 = 0;
LAB_8f63b454:
        if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      goto LAB_8f63b568;
    default:
      goto switchD_8f63b4c0_default;
    }
  } while( true );
}



/* 0x8f63b6c8 | 696 bytes | asn1_item_ex_com[...] | matched */
undefined4 asn1_item_ex_com[...](param_1, param_2, param_3)
int * param_1; undefined1 * param_2; int param_3;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  
  iVar1 = iRam8f69d50c;
  if (*(int *)(param_2 + 0x10) == 0) {
    pcVar6 = (code *)0x0;
  }
  else {
    pcVar6 = *(code **)(*(int *)(param_2 + 0x10) + 0x10);
  }
  if (param_3 == 0) {
    *param_1 = 0;
  }
  switch(*param_2) {
  case 0:
    if (*(int *)(param_2 + 8) == 0) goto switchD_8f63b70c_caseD_5;
    iVar3 = ASN1_template_new(param_1);
    goto joined_r0x8f63b914;
  case 1:
  case 6:
    if (pcVar6 == (code *)0x0) {
LAB_8f63b7fc:
      if (param_3 == 0) {
        iVar3 = CRYPTO_malloc(*(undefined4 *)(param_2 + 0x14),
                             s_lib_openssl_crypto_asn1_tasn_new_8f65dba4,0xbf);
        *param_1 = iVar3;
        if (iVar3 == 0) goto LAB_8f63b788;
        memset(iVar3,0,*(undefined4 *)(param_2 + 0x14));
        asn1_do_lock(param_1,0,param_2);
        asn1_enc_init(param_1,param_2);
      }
      iVar3 = *(int *)(param_2 + 8);
      if (0 < *(int *)(param_2 + 0xc)) {
        iVar5 = 0;
        do {
          uVar2 = asn1_get_field_ptr(param_1,iVar3);
          iVar4 = ASN1_template_new(uVar2,iVar3);
          if (iVar4 == 0) goto LAB_8f63b788;
          iVar5 = iVar5 + 1;
          iVar3 = iVar3 + 0x14;
        } while (iVar5 < *(int *)(param_2 + 0xc));
      }
joined_r0x8f63b89c:
      if ((pcVar6 == (code *)0x0) || (iVar3 = (*pcVar6)(1,param_1,param_2,0), iVar3 != 0)) break;
    }
    else {
      iVar3 = (*pcVar6)(0,param_1,param_2,0);
      if (iVar3 != 0) {
        if (iVar3 == 2) break;
        goto LAB_8f63b7fc;
      }
    }
LAB_8f63b8bc:
    ERR_put_error(0xd,0x79,100,s_lib_openssl_crypto_asn1_tasn_new_8f65dba4,0xdd);
    ASN1_item_ex_free(param_1,param_2);
    uVar2 = 0;
    goto LAB_8f63b75c;
  case 2:
    if (pcVar6 != (code *)0x0) {
      iVar3 = (*pcVar6)(0,param_1,param_2,0);
      if (iVar3 == 0) goto LAB_8f63b8bc;
      if (iVar3 == 2) break;
    }
    if (param_3 != 0) {
LAB_8f63b888:
      asn1_set_choice_selector(param_1,0xffffffff,param_2);
      goto joined_r0x8f63b89c;
    }
    iVar3 = CRYPTO_malloc(*(undefined4 *)(param_2 + 0x14),s_lib_openssl_crypto_asn1_tasn_new_8f65dba4
                         ,0xa3);
    *param_1 = iVar3;
    if (iVar3 != 0) {
      memset(iVar3,0,*(undefined4 *)(param_2 + 0x14));
      goto LAB_8f63b888;
    }
    goto LAB_8f63b788;
  case 3:
    if ((*(undefined4 **)(param_2 + 0x10) != (undefined4 *)0x0) &&
       (pcVar6 = (code *)**(undefined4 **)(param_2 + 0x10), pcVar6 != (code *)0x0)) {
      iVar3 = (*pcVar6)();
      *param_1 = iVar3;
      goto joined_r0x8f63b914;
    }
    break;
  case 4:
    if ((*(int *)(param_2 + 0x10) != 0) &&
       (pcVar6 = *(code **)(*(int *)(param_2 + 0x10) + 4), pcVar6 != (code *)0x0)) {
      iVar3 = (*pcVar6)(param_1);
      goto joined_r0x8f63b914;
    }
    break;
  case 5:
switchD_8f63b70c_caseD_5:
    iVar3 = long_i2c(param_1,param_2);
joined_r0x8f63b914:
    if (iVar3 == 0) {
LAB_8f63b788:
      ERR_put_error(0xd,0x79,0x41,s_lib_openssl_crypto_asn1_tasn_new_8f65dba4,0xd6);
      uVar2 = 0;
      goto LAB_8f63b75c;
    }
  }
  uVar2 = 1;
LAB_8f63b75c:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



/* 0x8f63b9d8 | 92 bytes | ASN1_item_new | matched */
undefined4 ASN1_item_new(param_1)
undefined4 param_1;
{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  int local_14;
  
  local_18 = 0;
  local_14 = iRam8f69d50c;
  iVar1 = asn1_item_ex_com[...](&local_18,param_1,0);
  uVar2 = local_18;
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  if (local_14 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



/* 0x8f63ba34 | 220 bytes | ASN1_template_new | matched */
undefined4 ASN1_template_new(param_1, param_2)
int * param_1; uint * param_2;
{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = iRam8f69d50c;
  uVar4 = *param_2;
  if ((uVar4 & 1) == 0) {
    if ((uVar4 & 0x300) != 0) goto LAB_8f63ba70;
    if ((uVar4 & 6) == 0) {
      if (true) {
        asn1_item_ex_com[...](param_1,param_2[4],uVar4 & 0x400);
        return 0;
      }
      goto LAB_8f63bb0c;
    }
    iVar3 = FUN_8f64cb10(param_1,param_2[4]);
    if (iVar3 == 0) {
      ERR_put_error(0xd,0x85,0x41,s_lib_openssl_crypto_asn1_tasn_new_8f65dba4,0x125);
      piVar2 = (int *)0x0;
    }
    else {
      *param_1 = iVar3;
      piVar2 = (int *)0x1;
    }
  }
  else if ((uVar4 & 0x306) == 0) {
    ASN1_primitive_new();
    piVar2 = (int *)0x1;
  }
  else {
LAB_8f63ba70:
    piVar2 = (int *)0x1;
    *param_1 = 0;
  }
  param_1 = piVar2;
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
LAB_8f63bb0c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1);
}




