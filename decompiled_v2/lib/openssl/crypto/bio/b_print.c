/* Decompiled from stock aboot.bin — lib/openssl/crypto/bio/b_print.c
 * 6 functions (6 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/bio/b_print.c
 */

/* 0x8f62f994 | 84 bytes | BIO_snprintf | matched */
void BIO_snprintf(param_1, param_2, param_3, param_4)
undefined4 param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4;
{
  int iVar1;
  undefined4 uStack_4;
  
  iVar1 = iRam8f69d50c;
  uStack_4 = param_4;
  vsnprintf(param_1,param_2,param_3,&uStack_4,&uStack_4);
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f6327d8 | 484 bytes | doapr_outch | matched */
undefined4 doapr_outch(param_1, param_2, param_3, param_4, param_5)
int * param_1; int * param_2; uint * param_3; uint * param_4; undefined1 param_5;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = iRam8f69d50c;
  if ((*param_1 == 0) && (param_2 == (int *)0x0)) {
    _panic();
  }
  uVar6 = *param_3;
  uVar5 = *param_4;
  if (uVar5 < uVar6) {
    _panic();
    uVar6 = *param_3;
    uVar5 = *param_4;
  }
  if ((param_2 == (int *)0x0) || (uVar5 != uVar6)) goto LAB_8f632834;
  if (uVar5 < 0x7ffffc00) {
    iVar4 = *param_2;
    uVar5 = uVar5 + 0x400;
    *param_4 = uVar5;
    if (iVar4 == 0) {
      iVar4 = CRYPTO_malloc(uVar5,s_lib_openssl_crypto_bio_b_print_c_8f65d5c4,0x30a);
      *param_2 = iVar4;
      if (iVar4 != 0) {
        uVar5 = *param_3;
        uVar6 = 0;
        if (uVar5 != 0) {
          iVar3 = *param_1;
          if (iVar3 == 0) {
            _panic();
            iVar4 = *param_2;
            iVar3 = *param_1;
            uVar5 = *param_3;
          }
          memmove(iVar4,iVar3,uVar5);
          uVar6 = *param_3;
        }
        uVar5 = *param_4;
        *param_1 = 0;
        goto LAB_8f632834;
      }
    }
    else {
      iVar4 = CRYPTO_realloc(iVar4,uVar5,s_lib_openssl_crypto_bio_b_print_c_8f65d5c4,0x314);
      if (iVar4 != 0) {
        uVar5 = *param_4;
        uVar6 = *param_3;
        *param_2 = iVar4;
LAB_8f632834:
        if (uVar6 < uVar5) {
          iVar4 = *param_1;
          uVar2 = 1;
          if (iVar4 == 0) {
            iVar4 = *param_2;
          }
          *param_3 = uVar6 + 1;
          *(undefined1 *)(iVar4 + uVar6) = param_5;
        }
        else {
          uVar2 = 1;
        }
        goto LAB_8f63285c;
      }
    }
  }
  uVar2 = 0;
LAB_8f63285c:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



/* 0x8f6329bc | 1052 bytes | fmtint | matched */
void fmtint(param_1, param_2, param_3, param_4, param_5, param_6, param_7, param_8, param_9, param_10)
undefined4 param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4; int param_5; int param_6; int param_7; int param_8; uint param_9; uint param_10;
{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int extraout_r2;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  bool bVar10;
  longlong lVar11;
  char *local_80;
  char *local_70;
  uint local_6c;
  uint local_50;
  undefined4 local_4c;
  char local_48 [28];
  int local_2c;
  
  local_2c = iRam8f69d50c;
  param_9 = param_9 & ~((int)param_9 >> 0x1f);
  if ((param_10 & 0x40) == 0) {
    if (param_6 < 0) {
      bVar10 = param_5 != 0;
      param_5 = -param_5;
      param_6 = -(param_6 + (uint)bVar10);
      local_50 = 1;
      local_4c = 0x2d;
    }
    else if ((param_10 & 2) == 0) {
      local_50 = param_10 & 4;
      local_4c = local_50;
      if (local_50 != 0) {
        local_4c = 0x20;
        local_50 = 1;
      }
    }
    else {
      local_4c = 0x2b;
      local_50 = 1;
    }
  }
  else {
    local_6c = 0;
    local_50 = local_6c;
    local_4c = local_6c;
  }
  lVar11 = CONCAT44(param_6,param_5);
  if ((param_10 & 8) == 0) {
    local_70 = s_If_power_key_is_not_pressed__You_8f657b04 + 0x48;
  }
  else if (param_7 == 8) {
    local_70 = s_card_size_sec__gt__0_8f654640 + 0x10;
  }
  else {
    local_70 = (char *)0x8f65d648;
    if (param_7 != 0x10) {
      local_70 = s_If_power_key_is_not_pressed__You_8f657b04 + 0x48;
    }
  }
  local_80 = s_0123456789abcdef_8f65d660;
  pcVar8 = (char *)((int)&local_4c + 3);
  uVar7 = 0;
  do {
    uVar6 = uVar7;
    uVar4 = (undefined4)((ulonglong)lVar11 >> 0x20);
    uVar7 = uVar6 + 1;
    pcVar9 = local_80;
    if ((param_10 & 0x20) != 0) {
      pcVar9 = s_0123456789ABCDEF_8f65d64c;
    }
    __aeabi_uldivmod((int)lVar11,uVar4,param_7);
    pcVar8 = pcVar8 + 1;
    *pcVar8 = pcVar9[extraout_r2];
    lVar11 = __aeabi_uldivmod((int)lVar11,uVar4,param_7,0);
  } while ((int)uVar7 < 0x1a && lVar11 != 0);
  if (uVar7 == 0x1a) {
    uVar7 = uVar6;
  }
  local_48[uVar7] = '\0';
  iVar2 = strlen(local_70);
  uVar6 = param_9 - uVar7 & ~((int)(param_9 - uVar7) >> 0x1f);
  if ((int)param_9 < (int)uVar7) {
    param_9 = uVar7;
  }
  uVar3 = ((param_8 - param_9) - local_50) - iVar2;
  uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
  if ((param_10 & 0x10) != 0) {
    if ((int)uVar6 < (int)uVar3) {
      uVar6 = uVar3;
    }
    uVar3 = 0;
  }
  if ((param_10 & 1) == 0) {
    uVar5 = uVar3;
    if (0 < (int)uVar3) {
      do {
        iVar2 = doapr_outch(param_1,param_2,param_3,param_4,0x20);
        if (iVar2 == 0) goto LAB_8f632c10;
        uVar5 = uVar5 - 1;
        uVar3 = 0;
      } while (uVar5 != 0);
    }
  }
  else {
    uVar3 = -uVar3;
  }
  if ((local_50 == 0) ||
     (iVar2 = doapr_outch(param_1,param_2,param_3,param_4,local_4c), iVar2 != 0)) {
    cVar1 = *local_70;
    while (cVar1 != '\0') {
      iVar2 = doapr_outch(param_1,param_2,param_3,param_4,cVar1);
      if (iVar2 == 0) goto LAB_8f632c10;
      local_70 = local_70 + 1;
      cVar1 = *local_70;
    }
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      iVar2 = doapr_outch(param_1,param_2,param_3,param_4,0x30);
      if (iVar2 == 0) goto LAB_8f632c10;
    }
    if (uVar7 != 0) {
      pcVar8 = local_48 + uVar7;
      do {
        pcVar8 = pcVar8 + -1;
        uVar7 = uVar7 - 1;
        iVar2 = doapr_outch(param_1,param_2,param_3,param_4,*pcVar8);
        if (iVar2 == 0) goto LAB_8f632c10;
      } while (uVar7 != 0);
    }
    for (; uVar3 != 0; uVar3 = uVar3 + 1) {
      iVar2 = doapr_outch(param_1,param_2,param_3,param_4,0x20);
      if (iVar2 == 0) goto LAB_8f632c10;
    }
    uVar4 = 1;
  }
  else {
LAB_8f632c10:
    uVar4 = 0;
  }
  if (local_2c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}



/* 0x8f632dd8 | 348 bytes | _dopr | matched */
undefined4 _dopr(param_1, param_2, param_3, param_4, param_5, param_6)
undefined4 param_1; int param_2; int * param_3; int * param_4; undefined4 * param_5; char * param_6;
{
  int iVar1;
  int local_58 [11];
  int local_2c;
  
  local_2c = iRam8f69d50c;
  local_58[0] = 0;
  do {
    if ((*param_6 == '\0') || ((param_2 == 0 && (*param_3 == 0)))) break;
                    /* WARNING: Could not recover jumptable at 0x8f632e7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if (true) {
      ((code *)PTR_LAB_8f632e84)();
      return 0;
    }
  } while (true);
  *param_5 = 0;
  if (false) {
    local_58[0] = *param_3 + -1;
  }
  iVar1 = doapr_outch(param_1,param_2,local_58,param_3,0);
  if (iVar1 != 0) {
    *param_4 = local_58[0] + -1;
  }
  if (local_2c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1 != 0);
}



/* 0x8f633e6c | 132 bytes | BIO_vsnprintf | matched */
void BIO_vsnprintf(param_1, param_2, param_3, param_4)
undefined4 param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4;
{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c [2];
  uint local_14;
  int local_10;
  int local_c;
  
  local_c = iRam8f69d50c;
  local_20 = param_2;
  local_1c[0] = param_1;
  iVar1 = _dopr(local_1c,0,&local_20,&local_14,&local_10,param_3,param_4);
  if ((iVar1 == 0) || (local_10 != 0)) {
    local_14 = 0xffffffff;
  }
  else {
    local_14 = local_14 | (int)local_14 >> 0x1f;
  }
  if (local_c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_14);
}



/* 0x8f633ef0 | 84 bytes | BIO_snprintf | matched */
void BIO_snprintf(param_1, param_2, param_3, param_4)
undefined4 param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4;
{
  int iVar1;
  undefined4 uStack_4;
  
  iVar1 = iRam8f69d50c;
  uStack_4 = param_4;
  BIO_vsnprintf(param_1,param_2,param_3,&uStack_4,&uStack_4);
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



