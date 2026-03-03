/* Decompiled from stock aboot.bin — lib/openssl/crypto/x509/x509_obj.c
 * 4 functions (1 matched + 3 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/x509/x509_obj.c
 */

/* 0x8f64ccec | 300 bytes | FUN_8f64ccec | unmatched */
undefined4 FUN_8f64ccec(param_1, param_2)
int * param_1; undefined4 param_2;
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = iRam8f69d50c;
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  iVar2 = *param_1;
  if (param_1 == (int *)0x0) {
LAB_8f64cc30:
    iVar6 = 0;
  }
  else {
    iVar3 = *param_1;
    iVar6 = iVar3 + 1;
    if (iVar6 < param_1[3]) {
      iVar7 = param_1[1];
    }
    else {
      iVar7 = CRYPTO_realloc(param_1[1],param_1[3] << 3,s_lib_openssl_crypto_stack_stack_c_8f66bd64,
                           0x96);
      if (iVar7 == 0) goto LAB_8f64cc30;
      iVar3 = *param_1;
      iVar6 = iVar3 + 1;
      param_1[1] = iVar7;
      param_1[3] = param_1[3] << 1;
    }
    if ((iVar2 < iVar3) && (-1 < iVar2)) {
      puVar4 = (undefined4 *)(iVar7 + iVar6 * 4);
      do {
        puVar5 = puVar4 + -1;
        *puVar4 = puVar4[-1];
        puVar4 = puVar5;
      } while (puVar5 != (undefined4 *)(iVar7 + iVar2 * 4));
      *(undefined4 *)(param_1[1] + iVar2 * 4) = param_2;
    }
    else {
      *(undefined4 *)(iVar7 + iVar3 * 4) = param_2;
    }
    *param_1 = iVar6;
    param_1[2] = 0;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar6);
  }
  return 0;
}



/* 0x8f64cd28 | 284 bytes | FUN_8f64cd28 | unmatched */
undefined4 FUN_8f64cd28(param_1)
uint * param_1;
{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = iRam8f69d50c;
  if ((param_1 == (uint *)0x0) || ((int)*param_1 < 1)) {
    if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f64cd8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(0);
      return 0;
    }
  }
  else if (true) {
    uVar2 = *param_1 - 1;
    uVar4 = uVar2 >> 0x1f;
    if (param_1 == (uint *)0x0) {
      uVar4 = 1;
    }
    if (uVar4 == 0) {
      if ((int)uVar2 < (int)*param_1) {
        uVar5 = *param_1 - 1;
        uVar4 = param_1[1];
        uVar6 = *(undefined4 *)(uVar4 + uVar2 * 4);
        if ((uVar5 != uVar2) && (iVar3 = uVar2 * 4, (int)uVar2 < (int)uVar5)) {
          while( true ) {
            uVar2 = uVar2 + 1;
            *(undefined4 *)(uVar4 + iVar3) = *(undefined4 *)(uVar4 + iVar3 + 4);
            if (uVar5 == uVar2) break;
            uVar4 = param_1[1];
            iVar3 = iVar3 + 4;
          }
        }
        *param_1 = uVar5;
      }
      else {
        uVar6 = 0;
      }
    }
    else {
      uVar6 = 0;
    }
    if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar6);
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f64cfb0 | 512 bytes | FUN_8f64cfb0 | unmatched */
undefined4 FUN_8f64cfb0(param_1)
int * param_1;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = iRam8f69d50c;
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f64d014. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(0);
      return 0;
    }
LAB_8f64d018:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (false) goto LAB_8f64d018;
  puVar4 = *(undefined4 **)(*param_1 + 0x18);
  if (puVar4 != (undefined4 *)0x0) {
    if (puVar4[2] != 0) {
      CRYPTO_add_lock(puVar4[2] + 8,1,10,s_lib_openssl_crypto_asn1_x_pubkey_8f65e2f4,0x8d);
      iVar6 = puVar4[2];
      goto LAB_8f63d19c;
    }
    if (puVar4[1] != 0) {
      iVar6 = EVP_PKEY_new();
      if (iVar6 != 0) {
        uVar2 = OBJ_obj2nid(*(undefined4 *)*puVar4);
        iVar3 = EVP_PKEY_set_type(iVar6,uVar2);
        if (iVar3 == 0) {
          ERR_put_error(0xb,0x77,0x6f,s_lib_openssl_crypto_asn1_x_pubkey_8f65e2f4,0x9b);
        }
        else {
          pcVar5 = *(code **)(*(int *)(iVar6 + 0xc) + 0x14);
          if (pcVar5 == (code *)0x0) {
            ERR_put_error(0xb,0x77,0x7c,s_lib_openssl_crypto_asn1_x_pubkey_8f65e2f4,0xaa);
          }
          else {
            iVar3 = (*pcVar5)(iVar6,puVar4);
            if (iVar3 != 0) {
              puVar4[2] = iVar6;
              CRYPTO_add_lock(iVar6 + 8,1,10,s_lib_openssl_crypto_asn1_x_pubkey_8f65e2f4,0xaf);
              goto LAB_8f63d19c;
            }
            ERR_put_error(0xb,0x77,0x7d,s_lib_openssl_crypto_asn1_x_pubkey_8f65e2f4,0xa4);
          }
        }
        EVP_PKEY_free(iVar6);
        iVar6 = 0;
        goto LAB_8f63d19c;
      }
      ERR_put_error(0xb,0x77,0x41,s_lib_openssl_crypto_asn1_x_pubkey_8f65e2f4,0x95);
    }
  }
  iVar6 = 0;
LAB_8f63d19c:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar6);
}



/* 0x8f64d01c | 1024 bytes | X509_NAME_oneline | matched */
undefined4 X509_NAME_oneline(param_1, param_2, param_3)
undefined4 * param_1; undefined1 * param_2; int param_3;
{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  undefined1 *local_a8;
  int local_a4;
  undefined1 *local_9c;
  int local_94;
  int local_8c [4];
  undefined1 auStack_7c [80];
  int local_2c;
  
  local_2c = iRam8f69d50c;
  local_9c = param_2;
  if (param_2 == (undefined1 *)0x0) {
    local_a4 = BUF_MEM_new();
    if (local_a4 == 0) {
      ERR_put_error(0xb,0x74,0x41,s_lib_openssl_crypto_x509_x509_obj_8f66bdac,0xde);
      local_9c = (undefined1 *)0x0;
      goto LAB_8f64d2a0;
    }
    iVar14 = BUF_MEM_grow(local_a4,200);
    if (iVar14 == 0) {
LAB_8f64d274:
      ERR_put_error(0xb,0x74,0x41,s_lib_openssl_crypto_x509_x509_obj_8f66bdac,0xde);
      BUF_MEM_free(local_a4);
      local_9c = (undefined1 *)0x0;
      goto LAB_8f64d2a0;
    }
    **(undefined1 **)(local_a4 + 4) = 0;
    if (param_1 == (undefined4 *)0x0) {
      iVar14 = 199;
      local_9c = *(undefined1 **)(local_a4 + 4);
      CRYPTO_free();
      param_3 = 200;
      goto LAB_8f64d3c8;
    }
    local_94 = 199;
  }
  else {
    if (param_1 == (undefined4 *)0x0) {
      iVar14 = param_3 + -1;
LAB_8f64d3c8:
      strncpy(local_9c,s_NO_X509_NAME_8f66bd9c,param_3);
      local_9c[iVar14] = 0;
      goto LAB_8f64d2a0;
    }
    local_94 = param_3 + -1;
    local_a4 = 0;
  }
  iVar14 = 0;
  for (iVar9 = 0; iVar3 = sk_num(*param_1), iVar9 < iVar3; iVar9 = iVar9 + 1) {
    puVar4 = (undefined4 *)sk_value(*param_1,iVar9);
    iVar3 = OBJ_obj2nid(*puVar4);
    if ((iVar3 == 0) || (local_a8 = (undefined1 *)OBJ_nid2sn(), local_a8 == (undefined1 *)0x0)) {
      local_a8 = auStack_7c;
      asn1_d2i_ex_primitive(local_a8,0x50,*puVar4);
    }
    iVar3 = strlen(local_a8);
    puVar7 = (uint *)puVar4[1];
    uVar12 = *puVar7;
    uVar11 = puVar7[2];
    if ((puVar7[1] == 0x1b) && ((uVar12 & 3) == 0)) {
      uVar8 = 0;
      local_8c[0] = 0;
      local_8c[1] = 0;
      local_8c[2] = 0;
      if ((int)uVar12 < 1) {
LAB_8f64d364:
        local_8c[3] = 1;
        local_8c[2] = 0;
        local_8c[1] = 0;
        local_8c[0] = 0;
        goto LAB_8f64d13c;
      }
      do {
        if (*(char *)(uVar11 + uVar8) != '\0') {
          local_8c[uVar8 & 3] = 1;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 != uVar12);
      if ((local_8c[1] == 0 && local_8c[0] == 0) && local_8c[2] == 0) goto LAB_8f64d364;
      local_8c[3] = 1;
      local_8c[2] = 1;
      local_8c[1] = 1;
      local_8c[0] = 1;
LAB_8f64d144:
      uVar8 = 0;
      iVar5 = 0;
      do {
        if (local_8c[uVar8 & 3] != 0) {
          if ((byte)(*(char *)(uVar11 + uVar8) - 0x20U) < 0x5f) {
            iVar5 = iVar5 + 1;
          }
          else {
            iVar5 = iVar5 + 4;
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 != uVar12);
    }
    else {
      local_8c[3] = 1;
      local_8c[2] = 1;
      local_8c[1] = 1;
      local_8c[0] = 1;
LAB_8f64d13c:
      if (0 < (int)uVar12) goto LAB_8f64d144;
      iVar5 = 0;
    }
    local_8c[3] = 1;
    iVar5 = iVar3 + 2 + iVar5 + iVar14;
    if (local_a4 == 0) {
      puVar2 = param_2;
      if (local_94 < iVar5) goto LAB_8f64d398;
    }
    else {
      iVar6 = BUF_MEM_grow(local_a4,iVar5 + 1);
      if (iVar6 == 0) goto LAB_8f64d274;
      puVar2 = *(undefined1 **)(local_a4 + 4);
    }
    puVar10 = puVar2 + iVar14 + 1;
    puVar2[iVar14] = 0x2f;
    memmove(puVar10,local_a8,iVar3);
    puVar10[iVar3] = 0x3d;
    pbVar13 = puVar10 + iVar3 + 1;
    iVar14 = *(int *)(puVar4[1] + 8);
    if (0 < (int)uVar12) {
      uVar11 = 0;
      do {
        if (local_8c[uVar11 & 3] != 0) {
          bVar1 = *(byte *)(iVar14 + uVar11);
          uVar8 = (uint)bVar1;
          if (uVar8 - 0x20 < 0x5f) {
            *pbVar13 = bVar1;
            pbVar13 = pbVar13 + 1;
          }
          else {
            *pbVar13 = 0x5c;
            pbVar13[1] = 0x78;
            bVar1 = s_0123456789ABCDEF_8f66bd88[uVar8 & 0xf];
            pbVar13[2] = s_0123456789ABCDEF_8f66bd88[(int)uVar8 >> 4];
            pbVar13[3] = bVar1;
            pbVar13 = pbVar13 + 4;
          }
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 != uVar12);
    }
    *pbVar13 = 0;
    iVar14 = iVar5;
  }
  if (local_a4 != 0) {
    local_9c = *(undefined1 **)(local_a4 + 4);
    CRYPTO_free(local_a4);
  }
LAB_8f64d398:
  if (iVar9 == 0) {
    *local_9c = 0;
  }
LAB_8f64d2a0:
  if (local_2c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_9c);
}



