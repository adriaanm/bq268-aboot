/* Decompiled from stock aboot.bin — _gcc/bpabi.S
 * 4 functions (4 unmatched)
 */

/* 0x8f652480 | 60 bytes | FUN_8f652480 | unmatched */
void FUN_8f652480(param_1, param_2, param_3, param_4, param_5)
uint param_1; int param_2; undefined4 param_3; undefined4 param_4; int * param_5;
{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = FUN_8f6524f8();
  lVar2 = lVar2 * CONCAT44(param_4,param_3);
  uVar1 = (uint)lVar2;
  *param_5 = param_1 - uVar1;
  param_5[1] = param_2 - ((int)((ulonglong)lVar2 >> 0x20) + (uint)(param_1 < uVar1));
  return;
}



/* 0x8f6524bc | 60 bytes | FUN_8f6524bc | unmatched */
undefined4 FUN_8f6524bc(param_1, param_2, param_3, param_4, param_5)
uint param_1; int param_2; undefined4 param_3; undefined4 param_4; int * param_5;
{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = FUN_8f652990();
  lVar2 = lVar2 * CONCAT44(param_4,param_3);
  uVar1 = (uint)lVar2;
  *param_5 = param_1 - uVar1;
  param_5[1] = param_2 - ((int)((ulonglong)lVar2 >> 0x20) + (uint)(param_1 < uVar1));
  return 0;
}



/* 0x8f6524f8 | 1176 bytes | FUN_8f6524f8 | unmatched */
undefined8 FUN_8f6524f8(param_1, param_2, param_3, param_4)
uint param_1; uint param_2; uint param_3; uint param_4;
{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int extraout_r1;
  uint uVar5;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  
  if ((int)param_2 < 0) {
    bVar13 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(param_2 + bVar13);
    uVar7 = 0xffffffff;
  }
  else {
    uVar7 = 0;
  }
  if ((int)param_4 < 0) {
    bVar13 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(param_4 + bVar13);
    uVar7 = ~uVar7;
  }
  if (param_4 == 0) {
    if (param_3 <= param_2) {
      if (param_3 == 0) {
        param_3 = __udivsi3(1,0);
      }
      iVar6 = LZCOUNT(param_3);
      if (iVar6 == 0) {
        iVar6 = param_2 - param_3;
        uVar3 = 1;
      }
      else {
        param_3 = param_3 << iVar6;
        uVar5 = param_2 >> (0x20U - iVar6 & 0xff);
        uVar12 = param_3 >> 0x10;
        uVar9 = param_1 >> (0x20U - iVar6 & 0xff) | param_2 << iVar6;
        param_1 = param_1 << iVar6;
        iVar6 = __udivsi3(uVar5,uVar12);
        uVar3 = (param_3 & 0xffff) * iVar6;
        __aeabi_uidivmod(uVar5,uVar12);
        uVar5 = uVar9 >> 0x10 | extraout_r1_01 << 0x10;
        iVar2 = iVar6;
        if (uVar5 < uVar3) {
          bVar13 = CARRY4(uVar5,param_3);
          uVar5 = uVar5 + param_3;
          iVar2 = iVar6 + -1;
          if ((!bVar13) && (uVar5 < uVar3)) {
            uVar5 = uVar5 + param_3;
            iVar2 = iVar6 + -2;
          }
        }
        uVar8 = __udivsi3(uVar5 - uVar3,uVar12);
        uVar10 = uVar8 * (param_3 & 0xffff);
        __aeabi_uidivmod(uVar5 - uVar3,uVar12);
        uVar12 = uVar9 & 0xffff | extraout_r1_02 << 0x10;
        uVar3 = uVar8;
        if (uVar12 < uVar10) {
          bVar13 = CARRY4(uVar12,param_3);
          uVar12 = uVar12 + param_3;
          uVar3 = uVar8 - 1;
          if ((!bVar13) && (uVar12 < uVar10)) {
            uVar12 = uVar12 + param_3;
            uVar3 = uVar8 - 2;
          }
        }
        iVar6 = uVar12 - uVar10;
        uVar3 = uVar3 | iVar2 << 0x10;
      }
      uVar12 = param_3 >> 0x10;
      iVar2 = __udivsi3(iVar6,uVar12);
      uVar9 = (param_3 & 0xffff) * iVar2;
      __aeabi_uidivmod(iVar6,uVar12);
      uVar5 = param_1 >> 0x10 | extraout_r1_03 << 0x10;
      iVar6 = iVar2;
      if (uVar5 < uVar9) {
        bVar13 = CARRY4(uVar5,param_3);
        uVar5 = uVar5 + param_3;
        iVar6 = iVar2 + -1;
        if ((!bVar13) && (uVar5 < uVar9)) {
          uVar5 = uVar5 + param_3;
          iVar6 = iVar2 + -2;
        }
      }
      uVar8 = __udivsi3(uVar5 - uVar9,uVar12);
      uVar10 = uVar8 * (param_3 & 0xffff);
      __aeabi_uidivmod(uVar5 - uVar9,uVar12);
      uVar5 = param_1 & 0xffff | extraout_r1_04 << 0x10;
      uVar12 = uVar8;
      if (uVar5 < uVar10) {
        uVar12 = uVar8 - 1;
        if ((!CARRY4(uVar5,param_3)) && (uVar5 + param_3 < uVar10)) {
          uVar12 = uVar8 - 2;
        }
      }
      uVar12 = uVar12 | iVar6 << 0x10;
      goto LAB_8f652970;
    }
    iVar6 = LZCOUNT(param_3);
    if (iVar6 != 0) {
      param_3 = param_3 << iVar6;
      param_2 = param_1 >> (0x20U - iVar6 & 0xff) | param_2 << iVar6;
      param_1 = param_1 << iVar6;
    }
    uVar12 = param_3 >> 0x10;
    iVar2 = __udivsi3(param_2,uVar12);
    uVar9 = (param_3 & 0xffff) * iVar2;
    __aeabi_uidivmod(param_2,uVar12);
    uVar5 = param_1 >> 0x10 | extraout_r1 << 0x10;
    iVar6 = iVar2;
    if (uVar5 < uVar9) {
      bVar13 = CARRY4(uVar5,param_3);
      uVar5 = uVar5 + param_3;
      iVar6 = iVar2 + -1;
      if ((!bVar13) && (uVar5 < uVar9)) {
        uVar5 = uVar5 + param_3;
        iVar6 = iVar2 + -2;
      }
    }
    uVar3 = __udivsi3(uVar5 - uVar9,uVar12);
    uVar8 = uVar3 * (param_3 & 0xffff);
    __aeabi_uidivmod(uVar5 - uVar9,uVar12);
    uVar5 = param_1 & 0xffff | extraout_r1_00 << 0x10;
    uVar12 = uVar3;
    if (uVar5 < uVar8) {
      uVar12 = uVar3 - 1;
      if ((!CARRY4(uVar5,param_3)) && (uVar5 + param_3 < uVar8)) {
        uVar12 = uVar3 - 2;
      }
    }
    uVar12 = uVar12 | iVar6 << 0x10;
LAB_8f652960:
    uVar3 = 0;
  }
  else {
    if (param_4 <= param_2) {
      iVar6 = LZCOUNT(param_4);
      if (iVar6 != 0) {
        uVar9 = 0x20 - iVar6;
        uVar3 = param_3 >> (uVar9 & 0xff) | param_4 << iVar6;
        uVar5 = param_2 >> (uVar9 & 0xff);
        uVar12 = uVar3 >> 0x10;
        uVar9 = param_1 >> (uVar9 & 0xff) | param_2 << iVar6;
        iVar4 = __udivsi3(uVar5,uVar12);
        uVar8 = (uVar3 & 0xffff) * iVar4;
        __aeabi_uidivmod(uVar5,uVar12);
        uVar5 = uVar9 >> 0x10 | extraout_r1_05 << 0x10;
        iVar2 = iVar4;
        if (uVar5 < uVar8) {
          bVar13 = CARRY4(uVar5,uVar3);
          uVar5 = uVar5 + uVar3;
          iVar2 = iVar4 + -1;
          if ((!bVar13) && (uVar5 < uVar8)) {
            uVar5 = uVar5 + uVar3;
            iVar2 = iVar4 + -2;
          }
        }
        uVar10 = __udivsi3(uVar5 - uVar8,uVar12);
        uVar11 = uVar10 * (uVar3 & 0xffff);
        __aeabi_uidivmod(uVar5 - uVar8,uVar12);
        uVar5 = uVar9 & 0xffff | extraout_r1_06 << 0x10;
        uVar12 = uVar10;
        if (uVar5 < uVar11) {
          bVar13 = CARRY4(uVar5,uVar3);
          uVar5 = uVar5 + uVar3;
          uVar12 = uVar10 - 1;
          if ((!bVar13) && (uVar5 < uVar11)) {
            uVar5 = uVar5 + uVar3;
            uVar12 = uVar10 - 2;
          }
        }
        uVar12 = uVar12 | iVar2 << 0x10;
        lVar1 = (ulonglong)(param_3 << iVar6) * (ulonglong)uVar12;
        uVar9 = (uint)((ulonglong)lVar1 >> 0x20);
        uVar5 = uVar5 - uVar11;
        if ((uVar9 < uVar5 || uVar9 == uVar5) &&
           (uVar3 = 0, (uint)lVar1 <= param_1 << iVar6 || uVar9 != uVar5)) goto LAB_8f652970;
        uVar12 = uVar12 - 1;
        goto LAB_8f652960;
      }
      bVar13 = param_4 <= param_2;
      if (param_2 <= param_4) {
        bVar13 = param_3 <= param_1;
      }
      if (bVar13) {
        uVar3 = 0;
        uVar12 = 1;
        goto LAB_8f652970;
      }
    }
    uVar3 = 0;
    uVar12 = uVar3;
  }
LAB_8f652970:
  if (uVar7 != 0) {
    bVar13 = uVar12 != 0;
    uVar12 = -uVar12;
    uVar3 = -(uVar3 + bVar13);
  }
  return CONCAT44(uVar3,uVar12);
}



/* 0x8f652990 | 1028 bytes | FUN_8f652990 | unmatched */
undefined8 FUN_8f652990(param_1, param_2, param_3, param_4)
uint param_1; uint param_2; uint param_3; uint param_4;
{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar5;
  int extraout_r1_01;
  int extraout_r1_02;
  uint uVar6;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  
  if (param_4 == 0) {
    if (param_3 <= param_2) {
      if (param_3 == 0) {
        param_3 = __udivsi3(1,0,0,0,param_1,param_2,0);
      }
      iVar7 = LZCOUNT(param_3);
      if (iVar7 == 0) {
        iVar7 = param_2 - param_3;
        uVar8 = 1;
        uVar9 = param_1;
      }
      else {
        param_3 = param_3 << iVar7;
        uVar5 = param_2 >> (0x20U - iVar7 & 0xff);
        uVar9 = param_1 << iVar7;
        uVar6 = param_3 >> 0x10;
        uVar11 = param_1 >> (0x20U - iVar7 & 0xff) | param_2 << iVar7;
        iVar7 = __udivsi3(uVar5,uVar6);
        uVar8 = (param_3 & 0xffff) * iVar7;
        __aeabi_uidivmod(uVar5,uVar6);
        uVar5 = uVar11 >> 0x10 | extraout_r1_01 << 0x10;
        iVar2 = iVar7;
        if (uVar5 < uVar8) {
          bVar12 = CARRY4(uVar5,param_3);
          uVar5 = uVar5 + param_3;
          iVar2 = iVar7 + -1;
          if ((!bVar12) && (uVar5 < uVar8)) {
            uVar5 = uVar5 + param_3;
            iVar2 = iVar7 + -2;
          }
        }
        uVar3 = __udivsi3(uVar5 - uVar8,uVar6);
        uVar10 = uVar3 * (param_3 & 0xffff);
        __aeabi_uidivmod(uVar5 - uVar8,uVar6);
        uVar6 = uVar11 & 0xffff | extraout_r1_02 << 0x10;
        uVar8 = uVar3;
        if (uVar6 < uVar10) {
          bVar12 = CARRY4(uVar6,param_3);
          uVar6 = uVar6 + param_3;
          uVar8 = uVar3 - 1;
          if ((!bVar12) && (uVar6 < uVar10)) {
            uVar6 = uVar6 + param_3;
            uVar8 = uVar3 - 2;
          }
        }
        iVar7 = uVar6 - uVar10;
        uVar8 = uVar8 | iVar2 << 0x10;
      }
      uVar6 = param_3 >> 0x10;
      iVar2 = __udivsi3(iVar7,uVar6);
      uVar11 = (param_3 & 0xffff) * iVar2;
      __aeabi_uidivmod(iVar7,uVar6);
      uVar5 = uVar9 >> 0x10 | extraout_r1_03 << 0x10;
      iVar7 = iVar2;
      if (uVar5 < uVar11) {
        bVar12 = CARRY4(uVar5,param_3);
        uVar5 = uVar5 + param_3;
        iVar7 = iVar2 + -1;
        if ((!bVar12) && (uVar5 < uVar11)) {
          uVar5 = uVar5 + param_3;
          iVar7 = iVar2 + -2;
        }
      }
      uVar3 = __udivsi3(uVar5 - uVar11,uVar6);
      uVar10 = uVar3 * (param_3 & 0xffff);
      __aeabi_uidivmod(uVar5 - uVar11,uVar6);
      uVar6 = uVar9 & 0xffff | extraout_r1_04 << 0x10;
      uVar9 = uVar3;
      if (uVar6 < uVar10) {
        uVar9 = uVar3 - 1;
        if ((!CARRY4(uVar6,param_3)) && (uVar6 + param_3 < uVar10)) {
          uVar9 = uVar3 - 2;
        }
      }
      uVar9 = uVar9 | iVar7 << 0x10;
      goto LAB_8f652d88;
    }
    iVar7 = LZCOUNT(param_3);
    uVar9 = param_2;
    uVar6 = param_3;
    if (iVar7 != 0) {
      uVar6 = param_3 << iVar7;
      uVar9 = param_1 >> (0x20U - iVar7 & 0xff) | param_2 << iVar7;
    }
    uVar5 = uVar6 >> 0x10;
    uVar8 = param_1;
    if (iVar7 != 0) {
      uVar8 = param_1 << iVar7;
    }
    iVar2 = __udivsi3(uVar9,uVar5,param_3,iVar7,param_1,param_2,param_3);
    uVar11 = (uVar6 & 0xffff) * iVar2;
    __aeabi_uidivmod(uVar9,uVar5);
    uVar9 = uVar8 >> 0x10 | extraout_r1 << 0x10;
    iVar7 = iVar2;
    if (uVar9 < uVar11) {
      bVar12 = CARRY4(uVar9,uVar6);
      uVar9 = uVar9 + uVar6;
      iVar7 = iVar2 + -1;
      if ((!bVar12) && (uVar9 < uVar11)) {
        uVar9 = uVar9 + uVar6;
        iVar7 = iVar2 + -2;
      }
    }
    uVar3 = __udivsi3(uVar9 - uVar11,uVar5);
    uVar10 = uVar3 * (uVar6 & 0xffff);
    __aeabi_uidivmod(uVar9 - uVar11,uVar5);
    uVar5 = uVar8 & 0xffff | extraout_r1_00 << 0x10;
    uVar9 = uVar3;
    if (uVar5 < uVar10) {
      uVar9 = uVar3 - 1;
      if ((!CARRY4(uVar5,uVar6)) && (uVar5 + uVar6 < uVar10)) {
        uVar9 = uVar3 - 2;
      }
    }
    uVar9 = uVar9 | iVar7 << 0x10;
LAB_8f652d78:
    uVar8 = 0;
  }
  else {
    if (param_4 <= param_2) {
      iVar7 = LZCOUNT(param_4);
      if (iVar7 != 0) {
        uVar5 = 0x20 - iVar7;
        uVar8 = param_3 >> (uVar5 & 0xff) | param_4 << iVar7;
        uVar6 = param_2 >> (uVar5 & 0xff);
        uVar9 = uVar8 >> 0x10;
        uVar11 = param_1 >> (uVar5 & 0xff) | param_2 << iVar7;
        iVar4 = __udivsi3(uVar6,uVar9);
        uVar5 = (uVar8 & 0xffff) * iVar4;
        __aeabi_uidivmod(uVar6,uVar9);
        uVar6 = uVar11 >> 0x10 | extraout_r1_05 << 0x10;
        iVar2 = iVar4;
        if (uVar6 < uVar5) {
          bVar12 = CARRY4(uVar6,uVar8);
          uVar6 = uVar6 + uVar8;
          iVar2 = iVar4 + -1;
          if ((!bVar12) && (uVar6 < uVar5)) {
            uVar6 = uVar6 + uVar8;
            iVar2 = iVar4 + -2;
          }
        }
        iVar4 = uVar6 - uVar5;
        uVar6 = __udivsi3(iVar4,uVar9);
        uVar3 = uVar6 * (uVar8 & 0xffff);
        __aeabi_uidivmod(iVar4,uVar9);
        uVar5 = uVar11 & 0xffff | extraout_r1_06 << 0x10;
        uVar9 = uVar6;
        if (uVar5 < uVar3) {
          bVar12 = CARRY4(uVar5,uVar8);
          uVar5 = uVar5 + uVar8;
          uVar9 = uVar6 - 1;
          if ((!bVar12) && (uVar5 < uVar3)) {
            uVar5 = uVar5 + uVar8;
            uVar9 = uVar6 - 2;
          }
        }
        uVar9 = uVar9 | iVar2 << 0x10;
        lVar1 = (ulonglong)(param_3 << iVar7) * (ulonglong)uVar9;
        uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
        uVar5 = uVar5 - uVar3;
        if ((uVar6 < uVar5 || uVar6 == uVar5) &&
           (uVar8 = 0, (uint)lVar1 <= param_1 << iVar7 || uVar6 != uVar5)) goto LAB_8f652d88;
        uVar9 = uVar9 - 1;
        goto LAB_8f652d78;
      }
      bVar12 = param_4 <= param_2;
      if (param_2 <= param_4) {
        bVar12 = param_3 <= param_1;
      }
      if (bVar12) {
        uVar9 = 1;
        uVar8 = 0;
        goto LAB_8f652d88;
      }
    }
    uVar9 = 0;
    uVar8 = uVar9;
  }
LAB_8f652d88:
  return CONCAT44(uVar8,uVar9);
}



