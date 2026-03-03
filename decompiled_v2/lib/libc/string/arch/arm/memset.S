/* Decompiled from stock aboot.bin — lib/libc/string/arch/arm/memset.S
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libc/string/arch/arm/memset.S
 */

/* 0x8f62fce4 | 148 bytes | memset | matched */
uint * memset(param_1, param_2, param_3)
uint * param_1; uint param_2; int param_3;
{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  if (param_3 == 0) {
    return param_1;
  }
  puVar3 = param_1;
  uVar6 = param_2;
  if (0x2f < param_3) {
    uVar5 = param_2 & 0xff | (param_2 & 0xff) << 8;
    uVar6 = uVar5 | uVar5 << 0x10;
    if (((uint)param_1 & 0xf) != 0) {
      uVar2 = (int)param_1 * -0x10000000;
      if ((uVar2 >> 0x1c & 1) != 0) {
        puVar3 = (uint *)((int)param_1 + 1);
        *(char *)param_1 = (char)param_2;
      }
      puVar4 = puVar3;
      if ((uVar2 >> 0x1d & 1) != 0) {
        puVar4 = (uint *)((int)puVar3 + 2);
        *(short *)puVar3 = (short)uVar5;
      }
      puVar3 = puVar4;
      if ((uVar2 >> 0x1e & 1) != 0) {
        puVar3 = puVar4 + 1;
        *puVar4 = uVar6;
      }
      if ((int)uVar2 < 0) {
        puVar4 = puVar3 + 1;
        *puVar3 = uVar6;
        puVar3 = puVar3 + 2;
        *puVar4 = uVar6;
      }
      param_3 = param_3 - (uVar2 >> 0x1c);
    }
    do {
      param_3 = param_3 + -0x20;
      *puVar3 = uVar6;
      puVar3[1] = uVar6;
      puVar3[2] = uVar6;
      puVar3[3] = uVar6;
      puVar3[4] = uVar6;
      puVar3[5] = uVar6;
      puVar3[6] = uVar6;
      puVar3[7] = uVar6;
      puVar3 = puVar3 + 8;
    } while (0x1f < param_3);
    if (param_3 == 0) {
      return param_1;
    }
  }
  do {
    iVar7 = param_3 + -1;
    *(char *)puVar3 = (char)uVar6;
    bVar1 = 0 < param_3;
    puVar3 = (uint *)((int)puVar3 + 1);
    param_3 = iVar7;
  } while (iVar7 != 0 && bVar1);
  return param_1;
}



