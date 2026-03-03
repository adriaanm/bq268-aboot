/* Decompiled from stock aboot.bin — lib/openssl/crypto/asn1/a_bitstr.c
 * 3 functions (3 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/asn1/a_bitstr.c
 */

/* 0x8f634c20 | 452 bytes | c2i_ASN1_BIT_STRING | matched */
void c2i_ASN1_BIT_STRING(param_1)
undefined4 param_1;
{
  uint uVar1;
  int iVar2;
  undefined1 auStack_24 [8];
  int local_1c;
  
  uVar1 = uRam8f69d488;
  local_1c = iRam8f69d50c;
  CRYPTO_lock(9,0x14,s_lib_openssl_crypto_mem_dbg_c_8f65d884,0xde);
  switch(param_1) {
  case 0:
    uRam8f69d488 = 0;
    iRam8f69d490 = 0;
    break;
  case 1:
    iRam8f69d490 = 0;
    uRam8f69d488 = 3;
    break;
  case 2:
    if ((((uRam8f69d488 & 1) != 0) && (iRam8f69d490 != 0)) &&
       (iRam8f69d490 = iRam8f69d490 + -1, iRam8f69d490 == 0)) {
      uRam8f69d488 = uRam8f69d488 | 2;
      CRYPTO_lock(10,0x1b,s_lib_openssl_crypto_mem_dbg_c_8f65d884,0x113);
    }
    break;
  case 3:
    if ((uRam8f69d488 & 1) != 0) {
      CRYPTO_THREADID_current(auStack_24);
      if ((iRam8f69d490 == 0) || (iVar2 = CRYPTO_THREADID_cmp(0x8f69d480,auStack_24), iVar2 != 0)) {
        CRYPTO_lock(10,0x14,s_lib_openssl_crypto_mem_dbg_c_8f65d884,0xfc);
        CRYPTO_lock(9,0x1b,s_lib_openssl_crypto_mem_dbg_c_8f65d884,0x102);
        CRYPTO_lock(9,0x14,s_lib_openssl_crypto_mem_dbg_c_8f65d884,0x103);
        uRam8f69d488 = uRam8f69d488 & 0xfffffffd;
        CRYPTO_THREADID_cmp(0x8f69d480,auStack_24);
      }
      iRam8f69d490 = iRam8f69d490 + 1;
    }
  }
  CRYPTO_lock(10,0x14,s_lib_openssl_crypto_mem_dbg_c_8f65d884,0x11c);
  if (local_1c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}



/* 0x8f635d80 | 324 bytes | i2c_ASN1_BIT_STRING | matched */
undefined4 i2c_ASN1_BIT_STRING(param_1, param_2)
int * param_1; int * param_2;
{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  
  iVar2 = iRam8f69d50c;
  if (param_1 == (int *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar4 = *param_1;
    if (iVar4 < 1) {
      iVar7 = iVar4 + 1;
      uVar5 = 0;
    }
    else if ((param_1[3] & 8U) == 0) {
      pbVar3 = (byte *)(param_1[2] + iVar4);
      do {
        pbVar3 = pbVar3 + -1;
        bVar1 = *pbVar3;
        if (bVar1 != 0) {
          iVar7 = iVar4 + 1;
          goto LAB_8f635e4c;
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      bVar1 = *(byte *)(param_1[2] + -1);
      iVar7 = 1;
LAB_8f635e4c:
      if ((bVar1 & 1) == 0) {
        if ((bVar1 & 2) == 0) {
          if ((bVar1 & 4) == 0) {
            if ((bVar1 & 8) == 0) {
              if ((bVar1 & 0x10) == 0) {
                if ((bVar1 & 0x20) == 0) {
                  if ((bVar1 & 0x40) == 0) {
                    if ((bVar1 & 0x80) == 0) {
                      uVar5 = 0;
                    }
                    else {
                      uVar5 = 7;
                    }
                  }
                  else {
                    uVar5 = 6;
                  }
                }
                else {
                  uVar5 = 5;
                }
              }
              else {
                uVar5 = 4;
              }
            }
            else {
              uVar5 = 3;
            }
          }
          else {
            uVar5 = 2;
          }
        }
        else {
          uVar5 = 1;
        }
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = param_1[3] & 7;
      iVar7 = iVar4 + 1;
    }
    if (param_2 != (int *)0x0) {
      puVar6 = (undefined1 *)*param_2 + 1;
      *(undefined1 *)*param_2 = (char)uVar5;
      memmove(puVar6,param_1[2],iVar4);
      puVar6 = puVar6 + iVar4;
      if (0 < iVar4) {
        puVar6[-1] = puVar6[-1] & (byte)(0xff << uVar5);
      }
      *param_2 = (int)puVar6;
    }
  }
  if (iVar2 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar7);
}



/* 0x8f635ec4 | 388 bytes | c2i_ASN1_BIT_STRING | matched */
undefined4 c2i_ASN1_BIT_STRING(param_1, param_2, param_3)
int * param_1; undefined4 * param_2; int param_3;
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  
  iVar1 = iRam8f69d50c;
  if (param_3 < 1) {
    ERR_put_error(0xd,0xbd,0x98,s_lib_openssl_crypto_asn1_a_bitstr_8f65d8e4,0xa8);
    piVar3 = (int *)0x0;
    goto LAB_8f635fa0;
  }
  if (((param_1 == (int *)0x0) || (piVar3 = (int *)*param_1, piVar3 == (int *)0x0)) &&
     (piVar3 = (int *)ASN1_STRING_type_new(3), piVar3 == (int *)0x0)) {
LAB_8f635fd0:
    piVar3 = (int *)0x0;
  }
  else {
    iVar4 = param_3 + -1;
    pbVar5 = (byte *)*param_2 + 1;
    uVar6 = (uint)*(byte *)*param_2;
    piVar3[3] = uVar6 & 7 | 8 | piVar3[3] & 0xfffffff0U;
    if (param_3 == 1) {
      iVar2 = 0;
    }
    else {
      iVar2 = CRYPTO_malloc(iVar4,s_lib_openssl_crypto_asn1_a_bitstr_8f65d8e4,0x93);
      if (iVar2 == 0) {
        ERR_put_error(0xd,0xbd,0x41,s_lib_openssl_crypto_asn1_a_bitstr_8f65d8e4,0xa8);
        if ((param_1 == (int *)0x0) || (piVar3 != (int *)*param_1)) {
          ASN1_STRING_free(piVar3);
          piVar3 = (int *)0x0;
          goto LAB_8f635fa0;
        }
        goto LAB_8f635fd0;
      }
      memmove(iVar2,pbVar5,iVar4);
      pbVar5 = pbVar5 + iVar4;
      *(byte *)(iVar2 + param_3 + -2) = *(byte *)(iVar2 + param_3 + -2) & (byte)(0xff << uVar6);
    }
    *piVar3 = iVar4;
    if (piVar3[2] != 0) {
      CRYPTO_free();
    }
    piVar3[2] = iVar2;
    piVar3[1] = 3;
    if (param_1 != (int *)0x0) {
      *param_1 = (int)piVar3;
    }
    *param_2 = pbVar5;
  }
LAB_8f635fa0:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(piVar3);
}



