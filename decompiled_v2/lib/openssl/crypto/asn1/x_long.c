/* Decompiled from stock aboot.bin — lib/openssl/crypto/asn1/x_long.c
 * 3 functions (3 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/asn1/x_long.c
 */

/* 0x8f63b56c | 304 bytes | long_i2c | matched */
undefined4 long_i2c(param_1, param_2)
undefined4 * param_1; char * param_2;
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *pcVar5;
  
  iVar1 = iRam8f69d50c;
  if (param_2 == (char *)0x0) {
LAB_8f63b618:
    uVar3 = 0xffffffff;
    goto switchD_8f63b5e4_caseD_fffffffd;
  }
  if ((*(int *)(param_2 + 0x10) != 0) &&
     (pcVar5 = *(code **)(*(int *)(param_2 + 0x10) + 8), pcVar5 != (code *)0x0)) {
    uVar2 = (*pcVar5)();
    goto LAB_8f63b5b0;
  }
  if (*param_2 == '\x05') goto LAB_8f63b618;
  uVar3 = *(undefined4 *)(param_2 + 4);
  if (false) {
switchD_8f63b5e4_caseD_fffffffd:
    puVar4 = (undefined4 *)ASN1_STRING_type_new(uVar3);
    if ((*param_2 == '\x05') && (puVar4 != (undefined4 *)0x0)) {
      puVar4[3] = puVar4[3] | 0x40;
    }
    *param_1 = puVar4;
LAB_8f63b69c:
    uVar2 = (uint)(puVar4 != (undefined4 *)0x0);
  }
  else {
    switch(uVar3) {
    case 1:
      uVar2 = 1;
      *param_1 = *(undefined4 *)(param_2 + 0x14);
      break;
    case 5:
      uVar2 = 1;
      *param_1 = 1;
      break;
    case 6:
      uVar3 = OBJ_nid2obj(0);
      uVar2 = 1;
      *param_1 = uVar3;
      break;
    case 0xfffffffc:
      puVar4 = (undefined4 *)CRYPTO_malloc(8,s_lib_openssl_crypto_asn1_tasn_new_8f65dba4,0x165);
      if (puVar4 == (undefined4 *)0x0) {
        uVar2 = 0;
        break;
      }
      puVar4[1] = 0;
      *puVar4 = 0xffffffff;
      *param_1 = puVar4;
      goto LAB_8f63b69c;
    default:
      goto switchD_8f63b5e4_caseD_fffffffd;
    }
  }
LAB_8f63b5b0:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f63c4e0 | 216 bytes | long_i2c | matched */
void long_i2c(param_1, param_2, param_3, param_4)
undefined4 param_1; char * param_2; undefined4 param_3; int param_4;
{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_18;
  int local_14;
  
  local_14 = iRam8f69d50c;
  memmove(&local_18,param_1,4);
  if (*(uint *)(param_4 + 0x14) == local_18) {
    iVar2 = -1;
  }
  else {
    uVar5 = ~local_18;
    if ((int)~local_18 < (int)local_18) {
      uVar5 = local_18;
    }
    uVar1 = BN_num_bits_word(uVar5);
    uVar6 = (uint)((uVar1 & 7) == 0);
    iVar2 = (int)(uVar1 + 7) >> 3;
    if (param_2 != (char *)0x0) {
      if (uVar6 != 0) {
        *param_2 = (char)((int)local_18 >> 0x1f);
        param_2 = param_2 + 1;
      }
      iVar4 = iVar2 + -1;
      if (-1 < iVar4) {
        do {
          bVar3 = (byte)uVar5;
          uVar5 = uVar5 >> 8;
          if ((int)local_18 < 0) {
            bVar3 = ~bVar3;
          }
          param_2[iVar4] = bVar3;
          iVar4 = iVar4 + -1;
        } while (iVar4 != -1);
      }
    }
    iVar2 = iVar2 + uVar6;
  }
  if (local_14 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}



/* 0x8f63c5b8 | 232 bytes | long_c2i | matched */
void long_c2i(param_1, param_2, param_3, param_4, param_5, param_6)
undefined4 param_1; char * param_2; int param_3; undefined4 param_4; undefined4 param_5; int param_6;
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint local_18;
  int local_14;
  
  iVar2 = param_3;
  if (4 < param_3) {
    iVar2 = 0x96;
  }
  local_14 = iRam8f69d50c;
  if (param_3 < 5) {
    if (iVar2 == 0) {
      local_18 = 0;
      uVar4 = 0;
      if (*(int *)(param_6 + 0x14) == 0) goto LAB_8f63c674;
    }
    else {
      local_18 = 0;
      if (0 < iVar2) {
        iVar3 = 0;
        do {
          uVar4 = (uint)(byte)param_2[iVar3];
          iVar3 = iVar3 + 1;
          if (*param_2 < '\0') {
            uVar4 = ~uVar4 & 0xff;
          }
          local_18 = uVar4 | local_18 << 8;
        } while (iVar3 != iVar2);
      }
      if (*param_2 < '\0') {
        local_18 = ~local_18;
      }
      uVar4 = local_18;
      if (*(uint *)(param_6 + 0x14) == local_18) {
LAB_8f63c674:
        iVar2 = 0xa8;
        goto LAB_8f63c678;
      }
    }
    local_18 = uVar4;
    memmove(param_1,&local_18,4);
    uVar1 = 1;
  }
  else {
LAB_8f63c678:
    ERR_put_error(0xd,0xa6,0x80,s_lib_openssl_crypto_asn1_x_long_c_8f65e114,iVar2);
    uVar1 = 0;
  }
  if (local_14 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}



