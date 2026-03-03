/* Decompiled from stock aboot.bin — lib/openssl/crypto/asn1/a_int.c
 * 4 functions (4 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/asn1/a_int.c
 */

/* 0x8f6360d8 | 576 bytes | i2c_ASN1_INTEGER | matched */
undefined4 i2c_ASN1_INTEGER(param_1, param_2)
int * param_1; int * param_2;
{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  undefined1 *puVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined1 uVar13;
  byte *pbVar14;
  
  iVar2 = iRam8f69d50c;
  if (param_1 == (int *)0x0) {
    iVar12 = 0;
    goto LAB_8f636214;
  }
  pbVar3 = (byte *)param_1[2];
  iVar12 = 0;
  if (pbVar3 == (byte *)0x0) goto LAB_8f636214;
  iVar8 = *param_1;
  uVar7 = param_1[1] & 0x100;
  if (iVar8 == 0) {
    iVar12 = 1;
    uVar4 = 0;
    uVar13 = 0;
  }
  else {
    bVar6 = *pbVar3;
    if (bVar6 == 0 && iVar8 == 1) {
      uVar4 = 0;
      uVar11 = 0;
      uVar7 = 0;
    }
    else {
      uVar11 = 0;
      if (uVar7 == 0 && 0x7f < bVar6) {
        uVar4 = 1;
        uVar7 = uVar11;
      }
      else {
        uVar11 = uVar7;
        if (uVar7 == 0) {
          uVar4 = 0;
          uVar7 = 0;
        }
        else {
          if (bVar6 < 0x81) {
            if ((bVar6 != 0x80) || (iVar8 < 2)) {
LAB_8f636274:
              uVar4 = 0;
              uVar7 = uVar4;
              goto LAB_8f636140;
            }
            if (pbVar3[1] == 0) {
              pbVar14 = pbVar3 + 2;
              do {
                if (pbVar14 == pbVar3 + iVar8) goto LAB_8f636274;
                bVar6 = *pbVar14;
                pbVar14 = pbVar14 + 1;
              } while (bVar6 == 0);
            }
          }
          uVar4 = 1;
          uVar7 = 0xff;
        }
      }
    }
LAB_8f636140:
    uVar13 = (undefined1)uVar7;
    iVar12 = uVar4 + iVar8;
    uVar7 = uVar11;
  }
  if (param_2 != (int *)0x0) {
    puVar5 = (undefined1 *)*param_2;
    if (uVar4 != 0) {
      *puVar5 = uVar13;
      puVar5 = puVar5 + 1;
      iVar8 = *param_1;
    }
    if (iVar8 == 0) {
      *puVar5 = 0;
    }
    else {
      if (uVar7 == 0) {
        memmove();
        *param_2 = *param_2 + iVar12;
        goto LAB_8f636214;
      }
      iVar10 = iVar8 + -1;
      pbVar14 = puVar5 + iVar10;
      pbVar3 = (byte *)(param_1[2] + iVar10);
      cVar1 = *(char *)(param_1[2] + iVar10);
      if (cVar1 == '\0') {
        bVar6 = 0;
        pbVar9 = pbVar14;
        if (1 < iVar8) {
          while( true ) {
            iVar8 = iVar10;
            pbVar3 = pbVar3 + -1;
            pbVar14 = pbVar9 + -1;
            *pbVar9 = 0;
            if (*pbVar3 != 0) break;
            if (iVar8 == 1) {
              *pbVar14 = 0;
              *param_2 = *param_2 + iVar12;
              goto LAB_8f636214;
            }
            iVar10 = iVar8 + -1;
            pbVar9 = pbVar14;
          }
          bVar6 = -*pbVar3;
          iVar10 = iVar8 + -1;
        }
      }
      else {
        bVar6 = -cVar1;
      }
      *pbVar14 = bVar6;
      if (0 < iVar10) {
        pbVar9 = pbVar3 + (1 - iVar8);
        do {
          pbVar3 = pbVar3 + -1;
          pbVar14 = pbVar14 + -1;
          *pbVar14 = ~*pbVar3;
        } while (pbVar3 != pbVar9);
      }
    }
    *param_2 = *param_2 + iVar12;
  }
LAB_8f636214:
  if (iVar2 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar12);
  }
  return 0;
}



/* 0x8f636318 | 576 bytes | c2i_ASN1_INTEGER | matched */
undefined4 c2i_ASN1_INTEGER(param_1, param_2, param_3)
undefined4 * param_1; undefined4 * param_2; int param_3;
{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  byte *pbVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  
  iVar1 = iRam8f69d50c;
  if ((param_1 == (undefined4 *)0x0) || (piVar8 = (int *)*param_1, piVar8 == (int *)0x0)) {
    piVar8 = (int *)ASN1_STRING_type_new(2);
    if (piVar8 != (int *)0x0) {
      piVar8[1] = 2;
      goto LAB_8f63634c;
    }
  }
  else {
LAB_8f63634c:
    pbVar10 = (byte *)*param_2;
    pbVar2 = (byte *)CRYPTO_malloc(param_3 + 1,s_lib_openssl_crypto_asn1_a_int_c_8f65d908,0xc9);
    pbVar11 = pbVar10 + param_3;
    if (pbVar2 != (byte *)0x0) {
      iVar9 = param_3;
      if (param_3 == 0) {
        piVar8[1] = 2;
      }
      else if ((char)*pbVar10 < '\0') {
        piVar8[1] = 0x102;
        if (*pbVar10 == 0xff) {
          if (param_3 == 1) {
            bVar5 = 0xff;
            pbVar3 = pbVar2;
          }
          else {
            iVar7 = param_3 + -1;
            pbVar6 = pbVar10 + param_3 + -1;
            pbVar4 = pbVar2 + param_3 + -2;
            bVar5 = pbVar10[param_3 + -1];
            iVar9 = iVar7;
            param_3 = iVar7;
            pbVar10 = pbVar6;
            pbVar3 = pbVar4;
            if (bVar5 == 0) goto joined_r0x8f636524;
LAB_8f63647c:
            pbVar3 = pbVar4;
            param_3 = iVar7;
            pbVar10 = pbVar6;
            if (iVar7 == 0) goto LAB_8f636528;
          }
        }
        else {
          pbVar10 = pbVar10 + param_3 + -1;
          pbVar3 = pbVar2 + param_3 + -1;
          bVar5 = *pbVar10;
          if (bVar5 == 0) {
            do {
              pbVar6 = pbVar10 + -1;
              pbVar4 = pbVar3 + -1;
              *pbVar3 = 0;
              bVar5 = *pbVar6;
              iVar7 = param_3 + -1;
              param_3 = iVar7;
              pbVar10 = pbVar6;
              pbVar3 = pbVar4;
              if (bVar5 != 0) goto LAB_8f63647c;
joined_r0x8f636524:
            } while (param_3 != 0);
LAB_8f636528:
            *pbVar2 = 1;
            pbVar2[iVar9] = 0;
            iVar9 = iVar9 + 1;
            goto LAB_8f636380;
          }
        }
        *pbVar3 = -bVar5;
        if (0 < param_3 + -1) {
          pbVar4 = pbVar10 + (1 - param_3);
          do {
            pbVar10 = pbVar10 + -1;
            pbVar3 = pbVar3 + -1;
            *pbVar3 = ~*pbVar10;
          } while (pbVar10 != pbVar4);
        }
      }
      else {
        piVar8[1] = 2;
        if ((*pbVar10 == 0) && (param_3 != 1)) {
          pbVar10 = pbVar10 + 1;
          param_3 = param_3 + -1;
        }
        memmove(pbVar2,pbVar10,param_3);
        iVar9 = param_3;
      }
LAB_8f636380:
      if (piVar8[2] != 0) {
        CRYPTO_free();
      }
      piVar8[2] = (int)pbVar2;
      *piVar8 = iVar9;
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = piVar8;
      }
      *param_2 = pbVar11;
      goto LAB_8f6363a8;
    }
    ERR_put_error(0xd,0xc2,0x41,s_lib_openssl_crypto_asn1_a_int_c_8f65d908,0x105);
    if ((param_1 == (undefined4 *)0x0) || ((int *)*param_1 != piVar8)) {
      ASN1_STRING_free(piVar8);
    }
  }
  piVar8 = (int *)0x0;
LAB_8f6363a8:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(piVar8);
}



/* 0x8f636558 | 324 bytes | ASN1_INTEGER_set | matched */
undefined4 ASN1_INTEGER_set(param_1, param_2)
int * param_1; int param_2;
{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_1c [8];
  int local_14;
  
  local_14 = iRam8f69d50c;
  param_1[1] = 2;
  if (*param_1 < 5) {
    if (param_1[2] != 0) {
      CRYPTO_free();
    }
    iVar2 = CRYPTO_malloc(5,s_lib_openssl_crypto_asn1_a_int_c_8f65d908,0x15d);
    param_1[2] = iVar2;
    if (iVar2 != 0) {
      memset(iVar2,0,5);
      goto LAB_8f6365c8;
    }
  }
  else {
LAB_8f6365c8:
    iVar2 = param_1[2];
    if (iVar2 != 0) {
      if (param_2 < 0) {
        param_2 = -param_2;
        param_1[1] = 0x102;
      }
      if (param_2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar5 = 1;
        local_1c[0] = (char)param_2;
        do {
          if (param_2 >> 8 == 0) {
            iVar5 = iVar5 + -1;
            goto LAB_8f63661c;
          }
          local_1c[iVar5] = (char)((uint)param_2 >> 8);
          iVar5 = iVar5 + 1;
          param_2 = param_2 >> 8;
        } while (iVar5 != 4);
        iVar5 = 3;
LAB_8f63661c:
        iVar4 = 0;
        while( true ) {
          puVar1 = local_1c + iVar5;
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + -1;
          *(undefined1 *)(iVar2 + iVar4 + -1) = *puVar1;
          if (iVar5 < 0) break;
          iVar2 = param_1[2];
        }
      }
      uVar3 = 1;
      *param_1 = iVar4;
      goto LAB_8f636648;
    }
  }
  ERR_put_error(0xd,0x76,0x41,s_lib_openssl_crypto_asn1_a_int_c_8f65d908,0x162);
  uVar3 = 0;
LAB_8f636648:
  if (local_14 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return 0;
}



/* 0x8f63669c | 184 bytes | ASN1_INTEGER_get | matched */
undefined4 ASN1_INTEGER_get(param_1)
int * param_1;
{
  bool bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  uVar2 = 0;
  if (param_1 == (int *)0x0) goto LAB_8f636718;
  if (param_1[1] == 0x102) {
    bVar1 = true;
LAB_8f6366d8:
    iVar3 = *param_1;
    if (iVar3 < 5) {
      pbVar4 = (byte *)param_1[2];
      if (pbVar4 == (byte *)0x0) {
        uVar2 = 0;
      }
      else {
        if (iVar3 < 1) {
          uVar2 = 0;
        }
        else {
          uVar2 = 0;
          pbVar6 = pbVar4;
          do {
            pbVar5 = pbVar6 + 1;
            uVar2 = (uint)*pbVar6 | uVar2 << 8;
            pbVar6 = pbVar5;
          } while (pbVar5 != pbVar4 + iVar3);
        }
        if (bVar1) {
          uVar2 = -uVar2;
        }
      }
      goto LAB_8f636718;
    }
  }
  else if (param_1[1] == 2) {
    bVar1 = false;
    goto LAB_8f6366d8;
  }
  uVar2 = 0xffffffff;
LAB_8f636718:
  if (true) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



