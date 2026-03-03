/* Decompiled from stock aboot.bin — lib/openssl/crypto/asn1/tasn_dec.c
 * 10 functions (10 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/asn1/tasn_dec.c
 */

/* 0x8f63708c | 1036 bytes | asn1_d2i_ex_primitive | matched */
void asn1_d2i_ex_primitive(param_1, param_2, param_3)
char * param_1; int param_2; int param_3;
{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  int local_5c;
  int local_58;
  char *local_54;
  undefined1 auStack_48 [28];
  int local_2c;
  
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  local_2c = iRam8f69d50c;
  if ((param_3 == 0) || (pbVar9 = *(byte **)(param_3 + 0x10), pbVar9 == (byte *)0x0)) {
    local_58 = 0;
    *param_1 = '\0';
  }
  else {
    if (true) {
      iVar8 = OBJ_obj2nid(param_3);
      if ((iVar8 != 0) &&
         ((iVar11 = OBJ_nid2ln(), iVar11 != 0 || (iVar11 = OBJ_nid2sn(iVar8), iVar11 != 0)))) {
        if (param_1 != (char *)0x0) {
          BUF_strlcpy(param_1,iVar11,param_2);
        }
        local_58 = strlen(iVar11);
        goto LAB_8f6488f8;
      }
      pbVar9 = *(byte **)(param_3 + 0x10);
    }
    iVar8 = *(int *)(param_3 + 0xc);
    if (0 < iVar8) {
      local_58 = 0;
      iVar11 = 0;
      bVar2 = true;
      local_5c = param_2;
      local_54 = param_1;
      do {
        uVar12 = 0;
        bVar13 = false;
        pbVar10 = pbVar9;
        while( true ) {
          pbVar9 = pbVar10 + 1;
          bVar1 = *pbVar10;
          iVar8 = iVar8 + -1;
          if ((iVar8 == 0 & bVar1 >> 7) != 0) goto LAB_8f6488e4;
          if (bVar13) {
            iVar4 = BN_add_word(iVar11,bVar1 & 0x7f);
            if (iVar4 == 0) goto LAB_8f6488e4;
          }
          else {
            uVar12 = uVar12 | bVar1 & 0x7f;
          }
          if ((bVar1 & 0x80) == 0) break;
          bVar7 = (bool)(bVar13 ^ 1);
          if (uVar12 < 0x2000000) {
            bVar7 = false;
          }
          pbVar10 = pbVar9;
          if (bVar7) {
            if ((iVar11 == 0) && (iVar11 = BN_new(), iVar11 == 0)) goto LAB_8f6488f4;
            iVar4 = BN_set_word(iVar11,uVar12);
            if (iVar4 == 0) goto LAB_8f6488ec;
            bVar13 = true;
LAB_8f6488cc:
            iVar4 = BN_lshift(iVar11,iVar11,7);
            if (iVar4 == 0) goto LAB_8f6488e4;
          }
          else {
            if (bVar13) goto LAB_8f6488cc;
            uVar12 = uVar12 << 7;
          }
        }
        if (bVar2) {
          if (uVar12 < 0x50) {
            cVar6 = (char)(uVar12 / 0x28);
            uVar12 = uVar12 % 0x28;
LAB_8f648960:
            iVar4 = 0;
            if (local_54 != (char *)0x0) {
              iVar4 = local_5c;
            }
            if ((local_54 != (char *)0x0 && local_5c != 0) && -1 < iVar4) {
              local_5c = local_5c + -1;
              *local_54 = cVar6 + '0';
              local_54 = local_54 + 1;
            }
            local_58 = local_58 + 1;
            goto LAB_8f648998;
          }
          if (!bVar13) {
            uVar12 = uVar12 - 0x50;
LAB_8f64895c:
            cVar6 = '\x02';
            goto LAB_8f648960;
          }
          iVar4 = BN_sub_word(iVar11,0x50);
          if (iVar4 != 0) goto LAB_8f64895c;
LAB_8f6488e4:
          if (iVar11 != 0) {
LAB_8f6488ec:
            BN_free(iVar11);
          }
LAB_8f6488f4:
          local_58 = -1;
          goto LAB_8f6488f8;
        }
LAB_8f648998:
        if (bVar13) {
          iVar4 = BN_bn2dec(iVar11);
          if (iVar4 == 0) goto LAB_8f6488e4;
          iVar5 = strlen();
          if (local_54 != (char *)0x0) {
            if (0 < local_5c) {
              local_5c = local_5c + -1;
              *local_54 = '.';
              local_54 = local_54 + 1;
            }
            BUF_strlcpy(local_54,iVar4,local_5c);
            if (local_5c < iVar5) {
              local_54 = local_54 + local_5c;
              local_5c = 0;
            }
            else {
              local_54 = local_54 + iVar5;
              local_5c = local_5c - iVar5;
            }
          }
          local_58 = local_58 + 1 + iVar5;
          CRYPTO_free(iVar4);
        }
        else {
          BIO_snprintf(auStack_48,0x1a,0x8f665b10,uVar12);
          iVar5 = strlen(auStack_48);
          iVar4 = 0;
          if (local_54 != (char *)0x0) {
            iVar4 = local_5c;
          }
          if ((local_54 != (char *)0x0 && local_5c != 0) && -1 < iVar4) {
            BUF_strlcpy(local_54,auStack_48,local_5c);
            if (local_5c < iVar5) {
              iVar3 = 0;
              iVar4 = local_5c;
            }
            else {
              iVar3 = local_5c - iVar5;
              iVar4 = iVar5;
            }
            local_5c = iVar3;
            local_54 = local_54 + iVar4;
          }
          local_58 = local_58 + iVar5;
        }
        if (iVar8 < 1) goto LAB_8f648b84;
        bVar2 = false;
      } while( true );
    }
    local_58 = 0;
  }
LAB_8f6488f8:
  if (local_2c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_58);
LAB_8f648b84:
  if (iVar11 != 0) {
    BN_free(iVar11);
  }
  goto LAB_8f6488f8;
}




/* 0x8f6391c0 | 624 bytes | asn1_check_tlen | matched */
undefined4 asn1_check_tlen(param_1, param_2, param_3, param_4, param_5, param_6, param_7, param_8, param_9, param_10, param_11)
int * param_1; int * param_2; undefined1 * param_3; undefined1 * param_4; byte * param_5; int * param_6; int param_7; int param_8; int param_9; char param_10; char * param_11;
{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  iVar2 = *param_6;
  local_2c = iRam8f69d50c;
  local_30 = iVar2;
  if (param_11 == (char *)0x0) {
    uVar1 = ASN1_get_object(&local_30,&local_34,&local_3c,&local_38,param_7);
  }
  else if (*param_11 == '\0') {
    uVar1 = ASN1_get_object(&local_30,&local_34,&local_3c,&local_38,param_7);
    *(int *)(param_11 + 0x14) = local_30 - iVar2;
    *(int *)(param_11 + 8) = local_34;
    *(int *)(param_11 + 0x10) = local_38;
    *(int *)(param_11 + 0xc) = local_3c;
    *param_11 = '\x01';
    *(uint *)(param_11 + 4) = uVar1;
    if (((uVar1 & 0x81) == 0) && (param_7 < local_34 + (local_30 - iVar2))) {
      ERR_put_error(0xd,0x68,0x9b,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x511);
      *param_11 = '\0';
      uVar3 = 0;
      goto LAB_8f63929c;
    }
  }
  else {
    local_34 = *(int *)(param_11 + 8);
    local_38 = *(int *)(param_11 + 0x10);
    uVar1 = *(uint *)(param_11 + 4);
    local_3c = *(int *)(param_11 + 0xc);
    local_30 = iVar2 + *(int *)(param_11 + 0x14);
  }
  if ((uVar1 & 0x80) == 0) {
    if (-1 < param_8) {
      if ((param_8 != local_3c) || (param_9 != local_38)) {
        if (param_10 == '\0') {
          if (param_11 != (char *)0x0) {
            *param_11 = '\0';
          }
          ERR_put_error(0xd,0x68,0xa8,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x527);
          uVar3 = 0;
        }
        else {
          uVar3 = 0xffffffff;
        }
        goto LAB_8f63929c;
      }
      if (param_11 != (char *)0x0) {
        *param_11 = '\0';
      }
    }
    uVar3 = 1;
    if ((uVar1 & 1) != 0) {
      local_34 = (iVar2 - local_30) + param_7;
    }
    if (param_4 != (undefined1 *)0x0) {
      *param_4 = (char)(uVar1 & 1);
    }
    if (param_5 != (byte *)0x0) {
      *param_5 = (byte)uVar1 & 0x20;
    }
    if (param_1 != (int *)0x0) {
      *param_1 = local_34;
    }
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = (char)local_38;
    }
    if (param_2 != (int *)0x0) {
      *param_2 = local_3c;
    }
    *param_6 = local_30;
  }
  else {
    ERR_put_error(0xd,0x68,0x66,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x51a);
    if (param_11 != (char *)0x0) {
      *param_11 = '\0';
    }
    uVar3 = 0;
  }
LAB_8f63929c:
  if (local_2c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}



/* 0x8f639430 | 696 bytes | asn1_collect.constprop.0 | matched */
undefined4 asn1_collect.constprop.0(param_1, param_2, param_3, param_4, param_5)
int * param_1; undefined4 * param_2; char * param_3; uint param_4; int param_5;
{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  char local_36;
  undefined1 local_35;
  char *local_34;
  int local_30;
  int local_2c;
  
  param_4 = param_4 & 1;
  uVar5 = param_4 ^ 1;
  if (param_1 != (int *)0x0) {
    uVar5 = 0;
  }
  local_34 = (char *)*param_2;
  local_2c = iRam8f69d50c;
  if (uVar5 == 0) {
    if (0 < (int)param_3) {
      do {
        pcVar1 = local_34;
        if (((param_3 != (char *)0x1) && (*local_34 == '\0')) && (local_34[1] == '\0')) {
          local_34 = local_34 + 2;
          if (param_4 != 0) goto LAB_8f639640;
          ERR_put_error(0xd,0x6a,0x9f,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x49c);
          uVar6 = 0;
          goto LAB_8f639600;
        }
        iVar3 = asn1_check_tlen(&local_30,0,0,&local_35,&local_36,&local_34,param_3,0xffffffff,0,0,0);
        iVar2 = local_30;
        if (iVar3 == 0) {
          ERR_put_error(0xd,0x6a,0x3a,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x4a6);
          uVar6 = 0;
          goto LAB_8f639600;
        }
        if (local_36 == '\0') {
          if (local_30 != 0) {
            if (param_1 != (int *)0x0) {
              iVar4 = *param_1;
              iVar3 = BUF_MEM_grow_clean(param_1,local_30 + iVar4);
              if (iVar3 == 0) {
                ERR_put_error(0xd,0x8c,0x41,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x4cc);
                uVar6 = 0;
                goto LAB_8f639600;
              }
              memmove(param_1[1] + iVar4,local_34,iVar2);
            }
            local_34 = local_34 + iVar2;
          }
        }
        else {
          if (4 < param_5) {
            uVar6 = 0;
            ERR_put_error(0xd,0x6a,0xc5,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x4b0);
            goto LAB_8f639600;
          }
          iVar2 = asn1_collect.constprop.0(param_1,&local_34,local_30,local_35,param_5 + 1);
          if (iVar2 == 0) {
            uVar6 = 0;
            goto LAB_8f639600;
          }
        }
        param_3 = pcVar1 + ((int)param_3 - (int)local_34);
      } while (0 < (int)param_3);
    }
    if (param_4 == 0) {
LAB_8f639640:
      uVar6 = 1;
      *param_2 = local_34;
    }
    else {
      uVar6 = 0;
      ERR_put_error(0xd,0x6a,0x89,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x4bd);
    }
  }
  else {
    uVar6 = 1;
    *param_2 = local_34 + (int)param_3;
  }
LAB_8f639600:
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return 0;
}



/* 0x8f6396e8 | 72 bytes | ASN1_tag2bit | matched */
undefined4 ASN1_tag2bit(param_1)
uint param_1;
{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 < 0x1f) {
    uVar1 = *(undefined4 *)(param_1 * 4 + -0x709a24dc);
  }
  else {
    uVar1 = 0;
  }
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f639728. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar1);
}



/* 0x8f639730 | 864 bytes | asn1_ex_c2i | matched */
undefined4 asn1_ex_c2i(param_1, param_2, param_3, param_4, param_5, param_6)
uint * param_1; byte * param_2; uint param_3; uint param_4; char * param_5; int param_6;
{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  byte *local_34 [2];
  int local_2c;
  
  local_2c = iRam8f69d50c;
  local_34[0] = param_2;
  if ((*(int *)(param_6 + 0x10) != 0) &&
     (pcVar3 = *(code **)(*(int *)(param_6 + 0x10) + 0x14), pcVar3 != (code *)0x0)) {
    uVar1 = (*pcVar3)();
    goto LAB_8f639780;
  }
  if (*(int *)(param_6 + 4) == -4) {
    puVar4 = (uint *)*param_1;
    if (puVar4 == (uint *)0x0) {
      puVar4 = (uint *)ASN1_OCTET_STRING_new();
      if (puVar4 == (uint *)0x0) {
        ASN1_OCTET_STRING_free();
        uVar1 = 0;
        goto LAB_8f639780;
      }
      *param_1 = (uint)puVar4;
    }
    if (*puVar4 != param_4) {
      ASN1_TYPE_set(puVar4,param_4,0);
    }
    puVar6 = puVar4 + 1;
    puVar5 = param_1;
  }
  else {
    puVar4 = (uint *)0x0;
    puVar5 = puVar4;
    puVar6 = param_1;
  }
  if (param_4 == 5) {
    if (param_3 != 0) {
      ERR_put_error(0xd,0xcc,0x90,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x3c1);
      goto LAB_8f639870;
    }
    *puVar6 = 1;
    goto LAB_8f639930;
  }
  if ((int)param_4 < 6) {
    if (param_4 == 2) {
LAB_8f639904:
      iVar2 = c2i_ASN1_INTEGER(puVar6,local_34,param_3);
      if (iVar2 == 0) goto LAB_8f639870;
      *(uint *)(*puVar6 + 4) = param_4 | *(uint *)(*puVar6 + 4) & 0x100;
LAB_8f639930:
      if (param_4 == 5 && puVar4 != (uint *)0x0) {
        puVar4[1] = 0;
      }
    }
    else if (param_4 == 3) {
      iVar2 = c2i_ASN1_BIT_STRING(puVar6,local_34,param_3);
      if (iVar2 == 0) goto LAB_8f639870;
    }
    else {
      if (param_4 != 1) goto LAB_8f6397d0;
      if (param_3 != 1) {
        ERR_put_error(0xd,0xcc,0x6a,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x3cb);
        goto LAB_8f639870;
      }
      *puVar6 = (uint)*local_34[0];
    }
LAB_8f63983c:
    uVar1 = 1;
  }
  else {
    if (param_4 == 10) goto LAB_8f639904;
    if ((int)param_4 < 0xb) {
      if (param_4 == 6) {
        iVar2 = c2i_ASN1_OBJECT(puVar6,local_34,param_3);
        if (iVar2 != 0) goto LAB_8f63983c;
        goto LAB_8f639870;
      }
    }
    else if ((param_4 == 0x102) || (param_4 == 0x10a)) goto LAB_8f639904;
LAB_8f6397d0:
    if (param_4 == 0x1e) {
      if ((param_3 & 1) == 0) goto LAB_8f6397e0;
      ERR_put_error(0xd,0xcc,0xd6,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x3fb);
    }
    else {
      if ((param_4 != 0x1c) || ((param_3 & 3) == 0)) {
LAB_8f6397e0:
        puVar7 = (uint *)*puVar6;
        if (puVar7 == (uint *)0x0) {
          puVar7 = (uint *)ASN1_STRING_type_new(param_4);
          if (puVar7 == (uint *)0x0) {
            ERR_put_error(0xd,0xcc,0x41,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x40b);
            goto LAB_8f639870;
          }
          *puVar6 = (uint)puVar7;
        }
        else {
          puVar7[1] = param_4;
        }
        if (*param_5 == '\0') {
          iVar2 = ASN1_STRING_set(puVar7,local_34[0],param_3);
          if (iVar2 == 0) {
            ERR_put_error(0xd,0xcc,0x41,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x423);
            ASN1_STRING_free(puVar7);
            *puVar6 = 0;
            goto LAB_8f639870;
          }
        }
        else {
          if (puVar7[2] != 0) {
            CRYPTO_free();
          }
          *puVar7 = param_3;
          puVar7[2] = (uint)local_34[0];
          *param_5 = '\0';
        }
        goto LAB_8f639930;
      }
      ERR_put_error(0xd,0xcc,0xd7,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x401);
    }
LAB_8f639870:
    ASN1_OCTET_STRING_free(puVar4);
    if (puVar5 != (uint *)0x0) {
      *puVar5 = 0;
    }
    uVar1 = 0;
  }
LAB_8f639780:
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return 0;
}



/* 0x8f639a90 | 1324 bytes | asn1_d2i_ex_primitive | matched */
undefined4 asn1_d2i_ex_primitive(param_1, param_2, param_3, param_4, param_5, param_6, param_7, param_8)
int param_1; undefined4 * param_2; undefined4 param_3; char * param_4; int param_5; undefined4 param_6; char param_7; undefined1 * param_8;
{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int local_58;
  char local_4c;
  char local_4b;
  char local_4a;
  char local_49;
  int local_48;
  char *local_44;
  char *local_40;
  int local_3c;
  char *local_38;
  char *local_34;
  char *local_30;
  int local_2c;
  
  local_2c = iRam8f69d50c;
  local_4a = '\0';
  if (param_1 == 0) {
    ERR_put_error(0xd,0x6c,0x7d,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x30c);
    iVar2 = 0;
    goto LAB_8f639be0;
  }
  if (*param_4 == '\x05') {
    local_48 = param_5;
    if (param_5 != -4) {
LAB_8f639c80:
      param_6 = 0;
      param_5 = local_48;
      goto LAB_8f639b00;
    }
    param_5 = -1;
LAB_8f639c8c:
    if (param_7 == '\0') {
      local_40 = (char *)*param_2;
      iVar2 = asn1_check_tlen(0,&local_48,&local_38,0,0,&local_40,param_3,0xffffffff,0,0,param_8);
      if (iVar2 != 0) {
        if (((uint)local_38 & 0xff) != 0) {
          local_48 = -3;
        }
        goto LAB_8f639af8;
      }
      ERR_put_error(0xd,0x6c,0x3a,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x32e);
    }
    else {
      ERR_put_error(0xd,0x6c,0x7e,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x325);
    }
  }
  else {
    local_48 = *(int *)(param_4 + 4);
    if (local_48 != -4) {
LAB_8f639af8:
      if (param_5 == -1) goto LAB_8f639c80;
LAB_8f639b00:
      local_40 = (char *)*param_2;
      iVar2 = asn1_check_tlen(&local_44,0,0,&local_4b,&local_4c,&local_40,param_3,param_5,param_6,
                           param_7,param_8);
      if (iVar2 == 0) {
        ERR_put_error(0xd,0x6c,0x3a,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x33f);
        goto LAB_8f639be0;
      }
      if (iVar2 == -1) goto LAB_8f639be0;
      pcVar4 = (char *)(uint)(local_48 == -3);
      if (local_48 - 0x10U < 2) {
        pcVar4 = (char *)0x1;
      }
      if (pcVar4 == (char *)0x0) {
        if (local_4c == '\0') {
          pcVar3 = local_44;
          pcVar4 = local_40;
          local_40 = local_40 + (int)local_44;
LAB_8f639b98:
          iVar2 = asn1_ex_c2i(param_1,pcVar4,pcVar3,local_48,&local_4a,param_4);
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = 1;
            *param_2 = local_40;
          }
          goto LAB_8f639bc4;
        }
        local_38 = pcVar4;
        local_34 = pcVar4;
        local_30 = pcVar4;
        iVar2 = asn1_collect.constprop.0(&local_38,&local_40,local_44,local_4b,0);
        pcVar3 = local_38;
        if (iVar2 != 0) {
          iVar2 = BUF_MEM_grow_clean(&local_38,local_38 + 1);
          if (iVar2 == 0) {
            ERR_put_error(0xd,0x6c,0x41,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x37c);
            iVar2 = 0;
            goto LAB_8f639be0;
          }
          local_34[(int)pcVar3] = '\0';
          local_4a = '\x01';
          pcVar4 = local_34;
          goto LAB_8f639b98;
        }
        local_4a = '\x01';
        iVar2 = 0;
      }
      else {
        if ((char *)(uint)(local_48 == -3) == (char *)0x0) {
          if (local_4c == '\0') {
            ERR_put_error(0xd,0x6c,0x9c,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x354);
            iVar2 = 0;
            goto LAB_8f639be0;
          }
        }
        else if (param_8 != (undefined1 *)0x0) {
          *param_8 = 0;
        }
        pcVar4 = (char *)*param_2;
        if (local_4b == '\0') {
          pcVar3 = local_44 + ((int)local_40 - (int)pcVar4);
          local_40 = local_40 + (int)local_44;
          local_34 = (char *)0x0;
          goto LAB_8f639b98;
        }
        local_49 = local_4b;
        local_58 = local_48;
        if (0 < (int)local_44) {
          local_58 = 1;
        }
        local_38 = local_40;
        pcVar3 = local_44;
        if (0 < (int)local_44) {
          do {
            pcVar1 = local_38;
            if (((pcVar3 == (char *)0x1) || (*local_38 != '\0')) || (local_38[1] != '\0')) {
              iVar2 = asn1_check_tlen(&local_3c,0,0,&local_49,0,&local_38,pcVar3,0xffffffff,0,0,0);
              if (iVar2 == 0) {
                ERR_put_error(0xd,0xbe,0x3a,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x461);
                goto LAB_8f639f78;
              }
              if (local_49 == '\0') {
                local_38 = local_38 + local_3c;
              }
              else {
                local_58 = local_58 + 1;
              }
              iVar2 = (int)pcVar1 - (int)local_38;
            }
            else {
              local_38 = local_38 + 2;
              local_58 = local_58 + -1;
              if (local_58 == 0) goto LAB_8f639d18;
              iVar2 = -2;
            }
            pcVar3 = pcVar3 + iVar2;
          } while (0 < (int)pcVar3);
          if (local_58 == 0) {
LAB_8f639d18:
            pcVar3 = local_38 + -(int)pcVar4;
            local_40 = local_38;
            goto LAB_8f639b98;
          }
        }
        ERR_put_error(0xd,0xbe,0x89,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x46c);
LAB_8f639f78:
        iVar2 = 0;
LAB_8f639bc4:
        if (local_4a == '\0') goto LAB_8f639be0;
      }
      if (local_34 != (char *)0x0) {
        CRYPTO_free();
      }
      goto LAB_8f639be0;
    }
    if (param_5 < 0) goto LAB_8f639c8c;
    ERR_put_error(0xd,0x6c,0x7f,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,799);
  }
  iVar2 = 0;
LAB_8f639be0:
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return 0;
}



/* 0x8f639fbc | 2352 bytes | ASN1_item_ex_d2i | matched */
undefined4 ASN1_item_ex_d2i(param_1, param_2, param_3, param_4, param_5, param_6, param_7, param_8)
int * param_1; int * param_2; byte * param_3; undefined1 * param_4; int param_5; undefined4 param_6; char param_7; undefined4 param_8;
{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  code *local_50;
  byte *local_3c;
  char local_37;
  char local_36;
  char local_35;
  byte *local_34;
  uint local_30;
  int local_2c;
  
  iVar8 = *(int *)(param_4 + 0x10);
  local_2c = iRam8f69d50c;
  local_34 = (byte *)0x0;
  local_3c = param_3;
  if (param_1 == (int *)0x0) {
    uVar6 = 0;
    goto LAB_8f63a158;
  }
  if (iVar8 == 0) {
    local_50 = (code *)0x0;
  }
  else {
    local_50 = *(code **)(iVar8 + 0x10);
  }
  switch(*param_4) {
  case 0:
    if (*(int *)(param_4 + 8) == 0) {
      uVar6 = asn1_d2i_ex_primitive(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      goto LAB_8f63a158;
    }
    if (param_5 == -1 && param_7 == '\0') {
      uVar6 = asn1_template_ex_d2i(param_1,param_2,param_3,*(int *)(param_4 + 8),0,param_8);
      goto LAB_8f63a158;
    }
    ERR_put_error(0xd,0x78,0xaa,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0xc0);
    break;
  case 1:
  case 6:
    local_34 = (byte *)*param_2;
    if (param_5 == -1) {
      param_6 = 0;
      param_5 = 0x10;
    }
    iVar3 = asn1_check_tlen(&local_3c,0,0,&local_36,&local_35,&local_34,param_3,param_5,param_6,param_7
                         ,param_8);
    if (iVar3 == 0) {
      uVar6 = 0x17d;
      goto LAB_8f63a4d4;
    }
    if (iVar3 == -1) goto LAB_8f63a48c;
    cVar2 = local_36;
    if ((iVar8 != 0) && ((*(uint *)(iVar8 + 4) & 4) != 0)) {
      local_3c = param_3 + (*param_2 - (int)local_34);
      cVar2 = '\x01';
    }
    if (local_35 == '\0') {
      ERR_put_error(0xd,0x78,0x95,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x18c);
    }
    else {
      if ((*param_1 == 0) && (iVar8 = ASN1_item_ex_free(param_1,param_4), iVar8 == 0)) {
        uVar6 = 0x193;
        goto LAB_8f63a4d4;
      }
      if ((local_50 != (code *)0x0) && (iVar8 = (*local_50)(4,param_1,param_4,0), iVar8 == 0))
      goto LAB_8f63a3f8;
      iVar8 = 0;
      iVar3 = *(int *)(param_4 + 8);
      if (0 < *(int *)(param_4 + 0xc)) {
        do {
          puVar5 = (uint *)asn1_do_adb(param_1,iVar3,1);
          if (puVar5 == (uint *)0x0) goto LAB_8f63a134;
          uVar6 = asn1_get_field_ptr(param_1,puVar5);
          pbVar9 = local_34;
          if (local_3c == (byte *)0x0) break;
          if (((1 < (int)local_3c) && (*local_34 == 0)) && (local_34[1] == 0)) {
            local_34 = local_34 + 2;
            if (local_36 == '\0') {
              ERR_put_error(0xd,0x78,0x9f,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x1ac);
              goto LAB_8f63a134;
            }
            local_3c = local_3c + -2;
            local_36 = '\0';
            goto LAB_8f63a64c;
          }
          if (*(int *)(param_4 + 0xc) + -1 == iVar8) {
            uVar7 = 0;
          }
          else {
            uVar7 = *puVar5 & 1;
          }
          iVar4 = asn1_template_ex_d2i(uVar6,&local_34,local_3c,puVar5,uVar7,param_8);
          if (iVar4 == 0) goto LAB_8f63a6e0;
          if (iVar4 == -1) {
            ASN1_template_free(uVar6,puVar5);
          }
          else {
            local_3c = pbVar9 + ((int)local_3c - (int)local_34);
          }
          iVar8 = iVar8 + 1;
          iVar3 = iVar3 + 0x14;
        } while (iVar8 < *(int *)(param_4 + 0xc));
      }
      if (local_36 != '\0') {
        if ((((int)local_3c < 2) || (*local_34 != 0)) || (local_34[1] != 0)) {
          ERR_put_error(0xd,0x78,0x89,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x1d6);
          break;
        }
        local_34 = local_34 + 2;
      }
LAB_8f63a64c:
      if ((cVar2 != '\0') || (local_3c == (byte *)0x0)) {
        if (iVar8 < *(int *)(param_4 + 0xc)) {
          do {
            puVar5 = (uint *)asn1_do_adb(param_1,iVar3,1);
            if (puVar5 == (uint *)0x0) goto LAB_8f63a134;
            if ((*puVar5 & 1) == 0) {
              ERR_put_error(0xd,0x78,0x79,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x1f5);
LAB_8f63a6e0:
              ASN1_item_ex_free(param_1,param_4);
LAB_8f63a6ec:
              ERR_add_error_data(4,0x8f65db0c,puVar5[3],s___Type__8f65db14,*(undefined4 *)(param_4 + 0x18)
                          );
              uVar6 = 0;
              goto LAB_8f63a158;
            }
            uVar6 = asn1_get_field_ptr(param_1,puVar5);
            ASN1_template_free(uVar6,puVar5);
            iVar8 = iVar8 + 1;
            iVar3 = iVar3 + 0x14;
          } while (iVar8 < *(int *)(param_4 + 0xc));
        }
        iVar8 = asn1_enc_save(param_1,*param_2,(int)local_34 - *param_2,param_4);
        if (iVar8 != 0) goto LAB_8f63a3c8;
        goto LAB_8f63a3f8;
      }
      ERR_put_error(0xd,0x78,0x94,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x1dd);
    }
    break;
  case 2:
    if ((local_50 == (code *)0x0) || (iVar8 = (*local_50)(4,param_1,param_4,0), iVar8 != 0)) {
      if ((*param_1 == 0) && (iVar8 = ASN1_item_ex_free(param_1,param_4), iVar8 == 0)) {
        uVar6 = 0x13e;
        goto LAB_8f63a4d4;
      }
      iVar8 = *(int *)(param_4 + 0xc);
      local_34 = (byte *)*param_2;
      puVar5 = *(uint **)(param_4 + 8);
      if (iVar8 < 1) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0;
        do {
          uVar6 = asn1_get_field_ptr(param_1,puVar5);
          iVar8 = asn1_template_ex_d2i(uVar6,&local_34,local_3c,puVar5,1,param_8);
          if (iVar8 != -1) {
            if (iVar8 < 1) {
              ERR_put_error(0xd,0x78,0x3a,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x153);
              ASN1_item_ex_free(param_1,param_4);
              if (puVar5 != (uint *)0x0) goto LAB_8f63a6ec;
              goto LAB_8f63a140;
            }
            iVar8 = *(int *)(param_4 + 0xc);
            break;
          }
          iVar8 = *(int *)(param_4 + 0xc);
          iVar3 = iVar3 + 1;
          puVar5 = puVar5 + 5;
        } while (iVar3 < iVar8);
      }
      if (iVar8 != iVar3) {
        asn1_set_choice_selector(param_1,iVar3,param_4);
LAB_8f63a3c8:
        *param_2 = (int)local_34;
        if ((local_50 != (code *)0x0) && (iVar8 = (*local_50)(5,param_1,param_4,0), iVar8 == 0))
        goto LAB_8f63a3f8;
        goto LAB_8f63a548;
      }
      if (param_7 != '\0') {
        ASN1_item_ex_free(param_1,param_4);
        goto LAB_8f63a48c;
      }
      ERR_put_error(0xd,0x78,0x8f,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x162);
    }
    else {
LAB_8f63a3f8:
      ERR_put_error(0xd,0x78,100,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x205);
    }
    break;
  case 3:
    if (param_7 != '\0') {
      local_34 = (byte *)*param_2;
      iVar3 = param_5;
      if (param_5 == -1) {
        iVar3 = *(int *)(param_4 + 4);
      }
      iVar3 = asn1_check_tlen(0,0,0,0,0,&local_34,param_3,iVar3,param_6,1,param_8);
      if (iVar3 == 0) {
        uVar6 = 0x106;
        goto LAB_8f63a4d4;
      }
      if (iVar3 == -1) goto LAB_8f63a48c;
    }
    if (param_5 == -1) {
      iVar8 = (**(code **)(iVar8 + 8))(param_1,param_2,local_3c);
    }
    else {
      pbVar9 = (byte *)*param_2;
      bVar1 = *pbVar9;
      if (local_34 == (byte *)0x0) {
        uVar6 = 0x123;
        goto LAB_8f63a4d4;
      }
      *pbVar9 = *local_34 & 0x20 | (byte)*(undefined4 *)(param_4 + 4);
      iVar8 = (**(code **)(iVar8 + 8))(param_1,param_2,local_3c);
      *pbVar9 = bVar1;
    }
    if (iVar8 != 0) {
LAB_8f63a548:
      uVar6 = 1;
      goto LAB_8f63a158;
    }
    uVar6 = 0x132;
LAB_8f63a4d4:
    ERR_put_error(0xd,0x78,0x3a,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,uVar6);
    break;
  case 4:
    uVar6 = (**(code **)(iVar8 + 0x10))
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    goto LAB_8f63a158;
  case 5:
    local_34 = (byte *)*param_2;
    iVar8 = asn1_check_tlen(0,&local_30,&local_37,0,0,&local_34,param_3,0xffffffff,0,1,param_8);
    if (iVar8 == 0) {
      uVar6 = 0xd2;
      goto LAB_8f63a4d4;
    }
    if (local_37 == '\0') {
      if ((local_30 < 0x1f) &&
         ((*(uint *)(local_30 * 4 + -0x709a24dc) & *(uint *)(param_4 + 4)) != 0)) {
        uVar6 = asn1_d2i_ex_primitive(param_1,param_2,local_3c,param_4,local_30,0,0,param_8);
        goto LAB_8f63a158;
      }
      if (param_7 != '\0') goto LAB_8f63a48c;
      ERR_put_error(0xd,0x78,0x8c,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0xe6);
    }
    else {
      if (param_7 != '\0') {
LAB_8f63a48c:
        uVar6 = 0xffffffff;
        goto LAB_8f63a158;
      }
      ERR_put_error(0xd,0x78,0x8b,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0xdc);
    }
    break;
  default:
    uVar6 = 0;
    goto LAB_8f63a158;
  }
LAB_8f63a134:
  ASN1_item_ex_free(param_1,param_4);
LAB_8f63a140:
  ERR_add_error_data(2,0x8f65db1c,*(undefined4 *)(param_4 + 0x18));
  uVar6 = 0;
LAB_8f63a158:
  if (local_2c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}



/* 0x8f63a908 | 120 bytes | ASN1_item_d2i | matched */
undefined4 ASN1_item_d2i(param_1)
undefined4 * param_1;
{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30;
  undefined1 local_2c;
  int local_14;
  
  if (param_1 == (undefined4 *)0x0) {
    param_1 = &local_30;
  }
  local_30 = 0;
  local_2c = 0;
  local_14 = iRam8f69d50c;
  iVar1 = ASN1_item_ex_d2i(param_1);
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *param_1;
  }
  if (local_14 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f63a980 | 824 bytes | asn1_template_noexp_d2i | matched */
undefined4 asn1_template_noexp_d2i(param_1, param_2, param_3, param_4, param_5, param_6)
int * param_1; undefined4 * param_2; char * param_3; uint * param_4; undefined1 param_5; undefined4 param_6;
{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *local_3c;
  char local_35;
  char *local_34;
  undefined4 local_30;
  int local_2c;
  
  local_2c = iRam8f69d50c;
  local_3c = param_3;
  if (param_1 == (int *)0x0) {
    iVar2 = 0;
    goto LAB_8f63ab8c;
  }
  uVar4 = *param_4;
  local_34 = (char *)*param_2;
  uVar6 = uVar4 & 0xc0;
  if ((uVar4 & 6) == 0) {
    if ((uVar4 & 8) == 0) {
      iVar2 = ASN1_item_ex_d2i(param_1,&local_34,param_3,param_4[4],0xffffffff,0,param_5,param_6);
      if (iVar2 != 0) goto LAB_8f63ab74;
      uVar3 = 0x2ef;
    }
    else {
      iVar2 = ASN1_item_ex_d2i(param_1,&local_34,param_3,param_4[4],param_4[1],uVar6,param_5,param_6);
      if (iVar2 != 0) {
LAB_8f63ab74:
        if (iVar2 == -1) {
          iVar2 = -1;
          goto LAB_8f63ab8c;
        }
LAB_8f63ab80:
        iVar2 = 1;
        *param_2 = local_34;
        goto LAB_8f63ab8c;
      }
      uVar3 = 0x2e1;
    }
LAB_8f63abcc:
    ERR_put_error(0xd,0x83,0x3a,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,uVar3);
  }
  else {
    if ((uVar4 & 8) == 0) {
      if ((uVar4 & 2) == 0) {
        uVar4 = 0x10;
      }
      else {
        uVar4 = 0x11;
      }
      uVar6 = 0;
    }
    else {
      uVar4 = param_4[1];
    }
    iVar2 = asn1_check_tlen(&local_3c,0,0,&local_35,0,&local_34,param_3,uVar4,uVar6,param_5,param_6);
    if (iVar2 == 0) {
      ERR_put_error(0xd,0x83,0x3a,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x293);
      goto LAB_8f63ab8c;
    }
    if (iVar2 == -1) goto LAB_8f63ab8c;
    iVar5 = *param_1;
    if (iVar5 == 0) {
      iVar2 = FUN_8f64cb10(iVar2);
      *param_1 = iVar2;
    }
    else {
      while (iVar2 = sk_num(iVar5), 0 < iVar2) {
        local_30 = FUN_8f64cd28(iVar5);
        ASN1_item_ex_free(&local_30,param_4[4]);
      }
      iVar2 = *param_1;
    }
    if (iVar2 == 0) {
      uVar3 = 0x2ab;
LAB_8f63ac7c:
      ERR_put_error(0xd,0x83,0x41,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,uVar3);
    }
    else {
      if (0 < (int)local_3c) {
        do {
          pcVar1 = local_34;
          if (((local_3c != (char *)0x1) && (*local_34 == '\0')) && (local_34[1] == '\0')) {
            local_34 = local_34 + 2;
            if (local_35 != '\0') goto LAB_8f63ab80;
            ERR_put_error(0xd,0x83,0x9f,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x2ba);
            goto LAB_8f63abe8;
          }
          local_30 = 0;
          iVar2 = ASN1_item_ex_d2i(&local_30,&local_34,local_3c,param_4[4],0xffffffff,0,0,param_6);
          if (iVar2 == 0) {
            uVar3 = 0x2c7;
            goto LAB_8f63abcc;
          }
          local_3c = pcVar1 + ((int)local_3c - (int)local_34);
          iVar2 = FUN_8f64ccec(*param_1,local_30);
          if (iVar2 == 0) {
            uVar3 = 0x2cf;
            goto LAB_8f63ac7c;
          }
        } while (0 < (int)local_3c);
      }
      if (local_35 == '\0') goto LAB_8f63ab80;
      ERR_put_error(0xd,0x83,0x89,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x2d5);
    }
  }
LAB_8f63abe8:
  ASN1_template_free(param_1,param_4);
  iVar2 = 0;
LAB_8f63ab8c:
  if (local_2c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f63acb8 | 552 bytes | asn1_template_ex_d2i | matched */
undefined4 asn1_template_ex_d2i(param_1, param_2, param_3, param_4, param_5, param_6)
int param_1; undefined4 * param_2; undefined4 param_3; uint * param_4; undefined1 param_5; undefined4 param_6;
{
  int iVar1;
  char *pcVar2;
  char local_36;
  char local_35;
  char *local_34;
  char *local_30;
  int local_2c;
  
  local_2c = iRam8f69d50c;
  if (param_1 == 0) {
    iVar1 = 0;
    goto LAB_8f63ae0c;
  }
  local_30 = (char *)*param_2;
  if ((*param_4 & 0x10) == 0) {
    iVar1 = asn1_template_noexp_d2i();
    goto LAB_8f63ae0c;
  }
  iVar1 = asn1_check_tlen(&local_34,0,0,&local_36,&local_35,&local_30,param_3,param_4[1],
                       *param_4 & 0xc0,param_5,param_6);
  pcVar2 = local_30;
  if (iVar1 == 0) {
    ERR_put_error(0xd,0x84,0x3a,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x233);
    goto LAB_8f63ae0c;
  }
  if (iVar1 == -1) goto LAB_8f63ae0c;
  if (local_35 == '\0') {
    ERR_put_error(0xd,0x84,0x78,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x23b);
    iVar1 = 0;
    goto LAB_8f63ae0c;
  }
  iVar1 = asn1_template_noexp_d2i(param_1,&local_30,local_34,param_4,0,param_6);
  if (iVar1 == 0) {
    ERR_put_error(0xd,0x84,0x3a,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x243);
    iVar1 = 0;
    goto LAB_8f63ae0c;
  }
  local_34 = pcVar2 + ((int)local_34 - (int)local_30);
  if (local_36 == '\0') {
    pcVar2 = local_30;
    if (local_34 == (char *)0x0) goto LAB_8f63ae84;
    ERR_put_error(0xd,0x84,0x77,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x259);
  }
  else {
    if (((1 < (int)local_34) && (*local_30 == '\0')) && (local_30[1] == '\0')) {
      pcVar2 = local_30 + 2;
LAB_8f63ae84:
      *param_2 = pcVar2;
      iVar1 = 1;
      goto LAB_8f63ae0c;
    }
    ERR_put_error(0xd,0x84,0x89,s_lib_openssl_crypto_asn1_tasn_dec_8f65dae8,0x24e);
  }
  ASN1_template_free(param_1,param_4);
  iVar1 = 0;
LAB_8f63ae0c:
  if (local_2c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}



