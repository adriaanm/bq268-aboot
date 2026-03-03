/* Decompiled from stock aboot.bin — lib/openssl/crypto/bn/bn_asm.c
 * 9 functions (9 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/bn/bn_asm.c
 */

/* 0x8f63db90 | 400 bytes | bn_mul_add_words | matched */
undefined4 bn_mul_add_words(param_1, param_2, param_3, param_4)
uint * param_1; uint * param_2; uint param_3; uint param_4;
{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  ulonglong local_50;
  
  iVar3 = iRam8f69d50c;
  if ((int)param_3 < 0) {
    _panic();
  }
  else if (param_3 != 0) {
    if ((param_3 & 0xfffffffc) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
      puVar6 = param_2;
      puVar7 = param_1 + 4;
      puVar4 = param_1 + 4;
      puVar8 = param_1;
      while( true ) {
        param_1 = puVar4;
        param_3 = param_3 - 4;
        param_2 = puVar6 + 4;
        uVar1 = (ulonglong)*puVar6 * (ulonglong)param_4 + (ulonglong)puVar7[-4] + (ulonglong)uVar5;
        puVar7[-4] = (uint)uVar1;
        uVar1 = (ulonglong)puVar6[1] * (ulonglong)param_4 + (ulonglong)puVar8[1] + (uVar1 >> 0x20);
        puVar8[1] = (uint)uVar1;
        local_50 = (ulonglong)puVar8[3];
        uVar1 = (ulonglong)puVar6[2] * (ulonglong)param_4 + (ulonglong)puVar8[2] + (uVar1 >> 0x20);
        puVar8[2] = (uint)uVar1;
        lVar2 = (ulonglong)puVar6[3] * (ulonglong)param_4 + local_50 + (uVar1 >> 0x20);
        uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
        puVar8[3] = (uint)lVar2;
        if ((param_3 & 0xfffffffc) == 0) break;
        puVar6 = param_2;
        puVar7 = puVar7 + 4;
        puVar4 = param_1 + 4;
        puVar8 = param_1;
      }
      if (param_3 == 0) goto LAB_8f63dcd4;
    }
    param_2 = param_2 + -1;
    do {
      param_2 = param_2 + 1;
      lVar2 = (ulonglong)param_4 * (ulonglong)*param_2 + (ulonglong)uVar5 + (ulonglong)*param_1;
      *param_1 = (uint)lVar2;
      uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
      param_3 = param_3 - 1;
      param_1 = param_1 + 1;
    } while (param_3 != 0);
  }
LAB_8f63dcd4:
  if (iVar3 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f63dd20 | 304 bytes | bn_mul_words | matched */
undefined4 bn_mul_words(param_1, param_2, param_3, param_4)
undefined4 * param_1; uint * param_2; uint param_3; uint param_4;
{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  
  iVar3 = iRam8f69d50c;
  if ((int)param_3 < 0) {
    _panic();
    uVar4 = 0;
  }
  else if (param_3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    if ((param_3 & 0xfffffffc) != 0) {
      uVar4 = 0;
      puVar5 = param_2;
      puVar6 = param_1;
      do {
        param_3 = param_3 - 4;
        param_2 = puVar5 + 4;
        uVar1 = (ulonglong)*puVar5 * (ulonglong)param_4 + (ulonglong)uVar4;
        param_1 = puVar6 + 4;
        *puVar6 = (int)uVar1;
        uVar1 = (ulonglong)puVar5[1] * (ulonglong)param_4 + (uVar1 >> 0x20);
        puVar6[1] = (int)uVar1;
        uVar1 = (ulonglong)puVar5[2] * (ulonglong)param_4 + (uVar1 >> 0x20);
        puVar6[2] = (int)uVar1;
        lVar2 = (ulonglong)puVar5[3] * (ulonglong)param_4 + (uVar1 >> 0x20);
        uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
        puVar6[3] = (int)lVar2;
        puVar5 = param_2;
        puVar6 = param_1;
      } while ((param_3 & 0xfffffffc) != 0);
      if (param_3 == 0) goto LAB_8f63de00;
    }
    param_2 = param_2 + -1;
    do {
      param_2 = param_2 + 1;
      param_3 = param_3 - 1;
      lVar2 = (ulonglong)param_4 * (ulonglong)*param_2 + (ulonglong)uVar4;
      uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
      *param_1 = (int)lVar2;
      param_1 = param_1 + 1;
    } while (param_3 != 0);
  }
LAB_8f63de00:
  if (iVar3 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return 0;
}



/* 0x8f63de50 | 232 bytes | bn_sqr_words | matched */
void bn_sqr_words(param_1, param_2, param_3)
longlong * param_1; uint * param_2; uint param_3;
{
  int iVar1;
  longlong *plVar2;
  uint *puVar3;
  
  iVar1 = iRam8f69d50c;
  if ((int)param_3 < 0) {
    _panic();
  }
  else if (param_3 != 0) {
    plVar2 = param_1;
    puVar3 = param_2;
    if ((param_3 & 0xfffffffc) != 0) {
      do {
        param_3 = param_3 - 4;
        param_2 = puVar3 + 4;
        *plVar2 = (ulonglong)*puVar3 * (ulonglong)*puVar3;
        param_1 = plVar2 + 4;
        plVar2[1] = (ulonglong)puVar3[1] * (ulonglong)puVar3[1];
        plVar2[2] = (ulonglong)puVar3[2] * (ulonglong)puVar3[2];
        plVar2[3] = (ulonglong)puVar3[3] * (ulonglong)puVar3[3];
        plVar2 = param_1;
        puVar3 = param_2;
      } while ((param_3 & 0xfffffffc) != 0);
      if (param_3 == 0) goto LAB_8f63def0;
    }
    param_2 = param_2 + -1;
    do {
      param_2 = param_2 + 1;
      param_3 = param_3 - 1;
      *param_1 = (ulonglong)*param_2 * (ulonglong)*param_2;
      param_1 = param_1 + 1;
    } while (param_3 != 0);
  }
LAB_8f63def0:
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f63df38 | 396 bytes | bn_div_words | matched */
undefined4 bn_div_words(param_1, param_2, param_3)
uint param_1; uint param_2; uint param_3;
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 local_34;
  
  iVar3 = iRam8f69d50c;
  if (param_3 != 0) {
    uVar4 = BN_num_bits_word(param_3);
    if ((uVar4 != 0x20) && ((uint)(1 << (uVar4 & 0xff)) < param_1)) {
      _panic();
    }
    uVar5 = 0x20 - uVar4;
    if (param_3 <= param_1) {
      param_1 = param_1 - param_3;
    }
    if (uVar5 != 0) {
      param_3 = param_3 << (uVar5 & 0xff);
      param_1 = param_2 >> (uVar4 & 0xff) | param_1 << (uVar5 & 0xff);
    }
    uVar2 = param_3 >> 0x10;
    iVar8 = 2;
    if (uVar5 != 0) {
      param_2 = param_2 << (uVar5 & 0xff);
    }
    local_34 = 0;
    do {
      if (uVar2 == param_1 >> 0x10) {
        uVar4 = 0xffff;
      }
      else {
        uVar4 = __udivsi3(param_1,uVar2);
      }
      iVar7 = uVar2 * uVar4;
      uVar5 = (param_3 & 0xffff) * uVar4;
      if ((param_1 - iVar7 >> 0x10 == 0) &&
         (uVar6 = param_2 >> 0x10 | (param_1 - iVar7) * 0x10000,
         uVar6 <= uVar5 && uVar5 - uVar6 != 0)) {
        uVar6 = (param_1 + uVar2) - iVar7;
        do {
          uVar4 = uVar4 - 1;
          iVar7 = iVar7 - uVar2;
          uVar5 = uVar5 - (param_3 & 0xffff);
          if (uVar6 >> 0x10 != 0) break;
          uVar1 = uVar6 << 0x10;
          uVar6 = uVar6 + uVar2;
        } while ((param_2 >> 0x10 | uVar1) < uVar5);
      }
      uVar6 = iVar7 + (uVar5 >> 0x10);
      if (param_2 < uVar5 * 0x10000) {
        uVar6 = uVar6 + 1;
      }
      if (param_1 < uVar6) {
        param_1 = param_1 + param_3;
        uVar4 = uVar4 - 1;
      }
      iVar8 = iVar8 + -1;
      if (iVar8 == 0) goto LAB_8f63e07c;
      uVar5 = param_2 + uVar5 * -0x10000;
      local_34 = uVar4 << 0x10;
      param_2 = param_2 * 0x10000;
      param_1 = uVar5 >> 0x10 | (param_1 - uVar6) * 0x10000;
    } while( true );
  }
  uVar4 = 0xffffffff;
LAB_8f63df68:
  if (iVar3 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
LAB_8f63e07c:
  uVar4 = uVar4 | local_34;
  goto LAB_8f63df68;
}



/* 0x8f63e0c4 | 412 bytes | bn_add_words | matched */
undefined4 bn_add_words(param_1, param_2, param_3, param_4)
int * param_1; uint * param_2; uint * param_3; uint param_4;
{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  iVar1 = iRam8f69d50c;
  if ((int)param_4 < 0) {
    _panic();
    uVar5 = 0;
  }
  else if (param_4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    if ((param_4 & 0xfffffffc) != 0) {
      uVar5 = 0;
      piVar2 = param_1;
      puVar3 = param_2;
      puVar4 = param_3;
      do {
        uVar9 = *puVar4;
        uVar6 = *puVar3;
        uVar7 = uVar6 + uVar9;
        *piVar2 = uVar7 + uVar5;
        uVar7 = (uint)CARRY4(uVar6,uVar9) + (uint)CARRY4(uVar7,uVar5);
        param_4 = param_4 - 4;
        param_3 = puVar4 + 4;
        param_2 = puVar3 + 4;
        param_1 = piVar2 + 4;
        uVar5 = puVar3[1] + puVar4[1];
        uVar6 = (uint)CARRY4(puVar3[1],puVar4[1]) + (uint)CARRY4(uVar5,uVar7);
        piVar2[1] = uVar5 + uVar7;
        uVar5 = puVar3[2] + puVar4[2];
        uVar7 = (uint)CARRY4(puVar3[2],puVar4[2]) + (uint)CARRY4(uVar5,uVar6);
        piVar2[2] = uVar5 + uVar6;
        uVar6 = puVar3[3] + puVar4[3];
        uVar5 = (uint)CARRY4(puVar3[3],puVar4[3]) + (uint)CARRY4(uVar6,uVar7);
        piVar2[3] = uVar6 + uVar7;
        piVar2 = param_1;
        puVar3 = param_2;
        puVar4 = param_3;
      } while ((param_4 & 0xfffffffc) != 0);
      if (param_4 == 0) goto LAB_8f63e210;
    }
    iVar10 = 0;
    do {
      uVar6 = *(uint *)((int)param_2 + iVar10) + *(uint *)((int)param_3 + iVar10);
      iVar8 = uVar6 + uVar5;
      uVar5 = (uint)CARRY4(*(uint *)((int)param_2 + iVar10),*(uint *)((int)param_3 + iVar10)) +
              (uint)CARRY4(uVar6,uVar5);
      param_4 = param_4 - 1;
      *(int *)((int)param_1 + iVar10) = iVar8;
      iVar10 = iVar10 + 4;
    } while (param_4 != 0);
  }
LAB_8f63e210:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}



/* 0x8f63e260 | 388 bytes | bn_sub_words | matched */
undefined4 bn_sub_words(param_1, param_2, param_3, param_4)
int * param_1; uint * param_2; uint * param_3; uint param_4;
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = iRam8f69d50c;
  if ((int)param_4 < 0) {
    _panic();
  }
  else if (param_4 != 0) {
    uVar5 = 0;
    if ((param_4 & 0xfffffffc) != 0) {
      uVar5 = 0;
      do {
        uVar3 = *param_2;
        uVar2 = *param_3;
        *param_1 = (uVar3 - uVar2) - uVar5;
        if (uVar3 != uVar2) {
          uVar5 = (uint)(uVar3 < uVar2);
        }
        uVar3 = param_2[1];
        uVar2 = param_3[1];
        param_1[1] = (uVar3 - uVar2) - uVar5;
        if (uVar3 != uVar2) {
          uVar5 = (uint)(uVar3 < uVar2);
        }
        uVar3 = param_2[2];
        uVar2 = param_3[2];
        param_1[2] = (uVar3 - uVar2) - uVar5;
        if (uVar3 != uVar2) {
          uVar5 = (uint)(uVar3 < uVar2);
        }
        uVar3 = param_2[3];
        uVar2 = param_3[3];
        param_1[3] = (uVar3 - uVar2) - uVar5;
        if (uVar3 != uVar2) {
          uVar5 = (uint)(uVar3 < uVar2);
        }
        param_4 = param_4 - 4;
        param_2 = param_2 + 4;
        param_3 = param_3 + 4;
        param_1 = param_1 + 4;
      } while ((param_4 & 0xfffffffc) != 0);
      if (param_4 == 0) goto LAB_8f63e39c;
    }
    iVar4 = 0;
    do {
      uVar3 = *(uint *)((int)param_2 + iVar4);
      uVar2 = *(uint *)((int)param_3 + iVar4);
      *(uint *)((int)param_1 + iVar4) = (uVar3 - uVar2) - uVar5;
      if (uVar3 != uVar2) {
        uVar5 = (uint)(uVar3 < uVar2);
      }
      param_4 = param_4 - 1;
      iVar4 = iVar4 + 4;
    } while (param_4 != 0);
  }
LAB_8f63e39c:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}



/* 0x8f63e3e4 | 2184 bytes | bn_mul_comba8 | matched */
void bn_mul_comba8(param_1, param_2, param_3)
undefined4 * param_1; uint * param_2; uint * param_3;
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  iVar1 = iRam8f69d50c;
  uVar5 = (uint)((ulonglong)*param_3 * (ulonglong)*param_2 >> 0x20);
  *param_1 = (int)((ulonglong)*param_3 * (ulonglong)*param_2);
  uVar7 = (uint)((ulonglong)param_3[1] * (ulonglong)*param_2);
  uVar8 = (uint)((ulonglong)param_3[1] * (ulonglong)*param_2 >> 0x20);
  uVar9 = uVar5 + uVar7;
  uVar4 = (uint)((ulonglong)*param_3 * (ulonglong)param_2[1]);
  uVar6 = (uint)((ulonglong)*param_3 * (ulonglong)param_2[1] >> 0x20);
  if (CARRY4(uVar5,uVar7)) {
    uVar8 = uVar8 + 1;
  }
  param_1[1] = uVar9 + uVar4;
  if (CARRY4(uVar9,uVar4)) {
    uVar6 = uVar6 + 1;
  }
  uVar5 = (uint)((ulonglong)*param_3 * (ulonglong)param_2[2]);
  uVar4 = (uint)((ulonglong)*param_3 * (ulonglong)param_2[2] >> 0x20);
  uVar7 = uVar6 + uVar8 + uVar5;
  if (CARRY4(uVar6 + uVar8,uVar5)) {
    uVar4 = uVar4 + 1;
  }
  uVar9 = uVar4 + CARRY4(uVar6,uVar8);
  uVar6 = (uint)CARRY4(uVar4,(uint)CARRY4(uVar6,uVar8));
  uVar4 = (uint)((ulonglong)param_3[1] * (ulonglong)param_2[1]);
  uVar5 = (uint)((ulonglong)param_3[1] * (ulonglong)param_2[1] >> 0x20);
  uVar8 = uVar7 + uVar4;
  if (CARRY4(uVar7,uVar4)) {
    uVar5 = uVar5 + 1;
  }
  uVar4 = uVar5 + uVar9;
  if (CARRY4(uVar5,uVar9)) {
    uVar6 = uVar6 + 1;
  }
  uVar5 = (uint)((ulonglong)param_3[2] * (ulonglong)*param_2);
  uVar7 = (uint)((ulonglong)param_3[2] * (ulonglong)*param_2 >> 0x20);
  param_1[2] = uVar8 + uVar5;
  if (CARRY4(uVar8,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  uVar5 = uVar7 + uVar4;
  if (CARRY4(uVar7,uVar4)) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = (uint)((ulonglong)param_3[3] * (ulonglong)*param_2);
  uVar7 = (uint)((ulonglong)param_3[3] * (ulonglong)*param_2 >> 0x20);
  uVar8 = uVar5 + uVar4;
  if (CARRY4(uVar5,uVar4)) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = (uint)CARRY4(uVar7,uVar6);
  uVar5 = (uint)((ulonglong)param_3[2] * (ulonglong)param_2[1]);
  uVar9 = (uint)((ulonglong)param_3[2] * (ulonglong)param_2[1] >> 0x20);
  uVar10 = uVar8 + uVar5;
  if (CARRY4(uVar8,uVar5)) {
    uVar9 = uVar9 + 1;
  }
  uVar5 = uVar9 + uVar7 + uVar6;
  if (CARRY4(uVar9,uVar7 + uVar6)) {
    uVar4 = uVar4 + 1;
  }
  uVar6 = (uint)((ulonglong)param_3[1] * (ulonglong)param_2[2]);
  uVar7 = (uint)((ulonglong)param_3[1] * (ulonglong)param_2[2] >> 0x20);
  uVar8 = uVar10 + uVar6;
  if (CARRY4(uVar10,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar6 = uVar7 + uVar5;
  if (CARRY4(uVar7,uVar5)) {
    uVar4 = uVar4 + 1;
  }
  uVar5 = (uint)((ulonglong)*param_3 * (ulonglong)param_2[3]);
  uVar7 = (uint)((ulonglong)*param_3 * (ulonglong)param_2[3] >> 0x20);
  param_1[3] = uVar8 + uVar5;
  if (CARRY4(uVar8,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  uVar5 = uVar7 + uVar6;
  if (CARRY4(uVar7,uVar6)) {
    uVar4 = uVar4 + 1;
  }
  uVar6 = (uint)((ulonglong)*param_3 * (ulonglong)param_2[4]);
  uVar7 = (uint)((ulonglong)*param_3 * (ulonglong)param_2[4] >> 0x20);
  uVar8 = uVar5 + uVar6;
  if (CARRY4(uVar5,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar6 = (uint)CARRY4(uVar7,uVar4);
  uVar5 = (uint)((ulonglong)param_3[1] * (ulonglong)param_2[3]);
  uVar9 = (uint)((ulonglong)param_3[1] * (ulonglong)param_2[3] >> 0x20);
  uVar10 = uVar8 + uVar5;
  if (CARRY4(uVar8,uVar5)) {
    uVar9 = uVar9 + 1;
  }
  uVar5 = uVar9 + uVar7 + uVar4;
  if (CARRY4(uVar9,uVar7 + uVar4)) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = (uint)((ulonglong)param_3[2] * (ulonglong)param_2[2]);
  uVar7 = (uint)((ulonglong)param_3[2] * (ulonglong)param_2[2] >> 0x20);
  uVar8 = uVar10 + uVar4;
  if (CARRY4(uVar10,uVar4)) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = uVar7 + uVar5;
  if (CARRY4(uVar7,uVar5)) {
    uVar6 = uVar6 + 1;
  }
  uVar5 = (uint)((ulonglong)param_3[3] * (ulonglong)param_2[1]);
  uVar7 = (uint)((ulonglong)param_3[3] * (ulonglong)param_2[1] >> 0x20);
  uVar9 = uVar8 + uVar5;
  if (CARRY4(uVar8,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  uVar5 = uVar7 + uVar4;
  if (CARRY4(uVar7,uVar4)) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = (uint)((ulonglong)param_3[4] * (ulonglong)*param_2);
  uVar7 = (uint)((ulonglong)param_3[4] * (ulonglong)*param_2 >> 0x20);
  param_1[4] = uVar9 + uVar4;
  if (CARRY4(uVar9,uVar4)) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = uVar7 + uVar5;
  if (CARRY4(uVar7,uVar5)) {
    uVar6 = uVar6 + 1;
  }
  uVar5 = (uint)((ulonglong)param_3[5] * (ulonglong)*param_2);
  uVar7 = (uint)((ulonglong)param_3[5] * (ulonglong)*param_2 >> 0x20);
  uVar8 = uVar4 + uVar5;
  if (CARRY4(uVar4,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = (uint)CARRY4(uVar7,uVar6);
  uVar5 = (uint)((ulonglong)param_3[4] * (ulonglong)param_2[1]);
  uVar9 = (uint)((ulonglong)param_3[4] * (ulonglong)param_2[1] >> 0x20);
  uVar10 = uVar8 + uVar5;
  if (CARRY4(uVar8,uVar5)) {
    uVar9 = uVar9 + 1;
  }
  uVar5 = uVar9 + uVar7 + uVar6;
  if (CARRY4(uVar9,uVar7 + uVar6)) {
    uVar4 = uVar4 + 1;
  }
  uVar6 = (uint)((ulonglong)param_3[3] * (ulonglong)param_2[2]);
  uVar7 = (uint)((ulonglong)param_3[3] * (ulonglong)param_2[2] >> 0x20);
  uVar8 = uVar10 + uVar6;
  if (CARRY4(uVar10,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar6 = uVar7 + uVar5;
  if (CARRY4(uVar7,uVar5)) {
    uVar4 = uVar4 + 1;
  }
  uVar5 = (uint)((ulonglong)param_3[2] * (ulonglong)param_2[3]);
  uVar7 = (uint)((ulonglong)param_3[2] * (ulonglong)param_2[3] >> 0x20);
  uVar9 = uVar8 + uVar5;
  if (CARRY4(uVar8,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  uVar5 = uVar7 + uVar6;
  if (CARRY4(uVar7,uVar6)) {
    uVar4 = uVar4 + 1;
  }
  uVar6 = (uint)((ulonglong)param_3[1] * (ulonglong)param_2[4]);
  uVar7 = (uint)((ulonglong)param_3[1] * (ulonglong)param_2[4] >> 0x20);
  uVar8 = uVar9 + uVar6;
  if (CARRY4(uVar9,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar6 = uVar7 + uVar5;
  if (CARRY4(uVar7,uVar5)) {
    uVar4 = uVar4 + 1;
  }
  uVar5 = (uint)((ulonglong)*param_3 * (ulonglong)param_2[5]);
  uVar7 = (uint)((ulonglong)*param_3 * (ulonglong)param_2[5] >> 0x20);
  param_1[5] = uVar8 + uVar5;
  if (CARRY4(uVar8,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  uVar5 = uVar7 + uVar6;
  if (CARRY4(uVar7,uVar6)) {
    uVar4 = uVar4 + 1;
  }
  uVar6 = (uint)((ulonglong)*param_3 * (ulonglong)param_2[6]);
  uVar7 = (uint)((ulonglong)*param_3 * (ulonglong)param_2[6] >> 0x20);
  uVar8 = uVar5 + uVar6;
  if (CARRY4(uVar5,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar6 = (uint)CARRY4(uVar7,uVar4);
  uVar5 = (uint)((ulonglong)param_3[1] * (ulonglong)param_2[5]);
  uVar9 = (uint)((ulonglong)param_3[1] * (ulonglong)param_2[5] >> 0x20);
  uVar10 = uVar8 + uVar5;
  if (CARRY4(uVar8,uVar5)) {
    uVar9 = uVar9 + 1;
  }
  uVar5 = uVar9 + uVar7 + uVar4;
  if (CARRY4(uVar9,uVar7 + uVar4)) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = (uint)((ulonglong)param_3[2] * (ulonglong)param_2[4]);
  uVar7 = (uint)((ulonglong)param_3[2] * (ulonglong)param_2[4] >> 0x20);
  uVar8 = uVar10 + uVar4;
  if (CARRY4(uVar10,uVar4)) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = uVar7 + uVar5;
  if (CARRY4(uVar7,uVar5)) {
    uVar6 = uVar6 + 1;
  }
  uVar5 = (uint)((ulonglong)param_3[3] * (ulonglong)param_2[3]);
  uVar7 = (uint)((ulonglong)param_3[3] * (ulonglong)param_2[3] >> 0x20);
  uVar9 = uVar8 + uVar5;
  if (CARRY4(uVar8,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  uVar5 = uVar7 + uVar4;
  if (CARRY4(uVar7,uVar4)) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = (uint)((ulonglong)param_3[4] * (ulonglong)param_2[2]);
  uVar7 = (uint)((ulonglong)param_3[4] * (ulonglong)param_2[2] >> 0x20);
  uVar8 = uVar9 + uVar4;
  if (CARRY4(uVar9,uVar4)) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = uVar7 + uVar5;
  if (CARRY4(uVar7,uVar5)) {
    uVar6 = uVar6 + 1;
  }
  uVar5 = (uint)((ulonglong)param_3[5] * (ulonglong)param_2[1]);
  uVar7 = (uint)((ulonglong)param_3[5] * (ulonglong)param_2[1] >> 0x20);
  uVar9 = uVar8 + uVar5;
  if (CARRY4(uVar8,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  uVar5 = uVar7 + uVar4;
  if (CARRY4(uVar7,uVar4)) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = (uint)((ulonglong)param_3[6] * (ulonglong)*param_2);
  uVar7 = (uint)((ulonglong)param_3[6] * (ulonglong)*param_2 >> 0x20);
  param_1[6] = uVar9 + uVar4;
  if (CARRY4(uVar9,uVar4)) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = uVar7 + uVar5;
  if (CARRY4(uVar7,uVar5)) {
    uVar6 = uVar6 + 1;
  }
  uVar5 = (uint)((ulonglong)param_3[7] * (ulonglong)*param_2);
  uVar7 = (uint)((ulonglong)param_3[7] * (ulonglong)*param_2 >> 0x20);
  uVar8 = uVar4 + uVar5;
  if (CARRY4(uVar4,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = (uint)CARRY4(uVar7,uVar6);
  uVar5 = (uint)((ulonglong)param_3[6] * (ulonglong)param_2[1]);
  uVar9 = (uint)((ulonglong)param_3[6] * (ulonglong)param_2[1] >> 0x20);
  uVar10 = uVar8 + uVar5;
  if (CARRY4(uVar8,uVar5)) {
    uVar9 = uVar9 + 1;
  }
  uVar5 = uVar9 + uVar7 + uVar6;
  if (CARRY4(uVar9,uVar7 + uVar6)) {
    uVar4 = uVar4 + 1;
  }
  uVar6 = (uint)((ulonglong)param_3[5] * (ulonglong)param_2[2]);
  uVar7 = (uint)((ulonglong)param_3[5] * (ulonglong)param_2[2] >> 0x20);
  uVar8 = uVar10 + uVar6;
  if (CARRY4(uVar10,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar6 = uVar7 + uVar5;
  if (CARRY4(uVar7,uVar5)) {
    uVar4 = uVar4 + 1;
  }
  uVar5 = (uint)((ulonglong)param_3[4] * (ulonglong)param_2[3]);
  uVar7 = (uint)((ulonglong)param_3[4] * (ulonglong)param_2[3] >> 0x20);
  uVar9 = uVar8 + uVar5;
  if (CARRY4(uVar8,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  uVar5 = uVar7 + uVar6;
  if (CARRY4(uVar7,uVar6)) {
    uVar4 = uVar4 + 1;
  }
  uVar6 = (uint)((ulonglong)param_3[3] * (ulonglong)param_2[4]);
  uVar7 = (uint)((ulonglong)param_3[3] * (ulonglong)param_2[4] >> 0x20);
  uVar8 = uVar9 + uVar6;
  if (CARRY4(uVar9,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar6 = uVar7 + uVar5;
  if (CARRY4(uVar7,uVar5)) {
    uVar4 = uVar4 + 1;
  }
  uVar5 = (uint)((ulonglong)param_3[2] * (ulonglong)param_2[5]);
  uVar7 = (uint)((ulonglong)param_3[2] * (ulonglong)param_2[5] >> 0x20);
  uVar9 = uVar8 + uVar5;
  if (CARRY4(uVar8,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  uVar5 = uVar7 + uVar6;
  if (CARRY4(uVar7,uVar6)) {
    uVar4 = uVar4 + 1;
  }
  uVar6 = (uint)((ulonglong)param_3[1] * (ulonglong)param_2[6]);
  uVar7 = (uint)((ulonglong)param_3[1] * (ulonglong)param_2[6] >> 0x20);
  uVar8 = uVar9 + uVar6;
  if (CARRY4(uVar9,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar6 = uVar7 + uVar5;
  if (CARRY4(uVar7,uVar5)) {
    uVar4 = uVar4 + 1;
  }
  uVar5 = (uint)((ulonglong)*param_3 * (ulonglong)param_2[7]);
  uVar7 = (uint)((ulonglong)*param_3 * (ulonglong)param_2[7] >> 0x20);
  param_1[7] = uVar8 + uVar5;
  if (CARRY4(uVar8,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  uVar5 = uVar7 + uVar6;
  if (CARRY4(uVar7,uVar6)) {
    uVar4 = uVar4 + 1;
  }
  uVar6 = (uint)((ulonglong)param_3[1] * (ulonglong)param_2[7]);
  uVar7 = (uint)((ulonglong)param_3[1] * (ulonglong)param_2[7] >> 0x20);
  uVar8 = uVar5 + uVar6;
  if (CARRY4(uVar5,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar6 = (uint)CARRY4(uVar7,uVar4);
  uVar5 = (uint)((ulonglong)param_3[2] * (ulonglong)param_2[6]);
  uVar9 = (uint)((ulonglong)param_3[2] * (ulonglong)param_2[6] >> 0x20);
  uVar10 = uVar8 + uVar5;
  if (CARRY4(uVar8,uVar5)) {
    uVar9 = uVar9 + 1;
  }
  uVar5 = uVar9 + uVar7 + uVar4;
  if (CARRY4(uVar9,uVar7 + uVar4)) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = (uint)((ulonglong)param_3[3] * (ulonglong)param_2[5]);
  uVar7 = (uint)((ulonglong)param_3[3] * (ulonglong)param_2[5] >> 0x20);
  uVar8 = uVar10 + uVar4;
  if (CARRY4(uVar10,uVar4)) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = uVar7 + uVar5;
  if (CARRY4(uVar7,uVar5)) {
    uVar6 = uVar6 + 1;
  }
  uVar5 = (uint)((ulonglong)param_3[4] * (ulonglong)param_2[4]);
  uVar7 = (uint)((ulonglong)param_3[4] * (ulonglong)param_2[4] >> 0x20);
  uVar9 = uVar8 + uVar5;
  if (CARRY4(uVar8,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  uVar5 = uVar7 + uVar4;
  if (CARRY4(uVar7,uVar4)) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = (uint)((ulonglong)param_3[5] * (ulonglong)param_2[3]);
  uVar7 = (uint)((ulonglong)param_3[5] * (ulonglong)param_2[3] >> 0x20);
  uVar8 = uVar9 + uVar4;
  if (CARRY4(uVar9,uVar4)) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = uVar7 + uVar5;
  if (CARRY4(uVar7,uVar5)) {
    uVar6 = uVar6 + 1;
  }
  uVar5 = (uint)((ulonglong)param_3[6] * (ulonglong)param_2[2]);
  uVar7 = (uint)((ulonglong)param_3[6] * (ulonglong)param_2[2] >> 0x20);
  uVar9 = uVar8 + uVar5;
  if (CARRY4(uVar8,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  uVar5 = uVar7 + uVar4;
  if (CARRY4(uVar7,uVar4)) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = (uint)((ulonglong)param_3[7] * (ulonglong)param_2[1]);
  uVar7 = (uint)((ulonglong)param_3[7] * (ulonglong)param_2[1] >> 0x20);
  param_1[8] = uVar9 + uVar4;
  if (CARRY4(uVar9,uVar4)) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = uVar7 + uVar5;
  if (CARRY4(uVar7,uVar5)) {
    uVar6 = uVar6 + 1;
  }
  uVar5 = (uint)((ulonglong)param_3[7] * (ulonglong)param_2[2]);
  uVar7 = (uint)((ulonglong)param_3[7] * (ulonglong)param_2[2] >> 0x20);
  uVar8 = uVar4 + uVar5;
  if (CARRY4(uVar4,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = (uint)CARRY4(uVar7,uVar6);
  uVar5 = (uint)((ulonglong)param_3[6] * (ulonglong)param_2[3]);
  uVar9 = (uint)((ulonglong)param_3[6] * (ulonglong)param_2[3] >> 0x20);
  uVar10 = uVar8 + uVar5;
  if (CARRY4(uVar8,uVar5)) {
    uVar9 = uVar9 + 1;
  }
  uVar5 = uVar9 + uVar7 + uVar6;
  if (CARRY4(uVar9,uVar7 + uVar6)) {
    uVar4 = uVar4 + 1;
  }
  uVar6 = (uint)((ulonglong)param_3[5] * (ulonglong)param_2[4]);
  uVar7 = (uint)((ulonglong)param_3[5] * (ulonglong)param_2[4] >> 0x20);
  uVar8 = uVar10 + uVar6;
  if (CARRY4(uVar10,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar6 = uVar7 + uVar5;
  if (CARRY4(uVar7,uVar5)) {
    uVar4 = uVar4 + 1;
  }
  uVar5 = (uint)((ulonglong)param_3[4] * (ulonglong)param_2[5]);
  uVar7 = (uint)((ulonglong)param_3[4] * (ulonglong)param_2[5] >> 0x20);
  uVar9 = uVar8 + uVar5;
  if (CARRY4(uVar8,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  uVar5 = uVar7 + uVar6;
  if (CARRY4(uVar7,uVar6)) {
    uVar4 = uVar4 + 1;
  }
  uVar6 = (uint)((ulonglong)param_3[3] * (ulonglong)param_2[6]);
  uVar7 = (uint)((ulonglong)param_3[3] * (ulonglong)param_2[6] >> 0x20);
  uVar8 = uVar9 + uVar6;
  if (CARRY4(uVar9,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar6 = uVar7 + uVar5;
  if (CARRY4(uVar7,uVar5)) {
    uVar4 = uVar4 + 1;
  }
  uVar5 = (uint)((ulonglong)param_3[2] * (ulonglong)param_2[7]);
  uVar7 = (uint)((ulonglong)param_3[2] * (ulonglong)param_2[7] >> 0x20);
  param_1[9] = uVar8 + uVar5;
  if (CARRY4(uVar8,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  uVar5 = uVar7 + uVar6;
  if (CARRY4(uVar7,uVar6)) {
    uVar4 = uVar4 + 1;
  }
  uVar6 = (uint)((ulonglong)param_3[3] * (ulonglong)param_2[7]);
  uVar7 = (uint)((ulonglong)param_3[3] * (ulonglong)param_2[7] >> 0x20);
  uVar8 = uVar5 + uVar6;
  if (CARRY4(uVar5,uVar6)) {
    uVar7 = uVar7 + 1;
  }
  uVar6 = (uint)CARRY4(uVar7,uVar4);
  uVar5 = (uint)((ulonglong)param_3[4] * (ulonglong)param_2[6]);
  uVar9 = (uint)((ulonglong)param_3[4] * (ulonglong)param_2[6] >> 0x20);
  uVar10 = uVar8 + uVar5;
  if (CARRY4(uVar8,uVar5)) {
    uVar9 = uVar9 + 1;
  }
  uVar5 = uVar9 + uVar7 + uVar4;
  if (CARRY4(uVar9,uVar7 + uVar4)) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = (uint)((ulonglong)param_3[5] * (ulonglong)param_2[5]);
  uVar7 = (uint)((ulonglong)param_3[5] * (ulonglong)param_2[5] >> 0x20);
  uVar8 = uVar10 + uVar4;
  if (CARRY4(uVar10,uVar4)) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = uVar7 + uVar5;
  if (CARRY4(uVar7,uVar5)) {
    uVar6 = uVar6 + 1;
  }
  uVar5 = (uint)((ulonglong)param_3[6] * (ulonglong)param_2[4]);
  uVar7 = (uint)((ulonglong)param_3[6] * (ulonglong)param_2[4] >> 0x20);
  uVar9 = uVar8 + uVar5;
  if (CARRY4(uVar8,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  uVar5 = uVar7 + uVar4;
  if (CARRY4(uVar7,uVar4)) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = (uint)((ulonglong)param_3[7] * (ulonglong)param_2[3]);
  uVar7 = (uint)((ulonglong)param_3[7] * (ulonglong)param_2[3] >> 0x20);
  param_1[10] = uVar9 + uVar4;
  if (CARRY4(uVar9,uVar4)) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = uVar7 + uVar5;
  if (CARRY4(uVar7,uVar5)) {
    uVar6 = uVar6 + 1;
  }
  uVar5 = (uint)((ulonglong)param_3[7] * (ulonglong)param_2[4]);
  uVar7 = (uint)((ulonglong)param_3[7] * (ulonglong)param_2[4] >> 0x20);
  uVar8 = uVar4 + uVar5;
  if (CARRY4(uVar4,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  uVar9 = (uint)CARRY4(uVar7,uVar6);
  uVar4 = (uint)((ulonglong)param_3[6] * (ulonglong)param_2[5]);
  uVar5 = (uint)((ulonglong)param_3[6] * (ulonglong)param_2[5] >> 0x20);
  uVar10 = uVar8 + uVar4;
  if (CARRY4(uVar8,uVar4)) {
    uVar5 = uVar5 + 1;
  }
  uVar4 = (uint)((ulonglong)param_3[5] * (ulonglong)param_2[6]);
  uVar8 = (uint)((ulonglong)param_3[5] * (ulonglong)param_2[6] >> 0x20);
  uVar11 = uVar5 + uVar7 + uVar6;
  if (CARRY4(uVar5,uVar7 + uVar6)) {
    uVar9 = uVar9 + 1;
  }
  uVar6 = uVar10 + uVar4;
  if (CARRY4(uVar10,uVar4)) {
    uVar8 = uVar8 + 1;
  }
  uVar4 = (uint)((ulonglong)param_3[4] * (ulonglong)param_2[7]);
  uVar5 = (uint)((ulonglong)param_3[4] * (ulonglong)param_2[7] >> 0x20);
  uVar7 = uVar8 + uVar11;
  if (CARRY4(uVar8,uVar11)) {
    uVar9 = uVar9 + 1;
  }
  param_1[0xb] = uVar6 + uVar4;
  if (CARRY4(uVar6,uVar4)) {
    uVar5 = uVar5 + 1;
  }
  uVar8 = uVar5 + uVar7;
  uVar6 = (uint)((ulonglong)param_3[5] * (ulonglong)param_2[7]);
  uVar4 = (uint)((ulonglong)param_3[5] * (ulonglong)param_2[7] >> 0x20);
  if (CARRY4(uVar5,uVar7)) {
    uVar9 = uVar9 + 1;
  }
  uVar5 = uVar8 + uVar6;
  if (CARRY4(uVar8,uVar6)) {
    uVar4 = uVar4 + 1;
  }
  uVar6 = (uint)CARRY4(uVar4,uVar9);
  uVar7 = (uint)((ulonglong)param_3[6] * (ulonglong)param_2[6]);
  uVar8 = (uint)((ulonglong)param_3[6] * (ulonglong)param_2[6] >> 0x20);
  uVar10 = uVar5 + uVar7;
  if (CARRY4(uVar5,uVar7)) {
    uVar8 = uVar8 + 1;
  }
  uVar5 = uVar8 + uVar4 + uVar9;
  if (CARRY4(uVar8,uVar4 + uVar9)) {
    uVar6 = uVar6 + 1;
  }
  uVar4 = (uint)((ulonglong)param_3[7] * (ulonglong)param_2[5]);
  uVar7 = (uint)((ulonglong)param_3[7] * (ulonglong)param_2[5] >> 0x20);
  param_1[0xc] = uVar10 + uVar4;
  if (CARRY4(uVar10,uVar4)) {
    uVar7 = uVar7 + 1;
  }
  uVar4 = uVar7 + uVar5;
  if (CARRY4(uVar7,uVar5)) {
    uVar6 = uVar6 + 1;
  }
  uVar5 = (uint)((ulonglong)param_3[7] * (ulonglong)param_2[6]);
  uVar7 = (uint)((ulonglong)param_3[7] * (ulonglong)param_2[6] >> 0x20);
  uVar8 = uVar4 + uVar5;
  if (CARRY4(uVar4,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  uVar9 = (uint)CARRY4(uVar7,uVar6);
  uVar4 = (uint)((ulonglong)param_3[6] * (ulonglong)param_2[7]);
  uVar5 = (uint)((ulonglong)param_3[6] * (ulonglong)param_2[7] >> 0x20);
  param_1[0xd] = uVar8 + uVar4;
  if (CARRY4(uVar8,uVar4)) {
    uVar5 = uVar5 + 1;
  }
  uVar4 = uVar5 + uVar7 + uVar6;
  if (CARRY4(uVar5,uVar7 + uVar6)) {
    uVar9 = uVar9 + 1;
  }
  uVar6 = (uint)((ulonglong)param_3[7] * (ulonglong)param_2[7]);
  iVar3 = (int)((ulonglong)param_3[7] * (ulonglong)param_2[7] >> 0x20);
  param_1[0xe] = uVar4 + uVar6;
  iVar2 = iRam8f69d50c;
  if (CARRY4(uVar4,uVar6)) {
    iVar3 = iVar3 + 1;
  }
  param_1[0xf] = iVar3 + uVar9;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x8f63ec6c | 2500 bytes | bn_sqr_comba8 | matched */
void bn_sqr_comba8(param_1, param_2)
undefined4 * param_1; uint * param_2;
{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint in_r12 = 0;
  uint uVar15;
  bool bVar16;
  
  iVar5 = iRam8f69d50c;
  lVar3 = (ulonglong)*param_2 * (ulonglong)*param_2;
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  *param_1 = (int)lVar3;
  uVar4 = (ulonglong)param_2[1] * (ulonglong)*param_2;
  uVar10 = (uint)(uVar4 >> 0x20);
  uVar1 = (ulonglong)*param_2 * (ulonglong)param_2[1] +
          ((ulonglong)uVar10 << 0x20 | uVar4 & 0xffffffff);
  uVar11 = (uint)uVar1;
  uVar14 = (uint)(uVar1 >> 0x20);
  bVar16 = uVar14 <= uVar10;
  if (uVar10 == uVar14) {
    bVar16 = uVar11 <= (uint)uVar4;
  }
  if (!bVar16 || uVar4 == uVar1) {
    in_r12 = 0;
  }
  if (bVar16 && (uVar10 != uVar14 || (uint)uVar4 != uVar11)) {
    in_r12 = 1;
  }
  param_1[1] = uVar8 + uVar11;
  if ((CARRY4(uVar8,uVar11)) && (uVar14 = uVar14 + 1, uVar14 == 0)) {
    in_r12 = in_r12 + 1;
    lVar3 = (ulonglong)param_2[1] * (ulonglong)param_2[1];
  }
  else {
    lVar3 = (ulonglong)param_2[1] * (ulonglong)param_2[1];
    uVar8 = (uint)lVar3;
    iVar6 = (int)((ulonglong)lVar3 >> 0x20);
    iVar9 = uVar14 + uVar8;
    lVar3 = CONCAT44(iVar6,iVar9);
    if (CARRY4(uVar14,uVar8)) {
      lVar3 = CONCAT44(iVar6 + 1,iVar9);
    }
  }
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar10 = in_r12 + uVar8;
  uVar15 = (uint)CARRY4(in_r12,uVar8);
  uVar1 = (ulonglong)param_2[2] * (ulonglong)*param_2;
  uVar14 = (uint)(uVar1 >> 0x20);
  lVar2 = (ulonglong)*param_2 * (ulonglong)param_2[2] +
          ((ulonglong)uVar14 << 0x20 | uVar1 & 0xffffffff);
  uVar11 = (uint)lVar2;
  uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
  bVar16 = uVar8 <= uVar14;
  if (uVar14 == uVar8) {
    bVar16 = uVar11 <= (uint)uVar1;
  }
  if (bVar16 && (uVar14 != uVar8 || (uint)uVar1 != uVar11)) {
    uVar15 = uVar15 + 1;
  }
  uVar14 = (uint)lVar3 + uVar11;
  if (((CARRY4((uint)lVar3,uVar11)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar10,uVar8), uVar10 = uVar10 + uVar8, bVar16)) {
    uVar15 = uVar15 + 1;
  }
  param_1[2] = uVar14;
  uVar4 = (ulonglong)param_2[3] * (ulonglong)*param_2;
  uVar11 = (uint)(uVar4 >> 0x20);
  uVar1 = (ulonglong)*param_2 * (ulonglong)param_2[3] +
          ((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff);
  uVar12 = (uint)uVar1;
  uVar8 = (uint)(uVar1 >> 0x20);
  bVar16 = uVar8 <= uVar11;
  if (uVar11 == uVar8) {
    bVar16 = uVar12 <= (uint)uVar4;
  }
  if (!bVar16 || uVar4 == uVar1) {
    uVar14 = 0;
  }
  if (bVar16 && (uVar11 != uVar8 || (uint)uVar4 != uVar12)) {
    uVar14 = 1;
  }
  if (((CARRY4(uVar10,uVar12)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar15,uVar8), uVar15 = uVar15 + uVar8, bVar16)) {
    uVar14 = uVar14 + 1;
  }
  uVar1 = (ulonglong)param_2[2] * (ulonglong)param_2[1];
  uVar11 = (uint)(uVar1 >> 0x20);
  lVar3 = (ulonglong)param_2[1] * (ulonglong)param_2[2] +
          ((ulonglong)uVar11 << 0x20 | uVar1 & 0xffffffff);
  uVar13 = (uint)lVar3;
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar16 = uVar8 <= uVar11;
  if (uVar11 == uVar8) {
    bVar16 = uVar13 <= (uint)uVar1;
  }
  if (bVar16 && (uVar11 != uVar8 || (uint)uVar1 != uVar13)) {
    uVar14 = uVar14 + 1;
  }
  if (((CARRY4(uVar10 + uVar12,uVar13)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar15,uVar8), uVar15 = uVar15 + uVar8, bVar16)) {
    uVar14 = uVar14 + 1;
  }
  param_1[3] = uVar10 + uVar12 + uVar13;
  lVar3 = (ulonglong)param_2[2] * (ulonglong)param_2[2];
  uVar8 = (uint)lVar3;
  uVar10 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar11 = uVar15 + uVar8;
  if (CARRY4(uVar15,uVar8)) {
    uVar10 = uVar10 + 1;
  }
  uVar15 = uVar10 + uVar14;
  uVar12 = (uint)CARRY4(uVar10,uVar14);
  uVar1 = (ulonglong)param_2[3] * (ulonglong)param_2[1];
  uVar14 = (uint)(uVar1 >> 0x20);
  lVar3 = (ulonglong)param_2[1] * (ulonglong)param_2[3] +
          ((ulonglong)uVar14 << 0x20 | uVar1 & 0xffffffff);
  uVar10 = (uint)lVar3;
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar16 = uVar8 <= uVar14;
  if (uVar14 == uVar8) {
    bVar16 = uVar10 <= (uint)uVar1;
  }
  if (bVar16 && (uVar14 != uVar8 || (uint)uVar1 != uVar10)) {
    uVar12 = uVar12 + 1;
  }
  uVar14 = uVar11 + uVar10;
  if (((CARRY4(uVar11,uVar10)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar15,uVar8), uVar15 = uVar15 + uVar8, bVar16)) {
    uVar12 = uVar12 + 1;
  }
  uVar1 = (ulonglong)param_2[4] * (ulonglong)*param_2;
  uVar10 = (uint)(uVar1 >> 0x20);
  lVar3 = (ulonglong)*param_2 * (ulonglong)param_2[4] +
          ((ulonglong)uVar10 << 0x20 | uVar1 & 0xffffffff);
  uVar11 = (uint)lVar3;
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar16 = uVar8 <= uVar10;
  if (uVar10 == uVar8) {
    bVar16 = uVar11 <= (uint)uVar1;
  }
  if (bVar16 && (uVar10 != uVar8 || (uint)uVar1 != uVar11)) {
    uVar12 = uVar12 + 1;
  }
  if (((CARRY4(uVar14,uVar11)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar15,uVar8), uVar15 = uVar15 + uVar8, bVar16)) {
    uVar12 = uVar12 + 1;
  }
  param_1[4] = uVar14 + uVar11;
  uVar4 = (ulonglong)param_2[5] * (ulonglong)*param_2;
  uVar14 = (uint)(uVar4 >> 0x20);
  uVar1 = (ulonglong)*param_2 * (ulonglong)param_2[5] +
          ((ulonglong)uVar14 << 0x20 | uVar4 & 0xffffffff);
  uVar10 = (uint)uVar1;
  uVar8 = (uint)(uVar1 >> 0x20);
  bVar16 = uVar8 <= uVar14;
  if (uVar14 == uVar8) {
    bVar16 = uVar10 <= (uint)uVar4;
  }
  uVar11 = uVar10;
  if (!bVar16 || uVar4 == uVar1) {
    uVar11 = 0;
  }
  if (bVar16 && (uVar14 != uVar8 || (uint)uVar4 != uVar10)) {
    uVar11 = 1;
  }
  if (((CARRY4(uVar15,uVar10)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar12,uVar8), uVar12 = uVar12 + uVar8, bVar16)) {
    uVar11 = uVar11 + 1;
  }
  uVar1 = (ulonglong)param_2[4] * (ulonglong)param_2[1];
  uVar14 = (uint)(uVar1 >> 0x20);
  lVar3 = (ulonglong)param_2[1] * (ulonglong)param_2[4] +
          ((ulonglong)uVar14 << 0x20 | uVar1 & 0xffffffff);
  uVar13 = (uint)lVar3;
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar16 = uVar8 <= uVar14;
  if (uVar14 == uVar8) {
    bVar16 = uVar13 <= (uint)uVar1;
  }
  if (bVar16 && (uVar14 != uVar8 || (uint)uVar1 != uVar13)) {
    uVar11 = uVar11 + 1;
  }
  uVar14 = uVar15 + uVar10 + uVar13;
  if (((CARRY4(uVar15 + uVar10,uVar13)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar12,uVar8), uVar12 = uVar12 + uVar8, bVar16)) {
    uVar11 = uVar11 + 1;
  }
  uVar1 = (ulonglong)param_2[3] * (ulonglong)param_2[2];
  uVar10 = (uint)(uVar1 >> 0x20);
  lVar3 = (ulonglong)param_2[2] * (ulonglong)param_2[3] +
          ((ulonglong)uVar10 << 0x20 | uVar1 & 0xffffffff);
  uVar15 = (uint)lVar3;
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar16 = uVar8 <= uVar10;
  if (uVar10 == uVar8) {
    bVar16 = uVar15 <= (uint)uVar1;
  }
  if (bVar16 && (uVar10 != uVar8 || (uint)uVar1 != uVar15)) {
    uVar11 = uVar11 + 1;
  }
  if (((CARRY4(uVar14,uVar15)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar12,uVar8), uVar12 = uVar12 + uVar8, bVar16)) {
    uVar11 = uVar11 + 1;
  }
  param_1[5] = uVar14 + uVar15;
  lVar3 = (ulonglong)param_2[3] * (ulonglong)param_2[3];
  uVar8 = (uint)lVar3;
  uVar14 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar10 = uVar12 + uVar8;
  if (CARRY4(uVar12,uVar8)) {
    uVar14 = uVar14 + 1;
  }
  uVar15 = uVar14 + uVar11;
  uVar11 = (uint)CARRY4(uVar14,uVar11);
  uVar1 = (ulonglong)param_2[4] * (ulonglong)param_2[2];
  uVar14 = (uint)(uVar1 >> 0x20);
  lVar3 = (ulonglong)param_2[2] * (ulonglong)param_2[4] +
          ((ulonglong)uVar14 << 0x20 | uVar1 & 0xffffffff);
  uVar12 = (uint)lVar3;
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar16 = uVar8 <= uVar14;
  if (uVar14 == uVar8) {
    bVar16 = uVar12 <= (uint)uVar1;
  }
  if (bVar16 && (uVar14 != uVar8 || (uint)uVar1 != uVar12)) {
    uVar11 = uVar11 + 1;
  }
  uVar14 = uVar10 + uVar12;
  if (((CARRY4(uVar10,uVar12)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar15,uVar8), uVar15 = uVar15 + uVar8, bVar16)) {
    uVar11 = uVar11 + 1;
  }
  uVar1 = (ulonglong)param_2[5] * (ulonglong)param_2[1];
  uVar10 = (uint)(uVar1 >> 0x20);
  lVar3 = (ulonglong)param_2[1] * (ulonglong)param_2[5] +
          ((ulonglong)uVar10 << 0x20 | uVar1 & 0xffffffff);
  uVar12 = (uint)lVar3;
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar16 = uVar8 <= uVar10;
  if (uVar10 == uVar8) {
    bVar16 = uVar12 <= (uint)uVar1;
  }
  if (bVar16 && (uVar10 != uVar8 || (uint)uVar1 != uVar12)) {
    uVar11 = uVar11 + 1;
  }
  uVar10 = uVar14 + uVar12;
  if (((CARRY4(uVar14,uVar12)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar15,uVar8), uVar15 = uVar15 + uVar8, bVar16)) {
    uVar11 = uVar11 + 1;
  }
  uVar1 = (ulonglong)param_2[6] * (ulonglong)*param_2;
  uVar14 = (uint)(uVar1 >> 0x20);
  lVar3 = (ulonglong)*param_2 * (ulonglong)param_2[6] +
          ((ulonglong)uVar14 << 0x20 | uVar1 & 0xffffffff);
  uVar12 = (uint)lVar3;
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar16 = uVar8 <= uVar14;
  if (uVar14 == uVar8) {
    bVar16 = uVar12 <= (uint)uVar1;
  }
  if (bVar16 && (uVar14 != uVar8 || (uint)uVar1 != uVar12)) {
    uVar11 = uVar11 + 1;
  }
  uVar14 = uVar10 + uVar12;
  if (((CARRY4(uVar10,uVar12)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar15,uVar8), uVar15 = uVar15 + uVar8, bVar16)) {
    uVar11 = uVar11 + 1;
  }
  param_1[6] = uVar14;
  uVar4 = (ulonglong)param_2[7] * (ulonglong)*param_2;
  uVar10 = (uint)(uVar4 >> 0x20);
  uVar1 = (ulonglong)*param_2 * (ulonglong)param_2[7] +
          ((ulonglong)uVar10 << 0x20 | uVar4 & 0xffffffff);
  uVar12 = (uint)uVar1;
  uVar8 = (uint)(uVar1 >> 0x20);
  bVar16 = uVar8 <= uVar10;
  if (uVar10 == uVar8) {
    bVar16 = uVar12 <= (uint)uVar4;
  }
  if (!bVar16 || uVar4 == uVar1) {
    uVar14 = 0;
  }
  if (bVar16 && (uVar10 != uVar8 || (uint)uVar4 != uVar12)) {
    uVar14 = 1;
  }
  if (((CARRY4(uVar15,uVar12)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar11,uVar8), uVar11 = uVar11 + uVar8, bVar16)) {
    uVar14 = uVar14 + 1;
  }
  uVar1 = (ulonglong)param_2[6] * (ulonglong)param_2[1];
  uVar10 = (uint)(uVar1 >> 0x20);
  lVar3 = (ulonglong)param_2[1] * (ulonglong)param_2[6] +
          ((ulonglong)uVar10 << 0x20 | uVar1 & 0xffffffff);
  uVar13 = (uint)lVar3;
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar16 = uVar8 <= uVar10;
  if (uVar10 == uVar8) {
    bVar16 = uVar13 <= (uint)uVar1;
  }
  if (bVar16 && (uVar10 != uVar8 || (uint)uVar1 != uVar13)) {
    uVar14 = uVar14 + 1;
  }
  uVar10 = uVar15 + uVar12 + uVar13;
  if (((CARRY4(uVar15 + uVar12,uVar13)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar11,uVar8), uVar11 = uVar11 + uVar8, bVar16)) {
    uVar14 = uVar14 + 1;
  }
  uVar1 = (ulonglong)param_2[5] * (ulonglong)param_2[2];
  uVar15 = (uint)(uVar1 >> 0x20);
  lVar3 = (ulonglong)param_2[2] * (ulonglong)param_2[5] +
          ((ulonglong)uVar15 << 0x20 | uVar1 & 0xffffffff);
  uVar12 = (uint)lVar3;
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar16 = uVar8 <= uVar15;
  if (uVar15 == uVar8) {
    bVar16 = uVar12 <= (uint)uVar1;
  }
  if (bVar16 && (uVar15 != uVar8 || (uint)uVar1 != uVar12)) {
    uVar14 = uVar14 + 1;
  }
  uVar15 = uVar10 + uVar12;
  if (((CARRY4(uVar10,uVar12)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar11,uVar8), uVar11 = uVar11 + uVar8, bVar16)) {
    uVar14 = uVar14 + 1;
  }
  uVar1 = (ulonglong)param_2[4] * (ulonglong)param_2[3];
  uVar10 = (uint)(uVar1 >> 0x20);
  lVar3 = (ulonglong)param_2[3] * (ulonglong)param_2[4] +
          ((ulonglong)uVar10 << 0x20 | uVar1 & 0xffffffff);
  uVar12 = (uint)lVar3;
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar16 = uVar8 <= uVar10;
  if (uVar10 == uVar8) {
    bVar16 = uVar12 <= (uint)uVar1;
  }
  if (bVar16 && (uVar10 != uVar8 || (uint)uVar1 != uVar12)) {
    uVar14 = uVar14 + 1;
  }
  if (((CARRY4(uVar15,uVar12)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar11,uVar8), uVar11 = uVar11 + uVar8, bVar16)) {
    uVar14 = uVar14 + 1;
  }
  param_1[7] = uVar15 + uVar12;
  lVar3 = (ulonglong)param_2[4] * (ulonglong)param_2[4];
  uVar8 = (uint)lVar3;
  uVar10 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar15 = uVar11 + uVar8;
  if (CARRY4(uVar11,uVar8)) {
    uVar10 = uVar10 + 1;
  }
  uVar12 = uVar10 + uVar14;
  uVar10 = (uint)CARRY4(uVar10,uVar14);
  uVar1 = (ulonglong)param_2[5] * (ulonglong)param_2[3];
  uVar14 = (uint)(uVar1 >> 0x20);
  lVar3 = (ulonglong)param_2[3] * (ulonglong)param_2[5] +
          ((ulonglong)uVar14 << 0x20 | uVar1 & 0xffffffff);
  uVar11 = (uint)lVar3;
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar16 = uVar8 <= uVar14;
  if (uVar14 == uVar8) {
    bVar16 = uVar11 <= (uint)uVar1;
  }
  if (bVar16 && (uVar14 != uVar8 || (uint)uVar1 != uVar11)) {
    uVar10 = uVar10 + 1;
  }
  uVar14 = uVar15 + uVar11;
  if (((CARRY4(uVar15,uVar11)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar12,uVar8), uVar12 = uVar12 + uVar8, bVar16)) {
    uVar10 = uVar10 + 1;
  }
  uVar1 = (ulonglong)param_2[6] * (ulonglong)param_2[2];
  uVar11 = (uint)(uVar1 >> 0x20);
  lVar3 = (ulonglong)param_2[2] * (ulonglong)param_2[6] +
          ((ulonglong)uVar11 << 0x20 | uVar1 & 0xffffffff);
  uVar15 = (uint)lVar3;
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar16 = uVar8 <= uVar11;
  if (uVar11 == uVar8) {
    bVar16 = uVar15 <= (uint)uVar1;
  }
  if (bVar16 && (uVar11 != uVar8 || (uint)uVar1 != uVar15)) {
    uVar10 = uVar10 + 1;
  }
  uVar11 = uVar14 + uVar15;
  if (((CARRY4(uVar14,uVar15)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar12,uVar8), uVar12 = uVar12 + uVar8, bVar16)) {
    uVar10 = uVar10 + 1;
  }
  uVar1 = (ulonglong)param_2[7] * (ulonglong)param_2[1];
  uVar14 = (uint)(uVar1 >> 0x20);
  lVar3 = (ulonglong)param_2[1] * (ulonglong)param_2[7] +
          ((ulonglong)uVar14 << 0x20 | uVar1 & 0xffffffff);
  uVar15 = (uint)lVar3;
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar16 = uVar8 <= uVar14;
  if (uVar14 == uVar8) {
    bVar16 = uVar15 <= (uint)uVar1;
  }
  if (bVar16 && (uVar14 != uVar8 || (uint)uVar1 != uVar15)) {
    uVar10 = uVar10 + 1;
  }
  uVar14 = uVar11 + uVar15;
  if (((CARRY4(uVar11,uVar15)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar12,uVar8), uVar12 = uVar12 + uVar8, bVar16)) {
    uVar10 = uVar10 + 1;
  }
  param_1[8] = uVar14;
  uVar4 = (ulonglong)param_2[7] * (ulonglong)param_2[2];
  uVar11 = (uint)(uVar4 >> 0x20);
  uVar1 = (ulonglong)param_2[2] * (ulonglong)param_2[7] +
          ((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff);
  uVar15 = (uint)uVar1;
  uVar8 = (uint)(uVar1 >> 0x20);
  bVar16 = uVar8 <= uVar11;
  if (uVar11 == uVar8) {
    bVar16 = uVar15 <= (uint)uVar4;
  }
  if (!bVar16 || uVar4 == uVar1) {
    uVar14 = 0;
  }
  if (bVar16 && (uVar11 != uVar8 || (uint)uVar4 != uVar15)) {
    uVar14 = 1;
  }
  if (((CARRY4(uVar12,uVar15)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar10,uVar8), uVar10 = uVar10 + uVar8, bVar16)) {
    uVar14 = uVar14 + 1;
  }
  uVar1 = (ulonglong)param_2[6] * (ulonglong)param_2[3];
  uVar11 = (uint)(uVar1 >> 0x20);
  lVar3 = (ulonglong)param_2[3] * (ulonglong)param_2[6] +
          ((ulonglong)uVar11 << 0x20 | uVar1 & 0xffffffff);
  uVar13 = (uint)lVar3;
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar16 = uVar8 <= uVar11;
  if (uVar11 == uVar8) {
    bVar16 = uVar13 <= (uint)uVar1;
  }
  if (bVar16 && (uVar11 != uVar8 || (uint)uVar1 != uVar13)) {
    uVar14 = uVar14 + 1;
  }
  uVar11 = uVar12 + uVar15 + uVar13;
  if (((CARRY4(uVar12 + uVar15,uVar13)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar10,uVar8), uVar10 = uVar10 + uVar8, bVar16)) {
    uVar14 = uVar14 + 1;
  }
  uVar1 = (ulonglong)param_2[5] * (ulonglong)param_2[4];
  uVar15 = (uint)(uVar1 >> 0x20);
  lVar3 = (ulonglong)param_2[4] * (ulonglong)param_2[5] +
          ((ulonglong)uVar15 << 0x20 | uVar1 & 0xffffffff);
  uVar12 = (uint)lVar3;
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar16 = uVar8 <= uVar15;
  if (uVar15 == uVar8) {
    bVar16 = uVar12 <= (uint)uVar1;
  }
  if (bVar16 && (uVar15 != uVar8 || (uint)uVar1 != uVar12)) {
    uVar14 = uVar14 + 1;
  }
  if (((CARRY4(uVar11,uVar12)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar10,uVar8), uVar10 = uVar10 + uVar8, bVar16)) {
    uVar14 = uVar14 + 1;
  }
  param_1[9] = uVar11 + uVar12;
  lVar3 = (ulonglong)param_2[5] * (ulonglong)param_2[5];
  uVar8 = (uint)lVar3;
  uVar11 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar15 = uVar10 + uVar8;
  if (CARRY4(uVar10,uVar8)) {
    uVar11 = uVar11 + 1;
  }
  uVar10 = uVar11 + uVar14;
  uVar12 = (uint)CARRY4(uVar11,uVar14);
  uVar1 = (ulonglong)param_2[6] * (ulonglong)param_2[4];
  uVar14 = (uint)(uVar1 >> 0x20);
  lVar3 = (ulonglong)param_2[4] * (ulonglong)param_2[6] +
          ((ulonglong)uVar14 << 0x20 | uVar1 & 0xffffffff);
  uVar11 = (uint)lVar3;
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar16 = uVar8 <= uVar14;
  if (uVar14 == uVar8) {
    bVar16 = uVar11 <= (uint)uVar1;
  }
  if (bVar16 && (uVar14 != uVar8 || (uint)uVar1 != uVar11)) {
    uVar12 = uVar12 + 1;
  }
  uVar14 = uVar15 + uVar11;
  if (((CARRY4(uVar15,uVar11)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar10,uVar8), uVar10 = uVar10 + uVar8, bVar16)) {
    uVar12 = uVar12 + 1;
  }
  uVar1 = (ulonglong)param_2[7] * (ulonglong)param_2[3];
  uVar11 = (uint)(uVar1 >> 0x20);
  lVar3 = (ulonglong)param_2[3] * (ulonglong)param_2[7] +
          ((ulonglong)uVar11 << 0x20 | uVar1 & 0xffffffff);
  uVar15 = (uint)lVar3;
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar16 = uVar8 <= uVar11;
  if (uVar11 == uVar8) {
    bVar16 = uVar15 <= (uint)uVar1;
  }
  if (bVar16 && (uVar11 != uVar8 || (uint)uVar1 != uVar15)) {
    uVar12 = uVar12 + 1;
  }
  if (((CARRY4(uVar14,uVar15)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar10,uVar8), uVar10 = uVar10 + uVar8, bVar16)) {
    uVar12 = uVar12 + 1;
  }
  param_1[10] = uVar14 + uVar15;
  uVar4 = (ulonglong)param_2[7] * (ulonglong)param_2[4];
  uVar14 = (uint)(uVar4 >> 0x20);
  uVar1 = (ulonglong)param_2[4] * (ulonglong)param_2[7] +
          ((ulonglong)uVar14 << 0x20 | uVar4 & 0xffffffff);
  uVar11 = (uint)uVar1;
  uVar8 = (uint)(uVar1 >> 0x20);
  bVar16 = uVar8 <= uVar14;
  if (uVar14 == uVar8) {
    bVar16 = uVar11 <= (uint)uVar4;
  }
  uVar15 = uVar11;
  if (!bVar16 || uVar4 == uVar1) {
    uVar15 = 0;
  }
  if (bVar16 && (uVar14 != uVar8 || (uint)uVar4 != uVar11)) {
    uVar15 = 1;
  }
  if (((CARRY4(uVar10,uVar11)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar12,uVar8), uVar12 = uVar12 + uVar8, bVar16)) {
    uVar15 = uVar15 + 1;
  }
  uVar1 = (ulonglong)param_2[6] * (ulonglong)param_2[5];
  uVar14 = (uint)(uVar1 >> 0x20);
  lVar3 = (ulonglong)param_2[5] * (ulonglong)param_2[6] +
          ((ulonglong)uVar14 << 0x20 | uVar1 & 0xffffffff);
  uVar13 = (uint)lVar3;
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar16 = uVar8 <= uVar14;
  if (uVar14 == uVar8) {
    bVar16 = uVar13 <= (uint)uVar1;
  }
  if (bVar16 && (uVar14 != uVar8 || (uint)uVar1 != uVar13)) {
    uVar15 = uVar15 + 1;
  }
  if (((CARRY4(uVar10 + uVar11,uVar13)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar12,uVar8), uVar12 = uVar12 + uVar8, bVar16)) {
    uVar15 = uVar15 + 1;
  }
  param_1[0xb] = uVar10 + uVar11 + uVar13;
  lVar3 = (ulonglong)param_2[6] * (ulonglong)param_2[6];
  uVar8 = (uint)lVar3;
  uVar14 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar10 = uVar12 + uVar8;
  if (CARRY4(uVar12,uVar8)) {
    uVar14 = uVar14 + 1;
  }
  uVar12 = uVar14 + uVar15;
  uVar11 = (uint)CARRY4(uVar14,uVar15);
  uVar1 = (ulonglong)param_2[7] * (ulonglong)param_2[5];
  uVar14 = (uint)(uVar1 >> 0x20);
  lVar3 = (ulonglong)param_2[5] * (ulonglong)param_2[7] +
          ((ulonglong)uVar14 << 0x20 | uVar1 & 0xffffffff);
  uVar15 = (uint)lVar3;
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar16 = uVar8 <= uVar14;
  if (uVar14 == uVar8) {
    bVar16 = uVar15 <= (uint)uVar1;
  }
  if (bVar16 && (uVar14 != uVar8 || (uint)uVar1 != uVar15)) {
    uVar11 = uVar11 + 1;
  }
  iVar6 = uVar10 + uVar15;
  if (((CARRY4(uVar10,uVar15)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar12,uVar8), uVar12 = uVar12 + uVar8, bVar16)) {
    uVar11 = uVar11 + 1;
  }
  param_1[0xc] = iVar6;
  uVar4 = (ulonglong)param_2[7] * (ulonglong)param_2[6];
  uVar14 = (uint)(uVar4 >> 0x20);
  uVar1 = (ulonglong)param_2[6] * (ulonglong)param_2[7] +
          ((ulonglong)uVar14 << 0x20 | uVar4 & 0xffffffff);
  uVar10 = (uint)uVar1;
  uVar8 = (uint)(uVar1 >> 0x20);
  bVar16 = uVar8 <= uVar14;
  if (uVar14 == uVar8) {
    bVar16 = uVar10 <= (uint)uVar4;
  }
  if (!bVar16 || uVar4 == uVar1) {
    iVar6 = 0;
  }
  if (bVar16 && (uVar14 != uVar8 || (uint)uVar4 != uVar10)) {
    iVar6 = 1;
  }
  if (((CARRY4(uVar12,uVar10)) && (uVar8 = uVar8 + 1, uVar8 == 0)) ||
     (bVar16 = CARRY4(uVar11,uVar8), uVar11 = uVar11 + uVar8, bVar16)) {
    iVar6 = iVar6 + 1;
  }
  param_1[0xd] = uVar12 + uVar10;
  lVar3 = (ulonglong)param_2[7] * (ulonglong)param_2[7];
  uVar8 = (uint)lVar3;
  iVar7 = (int)((ulonglong)lVar3 >> 0x20);
  param_1[0xe] = uVar11 + uVar8;
  iVar9 = iRam8f69d50c;
  if (CARRY4(uVar11,uVar8)) {
    iVar7 = iVar7 + 1;
  }
  param_1[0xf] = iVar7 + iVar6;
  if (iVar5 != iVar9) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x8f63f630 | 652 bytes | bn_sqr_comba4 | matched */
void bn_sqr_comba4(param_1, param_2)
uint * param_1; uint * param_2;
{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;
  
  iVar5 = iRam8f69d50c;
  lVar3 = (ulonglong)*param_2 * (ulonglong)*param_2;
  uVar7 = (uint)lVar3;
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  *param_1 = uVar7;
  uVar4 = (ulonglong)param_2[1] * (ulonglong)*param_2;
  uVar9 = (uint)(uVar4 >> 0x20);
  uVar1 = (ulonglong)*param_2 * (ulonglong)param_2[1] +
          ((ulonglong)uVar9 << 0x20 | uVar4 & 0xffffffff);
  uVar10 = (uint)uVar1;
  uVar13 = (uint)(uVar1 >> 0x20);
  bVar16 = uVar13 <= uVar9;
  if (uVar9 == uVar13) {
    bVar16 = uVar10 <= (uint)uVar4;
  }
  if (!bVar16 || uVar4 == uVar1) {
    uVar7 = 0;
  }
  if (bVar16 && (uVar9 != uVar13 || (uint)uVar4 != uVar10)) {
    uVar7 = 1;
  }
  param_1[1] = uVar8 + uVar10;
  if ((CARRY4(uVar8,uVar10)) && (uVar13 = uVar13 + 1, uVar13 == 0)) {
    uVar7 = uVar7 + 1;
    lVar3 = (ulonglong)param_2[1] * (ulonglong)param_2[1];
  }
  else {
    lVar3 = (ulonglong)param_2[1] * (ulonglong)param_2[1];
    uVar8 = (uint)lVar3;
    iVar6 = (int)((ulonglong)lVar3 >> 0x20);
    iVar11 = uVar13 + uVar8;
    lVar3 = CONCAT44(iVar6,iVar11);
    if (CARRY4(uVar13,uVar8)) {
      lVar3 = CONCAT44(iVar6 + 1,iVar11);
    }
  }
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar10 = uVar7 + uVar8;
  uVar9 = (uint)CARRY4(uVar7,uVar8);
  uVar1 = (ulonglong)param_2[2] * (ulonglong)*param_2;
  uVar8 = (uint)(uVar1 >> 0x20);
  lVar2 = (ulonglong)*param_2 * (ulonglong)param_2[2] +
          ((ulonglong)uVar8 << 0x20 | uVar1 & 0xffffffff);
  uVar13 = (uint)lVar2;
  uVar7 = (uint)((ulonglong)lVar2 >> 0x20);
  bVar16 = uVar7 <= uVar8;
  if (uVar8 == uVar7) {
    bVar16 = uVar13 <= (uint)uVar1;
  }
  if (bVar16 && (uVar8 != uVar7 || (uint)uVar1 != uVar13)) {
    uVar9 = uVar9 + 1;
  }
  if (((CARRY4((uint)lVar3,uVar13)) && (uVar7 = uVar7 + 1, uVar7 == 0)) ||
     (bVar16 = CARRY4(uVar10,uVar7), uVar10 = uVar10 + uVar7, bVar16)) {
    uVar9 = uVar9 + 1;
  }
  param_1[2] = (uint)lVar3 + uVar13;
  uVar4 = (ulonglong)param_2[3] * (ulonglong)*param_2;
  uVar8 = (uint)(uVar4 >> 0x20);
  uVar1 = (ulonglong)*param_2 * (ulonglong)param_2[3] +
          ((ulonglong)uVar8 << 0x20 | uVar4 & 0xffffffff);
  uVar13 = (uint)uVar1;
  uVar7 = (uint)(uVar1 >> 0x20);
  bVar16 = uVar7 <= uVar8;
  if (uVar8 == uVar7) {
    bVar16 = uVar13 <= (uint)uVar4;
  }
  uVar12 = uVar13;
  if (!bVar16 || uVar4 == uVar1) {
    uVar12 = 0;
  }
  if (bVar16 && (uVar8 != uVar7 || (uint)uVar4 != uVar13)) {
    uVar12 = 1;
  }
  if (((CARRY4(uVar10,uVar13)) && (uVar7 = uVar7 + 1, uVar7 == 0)) ||
     (bVar16 = CARRY4(uVar9,uVar7), uVar9 = uVar9 + uVar7, bVar16)) {
    uVar12 = uVar12 + 1;
  }
  uVar1 = (ulonglong)param_2[2] * (ulonglong)param_2[1];
  uVar8 = (uint)(uVar1 >> 0x20);
  lVar3 = (ulonglong)param_2[1] * (ulonglong)param_2[2] +
          ((ulonglong)uVar8 << 0x20 | uVar1 & 0xffffffff);
  uVar14 = (uint)lVar3;
  uVar7 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar16 = uVar7 <= uVar8;
  if (uVar8 == uVar7) {
    bVar16 = uVar14 <= (uint)uVar1;
  }
  if (bVar16 && (uVar8 != uVar7 || (uint)uVar1 != uVar14)) {
    uVar12 = uVar12 + 1;
  }
  if (((CARRY4(uVar10 + uVar13,uVar14)) && (uVar7 = uVar7 + 1, uVar7 == 0)) ||
     (bVar16 = CARRY4(uVar9,uVar7), uVar9 = uVar9 + uVar7, bVar16)) {
    uVar12 = uVar12 + 1;
  }
  param_1[3] = uVar10 + uVar13 + uVar14;
  lVar3 = (ulonglong)param_2[2] * (ulonglong)param_2[2];
  uVar7 = (uint)lVar3;
  uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar10 = uVar9 + uVar7;
  if (CARRY4(uVar9,uVar7)) {
    uVar8 = uVar8 + 1;
  }
  uVar13 = uVar8 + uVar12;
  uVar9 = (uint)CARRY4(uVar8,uVar12);
  uVar1 = (ulonglong)param_2[3] * (ulonglong)param_2[1];
  uVar8 = (uint)(uVar1 >> 0x20);
  lVar3 = (ulonglong)param_2[1] * (ulonglong)param_2[3] +
          ((ulonglong)uVar8 << 0x20 | uVar1 & 0xffffffff);
  uVar12 = (uint)lVar3;
  uVar7 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar16 = uVar7 <= uVar8;
  if (uVar8 == uVar7) {
    bVar16 = uVar12 <= (uint)uVar1;
  }
  if (bVar16 && (uVar8 != uVar7 || (uint)uVar1 != uVar12)) {
    uVar9 = uVar9 + 1;
  }
  if (((CARRY4(uVar10,uVar12)) && (uVar7 = uVar7 + 1, uVar7 == 0)) ||
     (bVar16 = CARRY4(uVar13,uVar7), uVar13 = uVar13 + uVar7, bVar16)) {
    uVar9 = uVar9 + 1;
  }
  param_1[4] = uVar10 + uVar12;
  uVar4 = (ulonglong)param_2[3] * (ulonglong)param_2[2];
  uVar7 = (uint)uVar4;
  uVar8 = (uint)(uVar4 >> 0x20);
  uVar1 = (ulonglong)param_2[2] * (ulonglong)param_2[3] +
          ((ulonglong)uVar8 << 0x20 | uVar4 & 0xffffffff);
  uVar12 = (uint)uVar1;
  uVar10 = (uint)(uVar1 >> 0x20);
  bVar16 = uVar10 <= uVar8;
  if (uVar8 == uVar10) {
    bVar16 = uVar12 <= uVar7;
  }
  bVar15 = uVar7 != uVar12;
  if (!bVar16 || uVar4 == uVar1) {
    uVar7 = 0;
  }
  if (bVar16 && (uVar8 != uVar10 || bVar15)) {
    uVar7 = 1;
  }
  if (((CARRY4(uVar13,uVar12)) && (uVar10 = uVar10 + 1, uVar10 == 0)) ||
     (bVar16 = CARRY4(uVar9,uVar10), uVar9 = uVar9 + uVar10, bVar16)) {
    uVar7 = uVar7 + 1;
  }
  param_1[5] = uVar13 + uVar12;
  lVar3 = (ulonglong)param_2[3] * (ulonglong)param_2[3];
  uVar8 = (uint)lVar3;
  iVar11 = (int)((ulonglong)lVar3 >> 0x20);
  param_1[6] = uVar9 + uVar8;
  iVar6 = iRam8f69d50c;
  if (CARRY4(uVar9,uVar8)) {
    iVar11 = iVar11 + 1;
  }
  param_1[7] = iVar11 + uVar7;
  if (iVar5 != iVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



