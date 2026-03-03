/* Decompiled from stock aboot.bin — lib/openssl/crypto/sha/asm/sha1-armv4-large.S
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/sha/asm/sha1-armv4-large.S
 */

/* 0x8f64d70c | 1412 bytes | sha1_block_data_order | matched */
void sha1_block_data_order(param_1, param_2, param_3)
uint * param_1; undefined1 * param_2; int param_3;
{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  bool bVar14;
  
  puVar10 = (uint *)&stack0xffffffd8;
  puVar2 = param_2 + param_3 * 0x40;
  uVar3 = *param_1;
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar6 = param_1[3];
  uVar7 = param_1[4];
  do {
    uVar5 = uVar5 >> 0x1e | uVar5 << 2;
    uVar6 = uVar6 >> 0x1e | uVar6 << 2;
    uVar7 = uVar7 >> 0x1e | uVar7 << 2;
    puVar12 = puVar10;
    do {
      puVar13 = puVar12;
      puVar1 = param_2;
      uVar9 = CONCAT31(CONCAT21(CONCAT11(*puVar1,puVar1[1]),puVar1[2]),puVar1[3]);
      puVar13[-1] = uVar9;
      uVar7 = iRam8f64dc90 + (uVar7 >> 2 | uVar7 << 0x1e) + (uVar3 >> 0x1b | uVar3 << 5) + uVar9 +
              (uVar4 & ((uVar5 ^ uVar6) >> 2 | (uVar5 ^ uVar6) << 0x1e) ^
              (uVar6 >> 2 | uVar6 << 0x1e));
      uVar9 = CONCAT31(CONCAT21(CONCAT11(puVar1[4],puVar1[5]),puVar1[6]),puVar1[7]);
      puVar13[-2] = uVar9;
      uVar6 = iRam8f64dc90 + (uVar6 >> 2 | uVar6 << 0x1e) + (uVar7 >> 0x1b | uVar7 * 0x20) + uVar9 +
              (uVar3 & ((uVar4 ^ uVar5) >> 2 | (uVar4 ^ uVar5) << 0x1e) ^
              (uVar5 >> 2 | uVar5 << 0x1e));
      uVar9 = CONCAT31(CONCAT21(CONCAT11(puVar1[8],puVar1[9]),puVar1[10]),puVar1[0xb]);
      puVar13[-3] = uVar9;
      uVar5 = iRam8f64dc90 + (uVar5 >> 2 | uVar5 << 0x1e) + (uVar6 >> 0x1b | uVar6 * 0x20) + uVar9 +
              (uVar7 & ((uVar3 ^ uVar4) >> 2 | (uVar3 ^ uVar4) << 0x1e) ^
              (uVar4 >> 2 | uVar4 << 0x1e));
      uVar9 = CONCAT31(CONCAT21(CONCAT11(puVar1[0xc],puVar1[0xd]),puVar1[0xe]),puVar1[0xf]);
      puVar13[-4] = uVar9;
      uVar4 = iRam8f64dc90 + (uVar4 >> 2 | uVar4 << 0x1e) + (uVar5 >> 0x1b | uVar5 * 0x20) + uVar9 +
              (uVar6 & ((uVar7 ^ uVar3) >> 2 | (uVar7 ^ uVar3) << 0x1e) ^
              (uVar3 >> 2 | uVar3 << 0x1e));
      uVar9 = CONCAT31(CONCAT21(CONCAT11(puVar1[0x10],puVar1[0x11]),puVar1[0x12]),puVar1[0x13]);
      puVar12 = puVar13 + -5;
      *puVar12 = uVar9;
      uVar3 = iRam8f64dc90 + (uVar3 >> 2 | uVar3 << 0x1e) + (uVar4 >> 0x1b | uVar4 * 0x20) + uVar9 +
              (uVar5 & ((uVar6 ^ uVar7) >> 2 | (uVar6 ^ uVar7) << 0x1e) ^
              (uVar7 >> 2 | uVar7 * 0x40000000));
      param_2 = puVar1 + 0x14;
    } while (puVar12 != puVar10 + -0xf);
    param_2 = puVar1 + 0x18;
    uVar9 = CONCAT31(CONCAT21(CONCAT11(puVar1[0x14],puVar1[0x15]),puVar1[0x16]),puVar1[0x17]);
    puVar13[-6] = uVar9;
    uVar9 = iRam8f64dc90 + (uVar7 >> 2 | uVar7 * 0x40000000) + (uVar3 >> 0x1b | uVar3 * 0x20) +
            uVar9 + (uVar4 & ((uVar5 ^ uVar6) >> 2 | (uVar5 ^ uVar6) << 0x1e) ^
                    (uVar6 >> 2 | uVar6 * 0x40000000));
    uVar7 = puVar13[9] ^ puVar13[7] ^ puVar13[1] ^ puVar13[-4];
    uVar7 = uVar7 >> 0x1f | uVar7 << 1;
    puVar13[-7] = uVar7;
    uVar7 = iRam8f64dc90 + (uVar6 >> 2 | uVar6 * 0x40000000) + (uVar9 >> 0x1b | uVar9 * 0x20) +
            uVar7 + (uVar3 & ((uVar4 ^ uVar5) >> 2 | (uVar4 ^ uVar5) << 0x1e) ^
                    (uVar5 >> 2 | uVar5 * 0x40000000));
    uVar6 = puVar13[8] ^ puVar13[6] ^ *puVar13 ^ puVar13[-5];
    uVar6 = uVar6 >> 0x1f | uVar6 << 1;
    puVar13[-8] = uVar6;
    uVar6 = iRam8f64dc90 + (uVar5 >> 2 | uVar5 * 0x40000000) + (uVar7 >> 0x1b | uVar7 * 0x20) +
            uVar6 + (uVar9 & ((uVar3 ^ uVar4) >> 2 | (uVar3 ^ uVar4) << 0x1e) ^
                    (uVar4 >> 2 | uVar4 * 0x40000000));
    uVar5 = puVar13[7] ^ puVar13[5] ^ puVar13[-1] ^ puVar13[-6];
    uVar5 = uVar5 >> 0x1f | uVar5 << 1;
    puVar13[-9] = uVar5;
    uVar4 = iRam8f64dc90 + (uVar4 >> 2 | uVar4 * 0x40000000) + (uVar6 >> 0x1b | uVar6 * 0x20) +
            uVar5 + (uVar7 & ((uVar9 ^ uVar3) >> 2 | (uVar9 ^ uVar3) << 0x1e) ^
                    (uVar3 >> 2 | uVar3 * 0x40000000));
    uVar5 = puVar13[6] ^ puVar13[4] ^ puVar13[-2] ^ puVar13[-7];
    uVar5 = uVar5 >> 0x1f | uVar5 << 1;
    puVar13 = puVar13 + -10;
    *puVar13 = uVar5;
    uVar3 = iRam8f64dc90 + (uVar3 >> 2 | uVar3 * 0x40000000) + (uVar4 >> 0x1b | uVar4 * 0x20) +
            uVar5 + (uVar6 & ((uVar7 ^ uVar9) >> 2 | (uVar7 ^ uVar9) << 0x1e) ^
                    (uVar9 >> 2 | uVar9 * 0x40000000));
    puVar11 = puVar10 + -0x28;
    bVar14 = false;
    iVar8 = iRam8f64dc94;
    while( true ) {
      do {
        uVar5 = puVar13[0xf] ^ puVar13[0xd] ^ puVar13[7] ^ puVar13[2];
        uVar5 = uVar5 >> 0x1f | uVar5 << 1;
        puVar13[-1] = uVar5;
        uVar9 = iVar8 + (uVar9 >> 2 | uVar9 << 0x1e) + (uVar3 >> 0x1b | uVar3 << 5) + uVar5 +
                (uVar4 ^ ((uVar6 ^ uVar7) >> 2 | (uVar6 ^ uVar7) << 0x1e));
        uVar5 = puVar13[0xe] ^ puVar13[0xc] ^ puVar13[6] ^ puVar13[1];
        uVar5 = uVar5 >> 0x1f | uVar5 << 1;
        puVar13[-2] = uVar5;
        uVar7 = iVar8 + (uVar7 >> 2 | uVar7 << 0x1e) + (uVar9 >> 0x1b | uVar9 * 0x20) + uVar5 +
                (uVar3 ^ ((uVar4 ^ uVar6) >> 2 | (uVar4 ^ uVar6) << 0x1e));
        uVar5 = puVar13[0xd] ^ puVar13[0xb] ^ puVar13[5] ^ *puVar13;
        uVar5 = uVar5 >> 0x1f | uVar5 << 1;
        puVar13[-3] = uVar5;
        uVar6 = iVar8 + (uVar6 >> 2 | uVar6 << 0x1e) + (uVar7 >> 0x1b | uVar7 * 0x20) + uVar5 +
                (uVar9 ^ ((uVar3 ^ uVar4) >> 2 | (uVar3 ^ uVar4) << 0x1e));
        uVar5 = puVar13[0xc] ^ puVar13[10] ^ puVar13[4] ^ puVar13[-1];
        uVar5 = uVar5 >> 0x1f | uVar5 << 1;
        puVar13[-4] = uVar5;
        uVar4 = iVar8 + (uVar4 >> 2 | uVar4 << 0x1e) + (uVar6 >> 0x1b | uVar6 * 0x20) + uVar5 +
                (uVar7 ^ ((uVar9 ^ uVar3) >> 2 | (uVar9 ^ uVar3) << 0x1e));
        uVar5 = puVar13[0xb] ^ puVar13[9] ^ puVar13[3] ^ puVar13[-2];
        uVar5 = uVar5 >> 0x1f | uVar5 << 1;
        puVar13 = puVar13 + -5;
        *puVar13 = uVar5;
        uVar3 = iVar8 + (uVar3 >> 2 | uVar3 << 0x1e) + (uVar4 >> 0x1b | uVar4 * 0x20) + uVar5 +
                (uVar6 ^ ((uVar7 ^ uVar9) >> 2 | (uVar7 ^ uVar9) << 0x1e));
      } while (puVar13 != puVar11);
      if (bVar14) break;
      do {
        uVar5 = puVar13[0xf] ^ puVar13[0xd] ^ puVar13[7] ^ puVar13[2];
        uVar5 = uVar5 >> 0x1f | uVar5 << 1;
        puVar13[-1] = uVar5;
        uVar9 = iRam8f64dc98 + (uVar9 >> 2 | uVar9 << 0x1e) + (uVar3 >> 0x1b | uVar3 << 5) + uVar5 +
                (uVar4 & (uVar6 >> 2 | uVar6 << 0x1e) |
                (uVar4 | uVar6 >> 2 | uVar6 << 0x1e) & (uVar7 >> 2 | uVar7 << 0x1e));
        uVar5 = puVar13[0xe] ^ puVar13[0xc] ^ puVar13[6] ^ puVar13[1];
        uVar5 = uVar5 >> 0x1f | uVar5 << 1;
        puVar13[-2] = uVar5;
        uVar7 = iRam8f64dc98 + (uVar7 >> 2 | uVar7 << 0x1e) + (uVar9 >> 0x1b | uVar9 * 0x20) + uVar5
                + (uVar3 & (uVar4 >> 2 | uVar4 << 0x1e) |
                  (uVar3 | uVar4 >> 2 | uVar4 << 0x1e) & (uVar6 >> 2 | uVar6 << 0x1e));
        uVar5 = puVar13[0xd] ^ puVar13[0xb] ^ puVar13[5] ^ *puVar13;
        uVar5 = uVar5 >> 0x1f | uVar5 << 1;
        puVar13[-3] = uVar5;
        uVar6 = iRam8f64dc98 + (uVar6 >> 2 | uVar6 << 0x1e) + (uVar7 >> 0x1b | uVar7 * 0x20) + uVar5
                + (uVar9 & (uVar3 >> 2 | uVar3 << 0x1e) |
                  (uVar9 | uVar3 >> 2 | uVar3 << 0x1e) & (uVar4 >> 2 | uVar4 << 0x1e));
        uVar5 = puVar13[0xc] ^ puVar13[10] ^ puVar13[4] ^ puVar13[-1];
        uVar5 = uVar5 >> 0x1f | uVar5 << 1;
        puVar13[-4] = uVar5;
        uVar4 = iRam8f64dc98 + (uVar4 >> 2 | uVar4 << 0x1e) + (uVar6 >> 0x1b | uVar6 * 0x20) + uVar5
                + (uVar7 & (uVar9 >> 2 | uVar9 * 0x40000000) |
                  (uVar7 | uVar9 >> 2 | uVar9 * 0x40000000) & (uVar3 >> 2 | uVar3 << 0x1e));
        uVar5 = puVar13[0xb] ^ puVar13[9] ^ puVar13[3] ^ puVar13[-2];
        uVar5 = uVar5 >> 0x1f | uVar5 << 1;
        puVar13 = puVar13 + -5;
        *puVar13 = uVar5;
        uVar3 = iRam8f64dc98 + (uVar3 >> 2 | uVar3 << 0x1e) + (uVar4 >> 0x1b | uVar4 * 0x20) + uVar5
                + (uVar6 & (uVar7 >> 2 | uVar7 * 0x40000000) |
                  (uVar6 | uVar7 >> 2 | uVar7 * 0x40000000) & (uVar9 >> 2 | uVar9 * 0x40000000));
      } while (puVar13 != puVar11 + -0x14);
      puVar11 = puVar11 + -0x28;
      bVar14 = true;
      iVar8 = iRam8f64dc9c;
    }
    puVar10 = puVar11 + 0x50;
    uVar3 = *param_1 + uVar3;
    uVar4 = param_1[1] + uVar4;
    uVar5 = param_1[2] + (uVar6 >> 2 | uVar6 * 0x40000000);
    uVar6 = param_1[3] + (uVar7 >> 2 | uVar7 * 0x40000000);
    uVar7 = param_1[4] + (uVar9 >> 2 | uVar9 * 0x40000000);
    *param_1 = uVar3;
    param_1[1] = uVar4;
    param_1[2] = uVar5;
    param_1[3] = uVar6;
    param_1[4] = uVar7;
  } while (param_2 != puVar2);
  if ((puVar11[0x59] & 1) == 0) {
    return;
  }
  return;
}



