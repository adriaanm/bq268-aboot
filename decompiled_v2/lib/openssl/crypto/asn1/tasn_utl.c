/* Decompiled from stock aboot.bin — lib/openssl/crypto/asn1/tasn_utl.c
 * 9 functions (9 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/asn1/tasn_utl.c
 */

/* 0x8f63bc10 | 64 bytes | asn1_get_choice_selector | matched */
undefined4 asn1_get_choice_selector(param_1, param_2)
int * param_1; int param_2;
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f63bc48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*(undefined4 *)(*param_1 + *(int *)(param_2 + 4)));
}



/* 0x8f63bc50 | 68 bytes | asn1_set_choice_selector | matched */
void asn1_set_choice_selector(param_1, param_2, param_3)
int * param_1; undefined4 param_2; int param_3;
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*param_1 + *(int *)(param_3 + 4));
  *(undefined4 *)(*param_1 + *(int *)(param_3 + 4)) = param_2;
  if (true) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar1);
}



/* 0x8f63bc94 | 164 bytes | asn1_do_lock | matched */
undefined4 asn1_do_lock(param_1, param_2, param_3)
int * param_1; int param_2; char * param_3;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  if (*param_3 == '\x06' || *param_3 == '\x01') {
    iVar3 = *(int *)(param_3 + 0x10);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
      if ((*(uint *)(iVar3 + 4) & 1) != 0) {
        if (param_2 == 0) {
          uVar2 = 1;
          *(undefined4 *)(*param_1 + *(int *)(iVar3 + 8)) = 1;
        }
        else {
          uVar2 = CRYPTO_add_lock(*param_1 + *(int *)(iVar3 + 8),param_2,*(undefined4 *)(iVar3 + 0xc),
                               s_lib_openssl_crypto_asn1_tasn_utl_8f65df04,0x75);
        }
      }
    }
  }
  else {
    uVar2 = 0;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



/* 0x8f63bd38 | 124 bytes | asn1_enc_init | matched */
void asn1_enc_init(param_1, param_2)
int * param_1; int param_2;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = iRam8f69d50c;
  if ((((param_1 != (int *)0x0) && (iVar4 = *param_1, iVar4 != 0)) &&
      (iVar3 = *(int *)(param_2 + 0x10), iVar3 != 0)) && ((*(uint *)(iVar3 + 4) & 2) != 0)) {
    iVar2 = iVar4 + *(int *)(iVar3 + 0x14);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar4 + *(int *)(iVar3 + 0x14)) = 0;
      *(undefined4 *)(iVar2 + 4) = 0;
      *(undefined4 *)(iVar2 + 8) = 1;
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f63bdb4 | 144 bytes | asn1_enc_free | matched */
void asn1_enc_free(param_1, param_2)
int * param_1; int param_2;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = iRam8f69d50c;
  if ((((param_1 != (int *)0x0) && (iVar3 = *param_1, iVar3 != 0)) &&
      (iVar2 = *(int *)(param_2 + 0x10), iVar2 != 0)) && ((*(uint *)(iVar2 + 4) & 2) != 0)) {
    iVar2 = *(int *)(iVar2 + 0x14);
    iVar4 = iVar3 + iVar2;
    if (iVar4 != 0) {
      if (*(int *)(iVar3 + iVar2) != 0) {
        CRYPTO_free();
      }
      *(undefined4 *)(iVar3 + iVar2) = 0;
      *(undefined4 *)(iVar4 + 4) = 0;
      *(undefined4 *)(iVar4 + 8) = 1;
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f63be44 | 204 bytes | asn1_enc_save | matched */
undefined4 asn1_enc_save(param_1, param_2, param_3, param_4)
int * param_1; undefined4 param_2; undefined4 param_3; int param_4;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = iRam8f69d50c;
  if ((((param_1 != (int *)0x0) && (iVar5 = *param_1, iVar5 != 0)) &&
      (iVar4 = *(int *)(param_4 + 0x10), iVar4 != 0)) && ((*(uint *)(iVar4 + 4) & 2) != 0)) {
    iVar4 = *(int *)(iVar4 + 0x14);
    iVar6 = iVar5 + iVar4;
    if (iVar6 != 0) {
      if (*(int *)(iVar5 + iVar4) != 0) {
        CRYPTO_free();
      }
      iVar2 = CRYPTO_malloc(param_3,s_lib_openssl_crypto_asn1_tasn_utl_8f65df04,0xaf);
      *(int *)(iVar5 + iVar4) = iVar2;
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        memmove(iVar2,param_2,param_3);
        *(undefined4 *)(iVar6 + 4) = param_3;
        uVar3 = 1;
        *(undefined4 *)(iVar6 + 8) = 0;
      }
      goto LAB_8f63bef4;
    }
  }
  uVar3 = 1;
LAB_8f63bef4:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return 0;
}



/* 0x8f63bf10 | 216 bytes | asn1_enc_restore | matched */
undefined4 asn1_enc_restore(param_1, param_2, param_3, param_4)
undefined4 * param_1; int * param_2; int * param_3; int param_4;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = iRam8f69d50c;
  if ((param_3 == (int *)0x0) || (iVar3 = *param_3, iVar3 == 0)) {
    uVar2 = 0;
  }
  else {
    iVar4 = *(int *)(param_4 + 0x10);
    if (iVar4 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
      if ((*(uint *)(iVar4 + 4) & 2) != 0) {
        iVar5 = iVar3 + *(int *)(iVar4 + 0x14);
        if (iVar5 == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(iVar5 + 8) == 0) {
          if (param_2 != (int *)0x0) {
            memmove(*param_2,*(undefined4 *)(iVar3 + *(int *)(iVar4 + 0x14)),
                         *(undefined4 *)(iVar5 + 4));
            *param_2 = *param_2 + *(int *)(iVar5 + 4);
          }
          if (param_1 == (undefined4 *)0x0) {
            uVar2 = 1;
          }
          else {
            uVar2 = 1;
            *param_1 = *(undefined4 *)(iVar5 + 4);
          }
        }
        else {
          uVar2 = 0;
        }
      }
    }
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f63bfe8 | 72 bytes | asn1_get_field_ptr | matched */
undefined4 asn1_get_field_ptr(param_1, param_2)
int * param_1; uint * param_2;
{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*param_2 & 0x400) == 0) {
    param_1 = (int *)(*param_1 + param_2[2]);
  }
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f63c028. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1);
}



/* 0x8f63c030 | 268 bytes | asn1_do_adb | matched */
undefined4 asn1_do_adb(param_1, param_2, param_3)
int * param_1; uint * param_2; int param_3;
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = iRam8f69d50c;
  if ((*param_2 & 0x300) != 0) {
    uVar5 = param_2[4];
    if (*param_1 + *(int *)(uVar5 + 4) == 0) {
      param_2 = *(uint **)(uVar5 + 0x18);
    }
    else {
      if ((*param_2 & 0x100) == 0) {
        iVar2 = ASN1_INTEGER_get();
      }
      else {
        iVar2 = OBJ_obj2nid(*(undefined4 *)(*param_1 + *(int *)(uVar5 + 4)));
      }
      piVar3 = *(int **)(uVar5 + 0xc);
      if (0 < *(int *)(uVar5 + 0x10)) {
        if (*piVar3 != iVar2) {
          iVar4 = 0;
          do {
            iVar4 = iVar4 + 1;
            piVar3 = piVar3 + 6;
            if (iVar4 == *(int *)(uVar5 + 0x10)) goto LAB_8f63c0c4;
          } while (*piVar3 != iVar2);
        }
        param_2 = (uint *)(piVar3 + 1);
        goto LAB_8f63c0d0;
      }
LAB_8f63c0c4:
      param_2 = *(uint **)(uVar5 + 0x14);
    }
    if (param_2 == (uint *)0x0) {
      if (param_3 == 0) {
        param_2 = (uint *)0x0;
      }
      else {
        ERR_put_error(0xd,0x6e,0xa4,s_lib_openssl_crypto_asn1_tasn_utl_8f65df04,0x115);
        param_2 = (uint *)0x0;
      }
    }
  }
LAB_8f63c0d0:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_2);
  }
  return 0;
}



