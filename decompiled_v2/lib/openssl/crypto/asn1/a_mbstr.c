/* Decompiled from stock aboot.bin — lib/openssl/crypto/asn1/a_mbstr.c
 * 3 functions (3 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/asn1/a_mbstr.c
 */

/* 0x8f636a30 | 300 bytes | traverse_string | matched */
undefined4 traverse_string(param_1, param_2, param_3, param_4, param_5)
byte * param_1; int param_2; int param_3; code * param_4; undefined4 param_5;
{
  int iVar1;
  byte *pbVar2;
  int unaff_r7 = 0;
  bool bVar3;
  uint local_30;
  int local_2c;
  
  bVar3 = param_2 != 0;
  local_2c = iRam8f69d50c;
  if (bVar3) {
    unaff_r7 = 0x1001;
  }
  do {
    if (!bVar3) {
      iVar1 = 1;
LAB_8f636b34:
      if (local_2c == iRam8f69d50c) {
        return 0;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(iVar1);
    }
    if (param_3 == unaff_r7) {
      local_30 = (uint)*param_1;
      param_2 = param_2 + -1;
      pbVar2 = param_1 + 1;
    }
    else if (param_3 == 0x1002) {
      param_2 = param_2 + -2;
      pbVar2 = param_1 + 2;
      local_30 = (uint)CONCAT11(*param_1,param_1[1]);
    }
    else if (param_3 == 0x1004) {
      param_2 = param_2 + -4;
      pbVar2 = param_1 + 4;
      local_30 = (uint)param_1[1] << 0x10 | (uint)*param_1 << 0x18 | (uint)param_1[3] |
                 (uint)param_1[2] << 8;
    }
    else {
      iVar1 = UTF8_getc(param_1,param_2,&local_30);
      if (iVar1 < 0) {
        iVar1 = -1;
        goto LAB_8f636b34;
      }
      param_2 = param_2 - iVar1;
      pbVar2 = param_1 + iVar1;
    }
    if ((param_4 != (code *)0x0) && (iVar1 = (*param_4)(local_30,param_5), iVar1 < 1))
    goto LAB_8f636b34;
    bVar3 = param_2 != 0;
    param_1 = pbVar2;
  } while( true );
}



/* 0x8f636b5c | 1216 bytes | ASN1_mbstring_ncopy | matched */
void ASN1_mbstring_ncopy(param_1, param_2, param_3, param_4, param_5, param_6, param_7)
undefined4 * param_1; undefined4 param_2; uint param_3; int param_4; uint param_5; int param_6; int param_7;
{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  undefined1 auStack_4c [32];
  int local_2c;
  
  local_5c = param_5;
  local_2c = iRam8f69d50c;
  local_58 = 0;
  if (param_3 == 0xffffffff) {
    param_3 = strlen(param_2);
  }
  if (local_5c == 0) {
    local_5c = 0x2806;
  }
  if (false) {
switchD_8f636bbc_caseD_1003:
    ERR_put_error(0xd,0x7a,0xa0,s_lib_openssl_crypto_asn1_a_mbstr__8f65d934,0x8e);
    uVar3 = 0xffffffff;
    goto LAB_8f636da4;
  }
  switch(param_4) {
  case 0x1000:
    local_50 = 0;
    iVar2 = traverse_string(param_2,param_3,0x1000,0x8f636754,&local_50);
    if (iVar2 < 0) {
      ERR_put_error(0xd,0x7a,0x86,s_lib_openssl_crypto_asn1_a_mbstr__8f65d934,0x84);
      uVar3 = 0xffffffff;
      goto LAB_8f636da4;
    }
    break;
  case 0x1001:
    local_50 = param_3;
    break;
  case 0x1002:
    if ((param_3 & 1) != 0) {
      ERR_put_error(0xd,0x7a,0x81,s_lib_openssl_crypto_asn1_a_mbstr__8f65d934,0x6f);
      uVar3 = 0xffffffff;
      goto LAB_8f636da4;
    }
    local_50 = (int)param_3 >> 1;
    break;
  default:
    goto switchD_8f636bbc_caseD_1003;
  case 0x1004:
    if ((param_3 & 3) != 0) {
      ERR_put_error(0xd,0x7a,0x85,s_lib_openssl_crypto_asn1_a_mbstr__8f65d934,0x78);
      uVar3 = 0xffffffff;
      goto LAB_8f636da4;
    }
    local_50 = (int)param_3 >> 2;
  }
  if ((0 < param_6) && ((int)local_50 < param_6)) {
    ERR_put_error(0xd,0x7a,0x98,s_lib_openssl_crypto_asn1_a_mbstr__8f65d934,0x93);
    BIO_snprintf(auStack_4c,0x20,0x8f65d958,param_6);
    ERR_add_error_data(2,s_minsize__8f65d95c,auStack_4c);
    uVar3 = 0xffffffff;
    goto LAB_8f636da4;
  }
  if ((0 < param_7) && (param_7 < (int)local_50)) {
    ERR_put_error(0xd,0x7a,0x97,s_lib_openssl_crypto_asn1_a_mbstr__8f65d934,0x9a);
    BIO_snprintf(auStack_4c,0x20,0x8f65d958,param_7);
    ERR_add_error_data(2,s_maxsize__8f65d968,auStack_4c);
    uVar3 = 0xffffffff;
    goto LAB_8f636da4;
  }
  iVar2 = traverse_string(param_2,param_3,param_4,0x8f636954,&local_5c);
  if (iVar2 < 0) {
    ERR_put_error(0xd,0x7a,0x7c,s_lib_openssl_crypto_asn1_a_mbstr__8f65d934,0xa2);
    uVar3 = 0xffffffff;
    goto LAB_8f636da4;
  }
  if ((local_5c & 2) == 0) {
    if ((local_5c & 0x10) == 0) {
      if ((local_5c & 4) == 0) {
        if ((local_5c & 0x800) == 0) {
          if ((local_5c & 0x100) == 0) {
            iVar2 = 0x1000;
            uVar3 = 0xc;
          }
          else {
            iVar2 = 0x1004;
            uVar3 = 0x1c;
          }
        }
        else {
          iVar2 = 0x1002;
          uVar3 = 0x1e;
        }
      }
      else {
        iVar2 = 0x1001;
        uVar3 = 0x14;
      }
    }
    else {
      iVar2 = 0x1001;
      uVar3 = 0x16;
    }
  }
  else {
    iVar2 = 0x1001;
    uVar3 = 0x13;
  }
  if (param_1 == (undefined4 *)0x0) goto LAB_8f636da4;
  puVar4 = (uint *)*param_1;
  if (puVar4 == (uint *)0x0) {
    puVar4 = (uint *)ASN1_STRING_type_new(uVar3);
    if (puVar4 != (uint *)0x0) {
      *param_1 = puVar4;
      bVar1 = true;
      goto LAB_8f636cfc;
    }
    uVar5 = 0xc5;
  }
  else {
    if (puVar4[2] != 0) {
      *puVar4 = 0;
      CRYPTO_free();
      puVar4[2] = 0;
    }
    puVar4[1] = uVar3;
    bVar1 = false;
LAB_8f636cfc:
    if (param_4 == iVar2) {
      iVar2 = ASN1_STRING_set(puVar4,param_2,param_3);
      if (iVar2 != 0) goto LAB_8f636da4;
      uVar5 = 0xcd;
    }
    else {
      if (false) {
switchD_8f636d0c_caseD_1003:
        uVar5 = 0;
      }
      else {
        switch(iVar2) {
        case 0x1000:
          local_58 = 0;
          traverse_string(param_2,param_3,param_4,0x8f6368fc,&local_58);
          uVar5 = 0x8f6368a4;
          break;
        case 0x1001:
          uVar5 = 0x8f636798;
          local_58 = local_50;
          break;
        case 0x1002:
          uVar5 = 0x8f6367e4;
          local_58 = local_50 << 1;
          break;
        default:
          goto switchD_8f636d0c_caseD_1003;
        case 0x1004:
          uVar5 = 0x8f63683c;
          local_58 = local_50 << 2;
        }
      }
      local_54 = CRYPTO_malloc(local_58 + 1,s_lib_openssl_crypto_asn1_a_mbstr__8f65d934,0xea);
      if (local_54 != 0) {
        puVar4[2] = local_54;
        *puVar4 = local_58;
        *(undefined1 *)(local_54 + local_58) = 0;
        traverse_string(param_2,param_3,param_4,uVar5,&local_54);
        goto LAB_8f636da4;
      }
      if (bVar1) {
        ASN1_STRING_free(puVar4);
      }
      uVar5 = 0xec;
    }
  }
  ERR_put_error(0xd,0x7a,0x41,s_lib_openssl_crypto_asn1_a_mbstr__8f65d934,uVar5);
  uVar3 = 0xffffffff;
LAB_8f636da4:
  if (local_2c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}




/* 0x8f637044 | 72 bytes | ASN1_mbstring_copy | matched */
undefined4 ASN1_mbstring_copy()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  ASN1_mbstring_ncopy();
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



