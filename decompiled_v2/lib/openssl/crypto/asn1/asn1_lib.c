/* Decompiled from stock aboot.bin — lib/openssl/crypto/asn1/asn1_lib.c
 * 7 functions (7 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/asn1/asn1_lib.c
 */

/* 0x8f637cec | 432 bytes | ASN1_get_object | matched */
undefined4 ASN1_get_object(param_1, param_2, param_3, param_4, param_5)
undefined4 * param_1; uint * param_2; uint * param_3; uint * param_4; int param_5;
{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  
  iVar3 = iRam8f69d50c;
  pbVar6 = (byte *)*param_1;
  if (param_5 != 0) {
    bVar1 = *pbVar6;
    uVar11 = (uint)bVar1;
    uVar9 = uVar11 & 0x1f;
    if (uVar9 == 0x1f) {
      iVar4 = param_5 + -1;
      if (iVar4 != 0) {
        uVar9 = 0;
        pbVar7 = pbVar6 + 1;
        while( true ) {
          pbVar12 = pbVar7 + 1;
          bVar2 = *pbVar7;
          if ((bVar2 & 0x80) == 0) break;
          iVar4 = iVar4 + -1;
          uVar9 = bVar2 & 0x7f | uVar9 << 7;
          if ((iVar4 == 0) || (pbVar7 = pbVar12, 0xffffff < (int)uVar9)) goto LAB_8f637d30;
        }
        iVar4 = iVar4 + -1;
        if (iVar4 != 0) {
          uVar9 = (uint)bVar2 | uVar9 << 7;
          goto LAB_8f637dbc;
        }
      }
    }
    else {
      iVar4 = param_5 + -1;
      if (iVar4 != 0) {
        pbVar12 = pbVar6 + 1;
LAB_8f637dbc:
        *param_3 = uVar9;
        *param_4 = uVar11 & 0xc0;
        if (0 < iVar4) {
          bVar2 = *pbVar12;
          if (bVar2 == 0x80) {
            pbVar7 = pbVar12 + 1;
            uVar10 = 1;
            uVar9 = 0;
LAB_8f637e04:
            uVar11 = uVar11 & 0x20;
            *param_2 = uVar9;
            if ((int)(pbVar6 + (param_5 - (int)pbVar7)) < (int)uVar9) {
              ERR_put_error(0xd,0x72,0x9b,s_lib_openssl_crypto_asn1_asn1_lib_8f65da50,0x8e);
              if ((bVar1 & 0x20) == 0) {
                uVar11 = 0x80;
              }
              else {
                uVar11 = 0xa0;
              }
            }
            *param_1 = pbVar7;
            uVar11 = uVar11 | uVar10;
            goto LAB_8f637d54;
          }
          pbVar7 = pbVar12 + 1;
          uVar9 = bVar2 & 0x7f;
          if ((bVar2 & 0x80) == 0) {
LAB_8f637df8:
            if (-1 < (int)uVar9) {
              uVar10 = 0;
              goto LAB_8f637e04;
            }
          }
          else if ((uVar9 < 5) && (iVar4 != 1)) {
            iVar5 = uVar9 + 1;
            uVar9 = 0;
            do {
              if (pbVar7 == pbVar12 + iVar5) goto LAB_8f637df8;
              pbVar8 = pbVar7 + 1;
              uVar9 = (uint)*pbVar7 | uVar9 << 8;
              pbVar7 = pbVar8;
            } while (pbVar8 != pbVar12 + iVar4);
          }
        }
      }
    }
  }
LAB_8f637d30:
  ERR_put_error(0xd,0x72,0x7b,s_lib_openssl_crypto_asn1_asn1_lib_8f65da50,0x96);
  uVar11 = 0x80;
LAB_8f637d54:
  if (iVar3 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar11);
}



/* 0x8f637e9c | 340 bytes | ASN1_put_object | matched */
void ASN1_put_object(param_1, param_2, param_3, param_4, param_5)
undefined4 * param_1; int param_2; int param_3; uint param_4; byte param_5;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  
  iVar1 = iRam8f69d50c;
  if (param_2 == 0) {
    bVar6 = 0;
  }
  else {
    bVar6 = 0x20;
  }
  bVar6 = bVar6 | param_5 & 0xc0;
  pbVar7 = (byte *)*param_1;
  if ((int)param_4 < 0x1f) {
    pbVar8 = pbVar7 + 1;
    *pbVar7 = bVar6 | (byte)param_4 & 0x1f;
  }
  else {
    *pbVar7 = bVar6 | 0x1f;
    iVar4 = 0;
    uVar9 = param_4;
    do {
      iVar3 = iVar4;
      uVar9 = (int)uVar9 >> 7;
      iVar4 = iVar3 + 1;
    } while (uVar9 != 0);
    if (0 < iVar3 + 1) {
      pbVar7[iVar3 + 1] = (byte)param_4 & 0x7f;
      iVar4 = iVar3;
      while( true ) {
        param_4 = (int)param_4 >> 7;
        if (iVar4 < 1) break;
        bVar6 = (byte)(param_4 & 0x7f);
        if (iVar4 + -1 != iVar3) {
          bVar6 = ~((byte)~(byte)(((param_4 & 0x7f) << 0x19) >> 0x18) >> 1);
        }
        pbVar7[iVar4] = bVar6;
        iVar4 = iVar4 + -1;
      }
    }
    pbVar8 = pbVar7 + iVar3 + 2;
  }
  if (param_2 == 2) {
    pbVar7 = pbVar8 + 1;
    *pbVar8 = 0x80;
  }
  else if (param_3 < 0x80) {
    *pbVar8 = (byte)param_3;
    pbVar7 = pbVar8 + 1;
  }
  else {
    iVar3 = 0;
    iVar4 = param_3;
    do {
      iVar2 = iVar3;
      iVar4 = iVar4 >> 8;
      iVar3 = iVar2 + 1;
    } while (iVar4 != 0);
    *pbVar8 = ~((byte)~(byte)((uint)(iVar3 * 0x2000000) >> 0x18) >> 1);
    if (0 < iVar3) {
      pbVar7 = pbVar8 + iVar3;
      do {
        pbVar5 = pbVar7 + -1;
        *pbVar7 = (byte)param_3;
        param_3 = param_3 >> 8;
        pbVar7 = pbVar5;
      } while (0 < (int)pbVar5 - (int)pbVar8);
    }
    pbVar7 = pbVar8 + iVar2 + 2;
  }
  *param_1 = pbVar7;
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x8f637ff0 | 84 bytes | ASN1_put_eoc | matched */
void ASN1_put_eoc(param_1)
undefined4 * param_1;
{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = iRam8f69d50c;
  puVar2 = (undefined1 *)*param_1;
  *puVar2 = 0;
  puVar2[1] = 0;
  *param_1 = puVar2 + 2;
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f638044 | 148 bytes | ASN1_object_size | matched */
undefined4 ASN1_object_size(param_1, param_2, param_3)
int param_1; int param_2; int param_3;
{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 + 1;
  iVar1 = iVar2;
  if (0x1e < param_3) {
    do {
      iVar1 = iVar2 + 1;
      if (param_3 >> 7 == 0) break;
      param_3 = param_3 >> 0xe;
      iVar2 = iVar2 + 2;
      iVar1 = iVar2;
    } while (param_3 != 0);
  }
  if (param_1 == 2) {
    iVar1 = iVar1 + 3;
  }
  else {
    iVar1 = iVar1 + 1;
    iVar2 = iVar1;
    if (0x7f < param_2) {
      do {
        iVar1 = iVar2 + 1;
        if (param_2 >> 8 == 0) break;
        param_2 = param_2 >> 0x10;
        iVar1 = iVar2 + 2;
        iVar2 = iVar1;
      } while (param_2 != 0);
    }
  }
  if (true) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}



/* 0x8f6380d8 | 292 bytes | ASN1_STRING_set | matched */
undefined4 ASN1_STRING_set(param_1, param_2, param_3)
int * param_1; int param_2; int param_3;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = iRam8f69d50c;
  if (param_3 < 0) {
    uVar3 = 0;
    if (param_2 == 0) goto LAB_8f638170;
    param_3 = strlen();
  }
  if (*param_1 < param_3) {
    iVar4 = param_1[2];
    if (iVar4 == 0) {
LAB_8f638194:
      iVar2 = CRYPTO_malloc(param_3 + 1,s_lib_openssl_crypto_asn1_asn1_lib_8f65da50,0x182);
      iVar4 = 0;
      param_1[2] = iVar2;
    }
    else {
      iVar2 = CRYPTO_realloc(iVar4,param_3 + 1,s_lib_openssl_crypto_asn1_asn1_lib_8f65da50,0x184);
      param_1[2] = iVar2;
    }
    if (iVar2 == 0) {
      ERR_put_error(0xd,0xba,0x41,s_lib_openssl_crypto_asn1_asn1_lib_8f65da50,0x188);
      param_1[2] = iVar4;
      uVar3 = 0;
      goto LAB_8f638170;
    }
  }
  else if (param_1[2] == 0) goto LAB_8f638194;
  *param_1 = param_3;
  if (param_2 == 0) {
    uVar3 = 1;
  }
  else {
    memmove(param_1[2],param_2,param_3);
    uVar3 = 1;
    *(undefined1 *)(param_1[2] + param_3) = 0;
  }
LAB_8f638170:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return 0;
}



/* 0x8f6381fc | 144 bytes | ASN1_STRING_type_new | matched */
undefined4 ASN1_STRING_type_new(param_1)
undefined4 param_1;
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = iRam8f69d50c;
  puVar2 = (undefined4 *)CRYPTO_malloc(0x10,s_lib_openssl_crypto_asn1_asn1_lib_8f65da50,0x1a9);
  if (puVar2 == (undefined4 *)0x0) {
    ERR_put_error(0xd,0x82,0x41,s_lib_openssl_crypto_asn1_asn1_lib_8f65da50,0x1ac);
  }
  else {
    puVar2[1] = param_1;
    *puVar2 = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar2);
}



/* 0x8f63828c | 124 bytes | ASN1_STRING_free | matched */
void ASN1_STRING_free(param_1)
int param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == 0) {
    if (true) {
      return;
    }
  }
  else {
    if ((*(int *)(param_1 + 8) != 0) && ((*(uint *)(param_1 + 0xc) & 0x10) == 0)) {
      CRYPTO_free();
    }
    if (iVar1 == iRam8f69d50c) {
      CRYPTO_free(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



