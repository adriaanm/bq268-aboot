/* Decompiled from stock aboot.bin — lib/openssl/crypto/asn1/x_name.c
 * 6 functions (6 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/asn1/x_name.c
 */

/* 0x8f63c718 | 156 bytes | i2d_name_canon | matched */
undefined4 i2d_name_canon(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_28;
  int local_24;
  
  iVar4 = 0;
  local_24 = iRam8f69d50c;
  for (iVar3 = 0; iVar2 = sk_num(param_1), iVar1 = iVar4, iVar3 < iVar2; iVar3 = iVar3 + 1) {
    local_28 = sk_value(param_1,iVar3);
    iVar1 = asn1_template_ex_i2d(&local_28,param_2,0x8f65e248,0xffffffff,0xffffffff);
    if (iVar1 < 0) break;
    iVar4 = iVar4 + iVar1;
  }
  if (local_24 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return 0;
}



/* 0x8f63c82c | 128 bytes | x509_name_ex_free | matched */
void x509_name_ex_free(param_1)
undefined4 * param_1;
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = iRam8f69d50c;
  if ((param_1 != (undefined4 *)0x0) &&
     (puVar2 = (undefined4 *)*param_1, puVar2 != (undefined4 *)0x0)) {
    BUF_MEM_free(puVar2[2]);
    sk_pop_free(*puVar2,0x8f63c6d8);
    if (puVar2[3] != 0) {
      CRYPTO_free();
    }
    CRYPTO_free(puVar2);
    *param_1 = 0;
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f63c8ac | 244 bytes | x509_name_ex_new | matched */
undefined4 x509_name_ex_new(param_1)
int * param_1;
{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = iRam8f69d50c;
  piVar2 = (int *)CRYPTO_malloc(0x14,s_lib_openssl_crypto_asn1_x_name_c_8f65e1b0,0x87);
  if (piVar2 == (int *)0x0) {
    ERR_put_error(0xd,0xab,0x41,s_lib_openssl_crypto_asn1_x_name_c_8f65e1b0,0x93);
    uVar4 = 0;
  }
  else {
    iVar3 = FUN_8f64cb10();
    *piVar2 = iVar3;
    if (iVar3 != 0) {
      iVar3 = BUF_MEM_new();
      piVar2[2] = iVar3;
      if (iVar3 != 0) {
        uVar4 = 1;
        piVar2[3] = 0;
        piVar2[1] = 1;
        piVar2[4] = 0;
        *param_1 = (int)piVar2;
        goto LAB_8f63c91c;
      }
    }
    ERR_put_error(0xd,0xab,0x41,s_lib_openssl_crypto_asn1_x_name_c_8f65e1b0,0x93);
    if (*piVar2 != 0) {
      sk_free();
    }
    CRYPTO_free(piVar2);
    uVar4 = 0;
  }
LAB_8f63c91c:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}



/* 0x8f63c9a0 | 904 bytes | x509_name_canon | matched */
undefined4 x509_name_canon(param_1)
undefined4 * param_1;
{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  byte *pbVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  int local_40;
  int local_3c;
  int local_30;
  int local_2c;
  
  local_2c = iRam8f69d50c;
  if (param_1[3] != 0) {
    CRYPTO_free();
    param_1[3] = 0;
  }
  iVar3 = sk_num(*param_1);
  if (iVar3 == 0) {
    param_1[4] = 0;
    uVar4 = 1;
    goto LAB_8f63c9fc;
  }
  iVar3 = FUN_8f64cb10();
  if (iVar3 == 0) {
LAB_8f63ccc8:
    uVar4 = 0;
  }
  else {
    local_40 = 0;
    local_3c = -1;
    for (iVar15 = 0; iVar5 = sk_num(*param_1), iVar15 < iVar5; iVar15 = iVar15 + 1) {
      puVar6 = (undefined4 *)sk_value(*param_1,iVar15);
      if (puVar6[2] != local_3c) {
        local_40 = FUN_8f64cb10();
        if ((local_40 == 0) || (iVar5 = FUN_8f64ccec(iVar3,local_40), iVar5 == 0))
        goto LAB_8f63ccbc;
        local_3c = puVar6[2];
      }
      puVar7 = (undefined4 *)ASN1_item_new(0x8f65e264);
      uVar4 = OBJ_dup(*puVar6);
      puVar6 = (undefined4 *)puVar6[1];
      piVar13 = (int *)puVar7[1];
      *puVar7 = uVar4;
      uVar8 = ASN1_tag2bit(puVar6[1]);
      if ((uVar8 & 0x2956) != 0) {
        piVar13[1] = 0xc;
        iVar5 = ASN1_STRING_to_UTF8(piVar13 + 2,puVar6);
        *piVar13 = iVar5;
        if (iVar5 != -1) {
          if (iVar5 < 1) {
LAB_8f63cca8:
            iVar14 = 0;
          }
          else {
            bVar1 = *(byte *)piVar13[2];
            pbVar16 = (byte *)piVar13[2];
            while (((bVar1 & 0x80) == 0 && (iVar9 = isspace(), iVar9 != 0))) {
              iVar5 = iVar5 + -1;
              if (iVar5 == 0) goto LAB_8f63cca8;
              bVar1 = pbVar16[1];
              pbVar16 = pbVar16 + 1;
            }
            pbVar12 = pbVar16 + iVar5 + -1;
            bVar1 = *pbVar12;
            while (((bVar1 & 0x80) == 0 && (iVar9 = isspace(), iVar9 != 0))) {
              iVar5 = iVar5 + -1;
              if (iVar5 == 0) goto LAB_8f63cca8;
              pbVar12 = pbVar12 + -1;
              bVar1 = *pbVar12;
            }
            iVar9 = 0;
            iVar10 = piVar13[2] + 1;
            do {
              while (iVar14 = iVar10, bVar1 = *pbVar16, (bVar1 & 0x80) != 0) {
                pbVar16 = pbVar16 + 1;
                iVar9 = iVar9 + 1;
                *(byte *)(iVar14 + -1) = bVar1;
joined_r0x8f63cc78:
                iVar10 = iVar14 + 1;
                if (iVar5 <= iVar9) goto LAB_8f63cb44;
              }
              iVar10 = isspace();
              if (iVar10 != 0) {
                *(undefined1 *)(iVar14 + -1) = 0x20;
                do {
                  pbVar16 = pbVar16 + 1;
                  iVar9 = iVar9 + 1;
                  if ((*pbVar16 & 0x80) != 0) break;
                  iVar10 = isspace();
                } while (iVar10 != 0);
                goto joined_r0x8f63cc78;
              }
              iVar9 = iVar9 + 1;
              uVar2 = tolower(*pbVar16);
              pbVar16 = pbVar16 + 1;
              *(undefined1 *)(iVar14 + -1) = uVar2;
              iVar10 = iVar14 + 1;
            } while (iVar9 < iVar5);
LAB_8f63cb44:
            iVar14 = iVar14 - piVar13[2];
          }
          *piVar13 = iVar14;
          goto LAB_8f63cb50;
        }
LAB_8f63cafc:
        uVar4 = 0;
        ASN1_item_free(puVar7,0x8f65e264);
        goto LAB_8f63cb10;
      }
      uVar4 = puVar6[2];
      uVar11 = *puVar6;
      piVar13[1] = puVar6[1];
      iVar5 = ASN1_STRING_set(piVar13,uVar4,uVar11);
      if (iVar5 == 0) goto LAB_8f63cafc;
LAB_8f63cb50:
      iVar5 = FUN_8f64ccec(local_40,puVar7);
      if (iVar5 == 0) goto LAB_8f63cafc;
    }
    uVar4 = i2d_name_canon(iVar3,0);
    param_1[4] = uVar4;
    local_30 = CRYPTO_malloc(uVar4,s_lib_openssl_crypto_asn1_x_name_c_8f65e1b0,0x170);
    if (local_30 == 0) {
LAB_8f63ccbc:
      if (iVar3 == 0) goto LAB_8f63ccc8;
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
      param_1[3] = local_30;
      i2d_name_canon(iVar3,&local_30);
    }
LAB_8f63cb10:
    sk_pop_free(iVar3,0x8f63c7b4);
  }
LAB_8f63c9fc:
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return 0;
}



/* 0x8f63cd28 | 476 bytes | x509_name_ex_i2d | matched */
void x509_name_ex_i2d(param_1, param_2)
undefined4 * param_1; int * param_2;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_2c;
  undefined4 local_28;
  int local_24;
  
  param_1 = (undefined4 *)*param_1;
  local_24 = iRam8f69d50c;
  if (param_1[1] == 0) {
LAB_8f63cd54:
    iVar2 = *(int *)param_1[2];
    if (param_2 != (int *)0x0) {
      memmove(*param_2,((int *)param_1[2])[1],iVar2);
      *param_2 = *param_2 + iVar2;
    }
  }
  else {
    iVar2 = 0;
    local_2c = 0;
    local_2c = FUN_8f64cb10();
    if (local_2c != 0) {
      iVar4 = -1;
      iVar3 = 0;
      for (; iVar1 = sk_num(*param_1), iVar2 < iVar1; iVar2 = iVar2 + 1) {
        iVar1 = sk_value(*param_1,iVar2);
        if (*(int *)(iVar1 + 8) != iVar4) {
          iVar3 = FUN_8f64cb10();
          if ((iVar3 == 0) || (iVar4 = FUN_8f64ccec(local_2c,iVar3), iVar4 == 0)) goto LAB_8f63cec4;
          iVar4 = *(int *)(iVar1 + 8);
        }
        iVar1 = FUN_8f64ccec(iVar3,iVar1);
        if (iVar1 == 0) goto LAB_8f63cec4;
      }
      iVar2 = asn1_template_ex_i2d(&local_2c,0,0x8f65e164,0xffffffff,0xffffffff);
      iVar3 = BUF_MEM_grow(param_1[2],iVar2);
      if (iVar3 != 0) {
        local_28 = *(undefined4 *)(param_1[2] + 4);
        asn1_template_ex_i2d(&local_2c,&local_28,0x8f65e164,0xffffffff,0xffffffff);
        sk_pop_free(local_2c,0x8f63c7f4);
        param_1[1] = 0;
        if ((iVar2 < 0) || (iVar2 = x509_name_canon(param_1), iVar2 < 0)) goto LAB_8f63cd88;
        goto LAB_8f63cd54;
      }
    }
LAB_8f63cec4:
    sk_pop_free(local_2c,0x8f63c7f4);
    ERR_put_error(0xd,0xcb,0x41,s_lib_openssl_crypto_asn1_x_name_c_8f65e1b0,0x120);
    iVar2 = -1;
  }
LAB_8f63cd88:
  if (local_24 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f63cf04 | 440 bytes | x509_name_ex_d2i | matched */
void x509_name_ex_d2i(param_1, param_2, param_3, param_4, param_5, param_6, param_7, param_8)
int * param_1; int * param_2; undefined4 param_3; undefined4 param_4; undefined4 param_5; undefined4 param_6; undefined1 param_7; undefined4 param_8;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  int local_24;
  
  iVar4 = *param_2;
  local_24 = iRam8f69d50c;
  local_2c = 0;
  local_28 = (undefined4 *)0x0;
  local_30 = iVar4;
  iVar1 = ASN1_item_ex_d2i(&local_2c,&local_30,param_3,0x8f65e164,param_5,param_6,param_7,param_8);
  if (0 < iVar1) {
    if (*param_1 != 0) {
      x509_name_ex_free(param_1,0);
    }
    iVar1 = x509_name_ex_new(&local_28,0);
    if ((iVar1 != 0) && (iVar1 = BUF_MEM_grow(local_28[2],local_30 - iVar4), iVar1 != 0)) {
      iVar1 = 0;
      memmove(*(undefined4 *)(local_28[2] + 4),iVar4,local_30 - iVar4);
      while( true ) {
        iVar4 = sk_num(local_2c);
        if (iVar4 <= iVar1) break;
        uVar2 = sk_value(local_2c,iVar1);
        for (iVar4 = 0; iVar3 = sk_num(uVar2), iVar4 < iVar3; iVar4 = iVar4 + 1) {
          iVar3 = sk_value(uVar2,iVar4);
          *(int *)(iVar3 + 8) = iVar1;
          iVar3 = FUN_8f64ccec(*local_28,iVar3);
          if (iVar3 == 0) goto LAB_8f63cfa0;
        }
        iVar1 = iVar1 + 1;
        sk_free();
      }
      sk_free(local_2c);
      iVar1 = x509_name_canon(local_28);
      if (iVar1 != 0) {
        local_28[1] = 0;
        *param_1 = (int)local_28;
        *param_2 = local_30;
        goto LAB_8f63cfc4;
      }
    }
LAB_8f63cfa0:
    ERR_put_error(0xd,0x9e,0x3a,s_lib_openssl_crypto_asn1_x_name_c_8f65e1b0,0xda);
    iVar1 = 0;
  }
LAB_8f63cfc4:
  if (local_24 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}



