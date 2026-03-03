/* Decompiled from stock aboot.bin — lib/openssl/crypto/md32_common.h
 * 4 functions (4 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/md32_common.h
 */

/* 0x8f64c29c | 316 bytes | SHA1_Update | matched */
void SHA1_Update(param_1, param_2, param_3)
int param_1; int param_2; uint param_3;
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = iRam8f69d50c;
  if (param_3 != 0) {
    uVar5 = *(uint *)(param_1 + 0x14);
    iVar3 = *(int *)(param_1 + 0x18);
    uVar4 = uVar5 + param_3 * 8;
    iVar2 = *(int *)(param_1 + 0x5c);
    *(uint *)(param_1 + 0x14) = uVar4;
    if (uVar4 < uVar5) {
      iVar3 = iVar3 + 1;
    }
    *(uint *)(param_1 + 0x18) = iVar3 + (param_3 >> 0x1d);
    iVar3 = param_2;
    if (iVar2 != 0) {
      iVar6 = param_1 + 0x1c;
      if ((param_3 < 0x40) && (param_3 + iVar2 < 0x40)) {
        memmove(iVar6 + iVar2,param_2,param_3);
        *(uint *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + param_3;
        goto LAB_8f64c358;
      }
      iVar7 = 0x40 - iVar2;
      param_3 = param_3 - iVar7;
      iVar3 = param_2 + iVar7;
      memmove(iVar6 + iVar2,param_2,iVar7);
      sha1_block_data_order(param_1,iVar6,1);
      *(undefined4 *)(param_1 + 0x5c) = 0;
      memset(iVar6,0,0x40);
    }
    uVar4 = param_3 >> 6;
    if (uVar4 != 0) {
      param_3 = param_3 + uVar4 * -0x40;
      sha1_block_data_order(param_1,iVar3,uVar4);
      iVar3 = iVar3 + uVar4 * 0x40;
    }
    if (param_3 != 0) {
      *(uint *)(param_1 + 0x5c) = param_3;
      memmove(param_1 + 0x1c,iVar3,param_3);
    }
  }
LAB_8f64c358:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}



/* 0x8f64c3d8 | 408 bytes | SHA1_Final | matched */
void SHA1_Final(param_1, param_2)
undefined1 * param_1; undefined4 * param_2;
{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  iVar1 = iRam8f69d50c;
  iVar3 = param_2[0x17];
  puVar5 = param_2 + 7;
  uVar2 = iVar3 + 1;
  *(undefined1 *)((int)puVar5 + iVar3) = 0x80;
  if (uVar2 < 0x39) {
    iVar3 = 0x37 - iVar3;
  }
  else {
    memset((int)puVar5 + uVar2,0,0x3f - iVar3);
    sha1_block_data_order(param_2,puVar5,1);
    iVar3 = 0x38;
    uVar2 = 0;
  }
  memset((int)puVar5 + uVar2,0,iVar3);
  uVar6 = param_2[6];
  uVar4 = param_2[5];
  *(char *)((int)param_2 + 0x57) = (char)uVar6;
  *(char *)((int)param_2 + 0x55) = (char)((uint)uVar6 >> 0x10);
  *(char *)((int)param_2 + 0x5b) = (char)uVar4;
  *(char *)((int)param_2 + 0x56) = (char)((uint)uVar6 >> 8);
  *(char *)(param_2 + 0x16) = (char)((uint)uVar4 >> 0x18);
  *(char *)((int)param_2 + 0x59) = (char)((uint)uVar4 >> 0x10);
  *(char *)((int)param_2 + 0x5a) = (char)((uint)uVar4 >> 8);
  *(char *)(param_2 + 0x15) = (char)((uint)uVar6 >> 0x18);
  sha1_block_data_order(param_2,puVar5,1);
  param_2[0x17] = 0;
  memset(puVar5,0,0x40);
  uVar4 = *param_2;
  param_1[3] = (char)uVar4;
  *param_1 = (char)((uint)uVar4 >> 0x18);
  param_1[1] = (char)((uint)uVar4 >> 0x10);
  param_1[2] = (char)((uint)uVar4 >> 8);
  iVar3 = iRam8f69d50c;
  uVar4 = param_2[1];
  param_1[7] = (char)uVar4;
  param_1[4] = (char)((uint)uVar4 >> 0x18);
  param_1[5] = (char)((uint)uVar4 >> 0x10);
  param_1[6] = (char)((uint)uVar4 >> 8);
  uVar4 = param_2[2];
  param_1[0xb] = (char)uVar4;
  param_1[8] = (char)((uint)uVar4 >> 0x18);
  param_1[9] = (char)((uint)uVar4 >> 0x10);
  param_1[10] = (char)((uint)uVar4 >> 8);
  uVar4 = param_2[3];
  param_1[0xf] = (char)uVar4;
  param_1[0xc] = (char)((uint)uVar4 >> 0x18);
  param_1[0xd] = (char)((uint)uVar4 >> 0x10);
  param_1[0xe] = (char)((uint)uVar4 >> 8);
  uVar4 = param_2[4];
  param_1[0x13] = (char)uVar4;
  param_1[0x10] = (char)((uint)uVar4 >> 0x18);
  param_1[0x11] = (char)((uint)uVar4 >> 0x10);
  param_1[0x12] = (char)((uint)uVar4 >> 8);
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}



/* 0x8f64c5f4 | 320 bytes | SHA256_Update.part.0 | matched */
void SHA256_Update.part.0(param_1, param_2, param_3)
int param_1; int param_2; uint param_3;
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = iRam8f69d50c;
  uVar4 = *(uint *)(param_1 + 0x20) + param_3 * 8;
  iVar3 = *(int *)(param_1 + 0x24);
  iVar2 = *(int *)(param_1 + 0x68);
  if (uVar4 < *(uint *)(param_1 + 0x20)) {
    iVar3 = iVar3 + 1;
  }
  *(uint *)(param_1 + 0x20) = uVar4;
  *(uint *)(param_1 + 0x24) = iVar3 + (param_3 >> 0x1d);
  iVar3 = param_2;
  if (iVar2 == 0) {
LAB_8f64c69c:
    uVar4 = param_3 >> 6;
    if (uVar4 != 0) {
      sha256_block_data_order(param_1,iVar3,uVar4);
      iVar3 = iVar3 + uVar4 * 0x40;
      param_3 = param_3 + uVar4 * -0x40;
    }
    iVar2 = iRam8f69d50c;
    if (param_3 != 0) {
      *(uint *)(param_1 + 0x68) = param_3;
      if (iVar1 == iVar2) {
        memmove(param_1 + 0x28,iVar3,param_3);
        return;
      }
      goto LAB_8f64c730;
    }
  }
  else {
    iVar5 = param_1 + 0x28;
    if ((0x3f < param_3) || (0x3f < param_3 + iVar2)) {
      iVar6 = 0x40 - iVar2;
      param_3 = param_3 - iVar6;
      iVar3 = param_2 + iVar6;
      memmove(iVar5 + iVar2,param_2,iVar6);
      sha256_block_data_order(param_1,iVar5,1);
      *(undefined4 *)(param_1 + 0x68) = 0;
      memset(iVar5,0,0x40);
      goto LAB_8f64c69c;
    }
    memmove(iVar5 + iVar2,param_2,param_3);
    *(uint *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + param_3;
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
LAB_8f64c730:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f64c7e4 | 476 bytes | SHA256_Final | matched */
void SHA256_Final(param_1, param_2)
undefined1 * param_1; int param_2;
{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  iVar1 = iRam8f69d50c;
  iVar3 = *(int *)(param_2 + 0x68);
  iVar7 = param_2 + 0x28;
  uVar2 = iVar3 + 1;
  *(undefined1 *)(iVar7 + iVar3) = 0x80;
  if (uVar2 < 0x39) {
    iVar3 = 0x37 - iVar3;
  }
  else {
    memset(iVar7 + uVar2,0,0x3f - iVar3);
    sha256_block_data_order(param_2,iVar7,1);
    iVar3 = 0x38;
    uVar2 = 0;
  }
  memset(iVar7 + uVar2,0,iVar3);
  uVar9 = *(undefined4 *)(param_2 + 0x24);
  uVar8 = *(undefined4 *)(param_2 + 0x20);
  *(char *)(param_2 + 99) = (char)uVar9;
  *(char *)(param_2 + 0x60) = (char)((uint)uVar9 >> 0x18);
  *(char *)(param_2 + 0x61) = (char)((uint)uVar9 >> 0x10);
  *(char *)(param_2 + 0x67) = (char)uVar8;
  *(char *)(param_2 + 0x65) = (char)((uint)uVar8 >> 0x10);
  *(char *)(param_2 + 0x62) = (char)((uint)uVar9 >> 8);
  *(char *)(param_2 + 0x66) = (char)((uint)uVar8 >> 8);
  *(char *)(param_2 + 100) = (char)((uint)uVar8 >> 0x18);
  sha256_block_data_order(param_2,iVar7,1);
  *(undefined4 *)(param_2 + 0x68) = 0;
  memset(iVar7,0,0x40);
  uVar2 = *(uint *)(param_2 + 0x6c);
  if (uVar2 == 0x1c) {
    puVar6 = (undefined4 *)(param_2 + -4);
    puVar4 = param_1;
    do {
      puVar6 = puVar6 + 1;
      uVar8 = *puVar6;
      puVar5 = puVar4 + 4;
      puVar4[3] = (char)uVar8;
      *puVar4 = (char)((uint)uVar8 >> 0x18);
      puVar4[1] = (char)((uint)uVar8 >> 0x10);
      puVar4[2] = (char)((uint)uVar8 >> 8);
      puVar4 = puVar5;
    } while (puVar5 != param_1 + 0x1c);
  }
  else if (uVar2 == 0x20) {
    puVar6 = (undefined4 *)(param_2 + -4);
    puVar4 = param_1;
    do {
      puVar6 = puVar6 + 1;
      uVar8 = *puVar6;
      puVar5 = puVar4 + 4;
      puVar4[3] = (char)uVar8;
      *puVar4 = (char)((uint)uVar8 >> 0x18);
      puVar4[1] = (char)((uint)uVar8 >> 0x10);
      puVar4[2] = (char)((uint)uVar8 >> 8);
      puVar4 = puVar5;
    } while (puVar5 != param_1 + 0x20);
  }
  else {
    if (0x20 < uVar2) {
      uVar8 = 0;
      goto LAB_8f64c8e8;
    }
    if (uVar2 >> 2 != 0) {
      puVar6 = (undefined4 *)(param_2 + -4);
      uVar2 = 0;
      do {
        puVar6 = puVar6 + 1;
        uVar8 = *puVar6;
        uVar2 = uVar2 + 1;
        param_1[3] = (char)uVar8;
        *param_1 = (char)((uint)uVar8 >> 0x18);
        param_1[1] = (char)((uint)uVar8 >> 0x10);
        param_1[2] = (char)((uint)uVar8 >> 8);
        param_1 = param_1 + 4;
      } while (uVar2 < *(uint *)(param_2 + 0x6c) >> 2);
    }
  }
  uVar8 = 1;
LAB_8f64c8e8:
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}




