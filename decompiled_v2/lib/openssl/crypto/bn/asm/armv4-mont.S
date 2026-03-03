/* Decompiled from stock aboot.bin — lib/openssl/crypto/bn/asm/armv4-mont.S
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/bn/asm/armv4-mont.S
 */

/* 0x8f6325c0 | 464 bytes | bn_mul_mont | matched */
undefined4 bn_mul_mont(param_1, param_2, param_3, param_4, param_5, param_6)
undefined4 param_1; uint * param_2; uint * param_3; uint * param_4; undefined4 param_5; int param_6;
{
  bool bVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint unaff_lr = 0;
  bool bVar22;
  int iStack_38;
  uint uStack_34;
  int iStack_8;
  uint *puStack_4;
  
  puStack_4 = param_3;
  iStack_8 = param_1;
  if (param_6 < 2) {
    uVar4 = 0;
  }
  else {
    uVar8 = *param_3;
    uVar15 = *param_2;
    uVar16 = *param_4;
    iVar18 = *(int *)(&iStack_38)[0xe];
    (&iStack_38)[0xf] = (int)(param_3 + param_6 + -1);
    uVar2 = (ulonglong)uVar8 * (ulonglong)uVar15;
    uVar20 = (uint)(uVar2 >> 0x20);
    (&iStack_38)[0xe] = iVar18;
    uVar15 = (int)uVar2 * iVar18;
    uVar16 = (uint)((ulonglong)uVar15 * (ulonglong)uVar16 + (uVar2 & 0xffffffff) >> 0x20);
    puVar6 = param_2 + 1;
    puVar13 = param_4 + 1;
    puVar14 = &uStack_34 + -param_6;
    do {
      puVar5 = puVar6 + 1;
      uVar2 = (ulonglong)uVar8 * (ulonglong)*puVar6 + (ulonglong)uVar20;
      uVar20 = (uint)(uVar2 >> 0x20);
      puVar12 = puVar13 + 1;
      lVar3 = (ulonglong)uVar15 * (ulonglong)*puVar13 + (ulonglong)uVar16 + (uVar2 & 0xffffffff);
      piVar9 = (int *)(puVar14 + 1);
      *puVar14 = (int)lVar3;
      uVar16 = (uint)((ulonglong)lVar3 >> 0x20);
      puVar6 = puVar5;
      puVar13 = puVar12;
      puVar14 = (uint *)piVar9;
    } while (piVar9 != &iStack_38);
    iVar18 = (&iStack_38)[0xd];
    iStack_38 = uVar16 + uVar20;
    iVar19 = (&iStack_38)[0xe];
    (&iStack_38)[1] = (uint)CARRY4(uVar16,uVar20);
    do {
      iVar17 = (int)&iStack_38 - (int)(&uStack_34 + -param_6);
      puVar6 = (uint *)((int)puVar5 - iVar17);
      puVar13 = (uint *)((int)puVar12 - iVar17);
      uVar8 = *(uint *)(iVar18 + 4);
      uVar15 = puVar13[-1];
      uVar16 = *(uint *)(&stack0xffffffd0 + param_6 * -4);
      uVar2 = (ulonglong)uVar8 * (ulonglong)puVar6[-1] + (ulonglong)(&uStack_34)[-param_6];
      uVar21 = (uint)(uVar2 >> 0x20);
      (&iStack_38)[0xd] = iVar18 + 4;
      uVar20 = (int)uVar2 * iVar19;
      uVar15 = (uint)((ulonglong)uVar20 * (ulonglong)uVar15 + (uVar2 & 0xffffffff) >> 0x20);
      puVar14 = &uStack_34 + -param_6;
      do {
        puVar5 = puVar6 + 1;
        bVar22 = CARRY4(uVar21,uVar16);
        uVar2 = (ulonglong)uVar8 * (ulonglong)*puVar6 + (ulonglong)(uVar21 + uVar16);
        puVar12 = puVar13 + 1;
        uVar16 = puVar14[2];
        uVar21 = (int)(uVar2 >> 0x20) + (uint)bVar22;
        lVar3 = (ulonglong)uVar20 * (ulonglong)*puVar13 + (ulonglong)uVar15 + (uVar2 & 0xffffffff);
        piVar9 = (int *)(puVar14 + 1);
        *puVar14 = (int)lVar3;
        uVar15 = (uint)((ulonglong)lVar3 >> 0x20);
        puVar6 = puVar5;
        puVar13 = puVar12;
        puVar14 = (uint *)piVar9;
      } while (piVar9 != &iStack_38);
      iVar17 = (uint)CARRY4(uVar15,uVar21) + (uint)CARRY4(uVar15 + uVar21,uVar16);
      iVar18 = (&iStack_38)[0xd];
      iStack_38 = uVar15 + uVar21 + uVar16;
      iVar19 = (&iStack_38)[0xe];
      (&iStack_38)[1] = iVar17;
    } while (iVar18 != (&iStack_38)[0xf]);
    puVar14 = (uint *)(&iStack_38 + 1);
    piVar9 = (int *)(&iStack_38)[0xc];
    puVar6 = (uint *)((int)puVar12 - ((int)puVar14 - (int)(&uStack_34 + -param_6)));
    puVar13 = &uStack_34 + -param_6;
    bVar22 = true;
    do {
      puVar5 = puVar13 + 1;
      uVar15 = *puVar13;
      uVar8 = *puVar6;
      bVar1 = uVar15 - uVar8 < (uint)bVar22;
      piVar10 = piVar9 + 1;
      *piVar9 = uVar15 - (uVar8 + !bVar22);
      piVar9 = piVar10;
      puVar6 = puVar6 + 1;
      puVar13 = puVar5;
      bVar22 = uVar8 < uVar15 || bVar1;
    } while (puVar5 != puVar14);
    uVar8 = iVar17 - (uint)(uVar8 >= uVar15 && !bVar1);
    puVar11 = (undefined4 *)((int)piVar10 - ((int)puVar14 - (int)(&uStack_34 + -param_6)));
    puVar7 = (undefined4 *)((uint)(&uStack_34 + -param_6) & uVar8 | (uint)puVar11 & ~uVar8);
    puVar6 = &uStack_34 + -param_6;
    do {
      uVar4 = *puVar7;
      puVar13 = puVar6 + 1;
      *puVar6 = (uint)(&uStack_34 + -param_6);
      *puVar11 = uVar4;
      puVar7 = puVar7 + 1;
      puVar11 = puVar11 + 1;
      puVar6 = puVar13;
    } while (puVar13 != puVar14);
    unaff_lr = (&iStack_38)[0xb];
    uVar4 = 1;
  }
  if ((unaff_lr & 1) != 0) {
    return uVar4;
  }
  return uVar4;
}



