/* Decompiled from stock aboot.bin — lib/openssl/crypto/sha/asm/sha256-armv4.S
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/sha/asm/sha256-armv4.S
 */

/* 0x8f64de00 | 4248 bytes | sha256_block_data_order | matched */
void sha256_block_data_order(param_1, param_2, param_3)
uint * param_1; undefined1 * param_2; int param_3;
{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint unaff_lr = 0;
  int *piVar15;
  int *piVar16;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  
  puVar5 = param_2 + param_3 * 0x40;
  uVar7 = *param_1;
  uVar8 = param_1[1];
  uVar9 = param_1[2];
  uVar10 = param_1[3];
  uVar11 = param_1[4];
  uVar12 = param_1[5];
  uVar13 = param_1[6];
  uVar14 = param_1[7];
  piVar15 = (int *)0x8f64dd00;
  do {
    local_74 = CONCAT13(*param_2,CONCAT12(param_2[1],CONCAT11(param_2[2],param_2[3])));
    iVar6 = local_74 +
            ((uVar11 >> 6 | uVar11 << 0x1a) ^ (uVar11 >> 0xb | uVar11 << 0x15) ^
            (uVar11 >> 0x19 | uVar11 << 7)) + ((uVar12 ^ uVar13) & uVar11 ^ uVar13) + uVar14 +
            *piVar15;
    uVar10 = uVar10 + iVar6;
    uVar14 = ((uVar7 >> 2 | uVar7 << 0x1e) ^ (uVar7 >> 0xd | uVar7 << 0x13) ^
             (uVar7 >> 0x16 | uVar7 << 10)) + ((uVar7 | uVar8) & uVar9 | uVar7 & uVar8) + iVar6;
    local_70 = CONCAT13(param_2[4],CONCAT12(param_2[5],CONCAT11(param_2[6],param_2[7])));
    iVar6 = local_70 +
            ((uVar10 >> 6 | uVar10 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 * 0x200000) ^
            (uVar10 >> 0x19 | uVar10 * 0x80)) + ((uVar11 ^ uVar12) & uVar10 ^ uVar12) + uVar13 +
            piVar15[1];
    uVar9 = uVar9 + iVar6;
    uVar13 = ((uVar14 >> 2 | uVar14 * 0x40000000) ^ (uVar14 >> 0xd | uVar14 * 0x80000) ^
             (uVar14 >> 0x16 | uVar14 * 0x400)) + ((uVar14 | uVar7) & uVar8 | uVar14 & uVar7) +
             iVar6;
    local_6c = CONCAT13(param_2[8],CONCAT12(param_2[9],CONCAT11(param_2[10],param_2[0xb])));
    iVar6 = local_6c +
            ((uVar9 >> 6 | uVar9 * 0x4000000) ^ (uVar9 >> 0xb | uVar9 * 0x200000) ^
            (uVar9 >> 0x19 | uVar9 * 0x80)) + ((uVar10 ^ uVar11) & uVar9 ^ uVar11) + uVar12 +
            piVar15[2];
    uVar8 = uVar8 + iVar6;
    uVar12 = ((uVar13 >> 2 | uVar13 * 0x40000000) ^ (uVar13 >> 0xd | uVar13 * 0x80000) ^
             (uVar13 >> 0x16 | uVar13 * 0x400)) + ((uVar13 | uVar14) & uVar7 | uVar13 & uVar14) +
             iVar6;
    local_68 = CONCAT13(param_2[0xc],CONCAT12(param_2[0xd],CONCAT11(param_2[0xe],param_2[0xf])));
    iVar6 = local_68 +
            ((uVar8 >> 6 | uVar8 * 0x4000000) ^ (uVar8 >> 0xb | uVar8 * 0x200000) ^
            (uVar8 >> 0x19 | uVar8 * 0x80)) + ((uVar9 ^ uVar10) & uVar8 ^ uVar10) + uVar11 +
            piVar15[3];
    uVar7 = uVar7 + iVar6;
    uVar11 = ((uVar12 >> 2 | uVar12 * 0x40000000) ^ (uVar12 >> 0xd | uVar12 * 0x80000) ^
             (uVar12 >> 0x16 | uVar12 * 0x400)) + ((uVar12 | uVar13) & uVar14 | uVar12 & uVar13) +
             iVar6;
    local_64 = CONCAT13(param_2[0x10],CONCAT12(param_2[0x11],CONCAT11(param_2[0x12],param_2[0x13])))
    ;
    iVar6 = local_64 +
            ((uVar7 >> 6 | uVar7 * 0x4000000) ^ (uVar7 >> 0xb | uVar7 * 0x200000) ^
            (uVar7 >> 0x19 | uVar7 * 0x80)) + ((uVar8 ^ uVar9) & uVar7 ^ uVar9) + uVar10 +
            piVar15[4];
    uVar14 = uVar14 + iVar6;
    uVar10 = ((uVar11 >> 2 | uVar11 * 0x40000000) ^ (uVar11 >> 0xd | uVar11 * 0x80000) ^
             (uVar11 >> 0x16 | uVar11 * 0x400)) + ((uVar11 | uVar12) & uVar13 | uVar11 & uVar12) +
             iVar6;
    local_60 = CONCAT13(param_2[0x14],CONCAT12(param_2[0x15],CONCAT11(param_2[0x16],param_2[0x17])))
    ;
    iVar6 = local_60 +
            ((uVar14 >> 6 | uVar14 * 0x4000000) ^ (uVar14 >> 0xb | uVar14 * 0x200000) ^
            (uVar14 >> 0x19 | uVar14 * 0x80)) + ((uVar7 ^ uVar8) & uVar14 ^ uVar8) + uVar9 +
            piVar15[5];
    uVar13 = uVar13 + iVar6;
    uVar9 = ((uVar10 >> 2 | uVar10 * 0x40000000) ^ (uVar10 >> 0xd | uVar10 * 0x80000) ^
            (uVar10 >> 0x16 | uVar10 * 0x400)) + ((uVar10 | uVar11) & uVar12 | uVar10 & uVar11) +
            iVar6;
    local_5c = CONCAT13(param_2[0x18],CONCAT12(param_2[0x19],CONCAT11(param_2[0x1a],param_2[0x1b])))
    ;
    iVar6 = local_5c +
            ((uVar13 >> 6 | uVar13 * 0x4000000) ^ (uVar13 >> 0xb | uVar13 * 0x200000) ^
            (uVar13 >> 0x19 | uVar13 * 0x80)) + ((uVar14 ^ uVar7) & uVar13 ^ uVar7) + uVar8 +
            piVar15[6];
    uVar12 = uVar12 + iVar6;
    uVar8 = ((uVar9 >> 2 | uVar9 * 0x40000000) ^ (uVar9 >> 0xd | uVar9 * 0x80000) ^
            (uVar9 >> 0x16 | uVar9 * 0x400)) + ((uVar9 | uVar10) & uVar11 | uVar9 & uVar10) + iVar6;
    local_58 = CONCAT13(param_2[0x1c],CONCAT12(param_2[0x1d],CONCAT11(param_2[0x1e],param_2[0x1f])))
    ;
    iVar6 = local_58 +
            ((uVar12 >> 6 | uVar12 * 0x4000000) ^ (uVar12 >> 0xb | uVar12 * 0x200000) ^
            (uVar12 >> 0x19 | uVar12 * 0x80)) + ((uVar13 ^ uVar14) & uVar12 ^ uVar14) + uVar7 +
            piVar15[7];
    uVar11 = uVar11 + iVar6;
    uVar7 = ((uVar8 >> 2 | uVar8 * 0x40000000) ^ (uVar8 >> 0xd | uVar8 * 0x80000) ^
            (uVar8 >> 0x16 | uVar8 * 0x400)) + ((uVar8 | uVar9) & uVar10 | uVar8 & uVar9) + iVar6;
    local_54 = CONCAT13(param_2[0x20],CONCAT12(param_2[0x21],CONCAT11(param_2[0x22],param_2[0x23])))
    ;
    iVar6 = local_54 +
            ((uVar11 >> 6 | uVar11 * 0x4000000) ^ (uVar11 >> 0xb | uVar11 * 0x200000) ^
            (uVar11 >> 0x19 | uVar11 * 0x80)) + ((uVar12 ^ uVar13) & uVar11 ^ uVar13) + uVar14 +
            piVar15[8];
    uVar10 = uVar10 + iVar6;
    uVar14 = ((uVar7 >> 2 | uVar7 * 0x40000000) ^ (uVar7 >> 0xd | uVar7 * 0x80000) ^
             (uVar7 >> 0x16 | uVar7 * 0x400)) + ((uVar7 | uVar8) & uVar9 | uVar7 & uVar8) + iVar6;
    local_50 = CONCAT13(param_2[0x24],CONCAT12(param_2[0x25],CONCAT11(param_2[0x26],param_2[0x27])))
    ;
    iVar6 = local_50 +
            ((uVar10 >> 6 | uVar10 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 * 0x200000) ^
            (uVar10 >> 0x19 | uVar10 * 0x80)) + ((uVar11 ^ uVar12) & uVar10 ^ uVar12) + uVar13 +
            piVar15[9];
    uVar9 = uVar9 + iVar6;
    uVar13 = ((uVar14 >> 2 | uVar14 * 0x40000000) ^ (uVar14 >> 0xd | uVar14 * 0x80000) ^
             (uVar14 >> 0x16 | uVar14 * 0x400)) + ((uVar14 | uVar7) & uVar8 | uVar14 & uVar7) +
             iVar6;
    local_4c = CONCAT13(param_2[0x28],CONCAT12(param_2[0x29],CONCAT11(param_2[0x2a],param_2[0x2b])))
    ;
    iVar6 = local_4c +
            ((uVar9 >> 6 | uVar9 * 0x4000000) ^ (uVar9 >> 0xb | uVar9 * 0x200000) ^
            (uVar9 >> 0x19 | uVar9 * 0x80)) + ((uVar10 ^ uVar11) & uVar9 ^ uVar11) + uVar12 +
            piVar15[10];
    uVar8 = uVar8 + iVar6;
    uVar12 = ((uVar13 >> 2 | uVar13 * 0x40000000) ^ (uVar13 >> 0xd | uVar13 * 0x80000) ^
             (uVar13 >> 0x16 | uVar13 * 0x400)) + ((uVar13 | uVar14) & uVar7 | uVar13 & uVar14) +
             iVar6;
    local_48 = CONCAT13(param_2[0x2c],CONCAT12(param_2[0x2d],CONCAT11(param_2[0x2e],param_2[0x2f])))
    ;
    iVar6 = local_48 +
            ((uVar8 >> 6 | uVar8 * 0x4000000) ^ (uVar8 >> 0xb | uVar8 * 0x200000) ^
            (uVar8 >> 0x19 | uVar8 * 0x80)) + ((uVar9 ^ uVar10) & uVar8 ^ uVar10) + uVar11 +
            piVar15[0xb];
    uVar7 = uVar7 + iVar6;
    uVar11 = ((uVar12 >> 2 | uVar12 * 0x40000000) ^ (uVar12 >> 0xd | uVar12 * 0x80000) ^
             (uVar12 >> 0x16 | uVar12 * 0x400)) + ((uVar12 | uVar13) & uVar14 | uVar12 & uVar13) +
             iVar6;
    local_44 = CONCAT13(param_2[0x30],CONCAT12(param_2[0x31],CONCAT11(param_2[0x32],param_2[0x33])))
    ;
    iVar6 = local_44 +
            ((uVar7 >> 6 | uVar7 * 0x4000000) ^ (uVar7 >> 0xb | uVar7 * 0x200000) ^
            (uVar7 >> 0x19 | uVar7 * 0x80)) + ((uVar8 ^ uVar9) & uVar7 ^ uVar9) + uVar10 +
            piVar15[0xc];
    uVar14 = uVar14 + iVar6;
    uVar10 = ((uVar11 >> 2 | uVar11 * 0x40000000) ^ (uVar11 >> 0xd | uVar11 * 0x80000) ^
             (uVar11 >> 0x16 | uVar11 * 0x400)) + ((uVar11 | uVar12) & uVar13 | uVar11 & uVar12) +
             iVar6;
    local_40 = CONCAT13(param_2[0x34],CONCAT12(param_2[0x35],CONCAT11(param_2[0x36],param_2[0x37])))
    ;
    iVar6 = local_40 +
            ((uVar14 >> 6 | uVar14 * 0x4000000) ^ (uVar14 >> 0xb | uVar14 * 0x200000) ^
            (uVar14 >> 0x19 | uVar14 * 0x80)) + ((uVar7 ^ uVar8) & uVar14 ^ uVar8) + uVar9 +
            piVar15[0xd];
    uVar13 = uVar13 + iVar6;
    uVar9 = ((uVar10 >> 2 | uVar10 * 0x40000000) ^ (uVar10 >> 0xd | uVar10 * 0x80000) ^
            (uVar10 >> 0x16 | uVar10 * 0x400)) + ((uVar10 | uVar11) & uVar12 | uVar10 & uVar11) +
            iVar6;
    puVar4 = param_2 + 0x3c;
    local_3c = CONCAT13(param_2[0x38],CONCAT12(param_2[0x39],CONCAT11(param_2[0x3a],param_2[0x3b])))
    ;
    iVar6 = local_3c +
            ((uVar13 >> 6 | uVar13 * 0x4000000) ^ (uVar13 >> 0xb | uVar13 * 0x200000) ^
            (uVar13 >> 0x19 | uVar13 * 0x80)) + ((uVar14 ^ uVar7) & uVar13 ^ uVar7) + uVar8 +
            piVar15[0xe];
    uVar12 = uVar12 + iVar6;
    uVar8 = ((uVar9 >> 2 | uVar9 * 0x40000000) ^ (uVar9 >> 0xd | uVar9 * 0x80000) ^
            (uVar9 >> 0x16 | uVar9 * 0x400)) + ((uVar9 | uVar10) & uVar11 | uVar9 & uVar10) + iVar6;
    puVar1 = param_2 + 0x3f;
    puVar2 = param_2 + 0x3e;
    puVar3 = param_2 + 0x3d;
    param_2 = param_2 + 0x40;
    local_38 = CONCAT13(*puVar4,CONCAT12(*puVar3,CONCAT11(*puVar2,*puVar1)));
    iVar6 = local_38 +
            ((uVar12 >> 6 | uVar12 * 0x4000000) ^ (uVar12 >> 0xb | uVar12 * 0x200000) ^
            (uVar12 >> 0x19 | uVar12 * 0x80)) + ((uVar13 ^ uVar14) & uVar12 ^ uVar14) + uVar7 +
            piVar15[0xf];
    uVar11 = uVar11 + iVar6;
    uVar7 = ((uVar8 >> 2 | uVar8 * 0x40000000) ^ (uVar8 >> 0xd | uVar8 * 0x80000) ^
            (uVar8 >> 0x16 | uVar8 * 0x400)) + ((uVar8 | uVar9) & uVar10 | uVar8 & uVar9) + iVar6;
    do {
      piVar16 = piVar15;
      local_74 = local_74 +
                 ((local_70 >> 7 | local_70 << 0x19) ^ (local_70 >> 0x12 | local_70 << 0xe) ^
                 local_70 >> 3) +
                 ((local_3c >> 0x11 | local_3c << 0xf) ^ (local_3c >> 0x13 | local_3c << 0xd) ^
                 local_3c >> 10) + local_50;
      iVar6 = local_74 +
              ((uVar11 >> 6 | uVar11 << 0x1a) ^ (uVar11 >> 0xb | uVar11 << 0x15) ^
              (uVar11 >> 0x19 | uVar11 << 7)) + ((uVar12 ^ uVar13) & uVar11 ^ uVar13) + uVar14 +
              piVar16[0x10];
      uVar10 = uVar10 + iVar6;
      uVar14 = ((uVar7 >> 2 | uVar7 << 0x1e) ^ (uVar7 >> 0xd | uVar7 << 0x13) ^
               (uVar7 >> 0x16 | uVar7 << 10)) + ((uVar7 | uVar8) & uVar9 | uVar7 & uVar8) + iVar6;
      local_70 = local_70 +
                 ((local_6c >> 7 | local_6c << 0x19) ^ (local_6c >> 0x12 | local_6c << 0xe) ^
                 local_6c >> 3) +
                 ((local_38 >> 0x11 | local_38 << 0xf) ^ (local_38 >> 0x13 | local_38 << 0xd) ^
                 local_38 >> 10) + local_4c;
      iVar6 = local_70 +
              ((uVar10 >> 6 | uVar10 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 * 0x200000) ^
              (uVar10 >> 0x19 | uVar10 * 0x80)) + ((uVar11 ^ uVar12) & uVar10 ^ uVar12) + uVar13 +
              piVar16[0x11];
      uVar9 = uVar9 + iVar6;
      uVar13 = ((uVar14 >> 2 | uVar14 * 0x40000000) ^ (uVar14 >> 0xd | uVar14 * 0x80000) ^
               (uVar14 >> 0x16 | uVar14 * 0x400)) + ((uVar14 | uVar7) & uVar8 | uVar14 & uVar7) +
               iVar6;
      local_6c = local_6c +
                 ((local_68 >> 7 | local_68 << 0x19) ^ (local_68 >> 0x12 | local_68 << 0xe) ^
                 local_68 >> 3) +
                 ((local_74 >> 0x11 | local_74 * 0x8000) ^ (local_74 >> 0x13 | local_74 * 0x2000) ^
                 local_74 >> 10) + local_48;
      iVar6 = local_6c +
              ((uVar9 >> 6 | uVar9 * 0x4000000) ^ (uVar9 >> 0xb | uVar9 * 0x200000) ^
              (uVar9 >> 0x19 | uVar9 * 0x80)) + ((uVar10 ^ uVar11) & uVar9 ^ uVar11) + uVar12 +
              piVar16[0x12];
      uVar8 = uVar8 + iVar6;
      uVar12 = ((uVar13 >> 2 | uVar13 * 0x40000000) ^ (uVar13 >> 0xd | uVar13 * 0x80000) ^
               (uVar13 >> 0x16 | uVar13 * 0x400)) + ((uVar13 | uVar14) & uVar7 | uVar13 & uVar14) +
               iVar6;
      local_68 = local_68 +
                 ((local_64 >> 7 | local_64 << 0x19) ^ (local_64 >> 0x12 | local_64 << 0xe) ^
                 local_64 >> 3) +
                 ((local_70 >> 0x11 | local_70 * 0x8000) ^ (local_70 >> 0x13 | local_70 * 0x2000) ^
                 local_70 >> 10) + local_44;
      iVar6 = local_68 +
              ((uVar8 >> 6 | uVar8 * 0x4000000) ^ (uVar8 >> 0xb | uVar8 * 0x200000) ^
              (uVar8 >> 0x19 | uVar8 * 0x80)) + ((uVar9 ^ uVar10) & uVar8 ^ uVar10) + uVar11 +
              piVar16[0x13];
      uVar7 = uVar7 + iVar6;
      uVar11 = ((uVar12 >> 2 | uVar12 * 0x40000000) ^ (uVar12 >> 0xd | uVar12 * 0x80000) ^
               (uVar12 >> 0x16 | uVar12 * 0x400)) + ((uVar12 | uVar13) & uVar14 | uVar12 & uVar13) +
               iVar6;
      local_64 = local_64 +
                 ((local_60 >> 7 | local_60 << 0x19) ^ (local_60 >> 0x12 | local_60 << 0xe) ^
                 local_60 >> 3) +
                 ((local_6c >> 0x11 | local_6c * 0x8000) ^ (local_6c >> 0x13 | local_6c * 0x2000) ^
                 local_6c >> 10) + local_40;
      iVar6 = local_64 +
              ((uVar7 >> 6 | uVar7 * 0x4000000) ^ (uVar7 >> 0xb | uVar7 * 0x200000) ^
              (uVar7 >> 0x19 | uVar7 * 0x80)) + ((uVar8 ^ uVar9) & uVar7 ^ uVar9) + uVar10 +
              piVar16[0x14];
      uVar14 = uVar14 + iVar6;
      uVar10 = ((uVar11 >> 2 | uVar11 * 0x40000000) ^ (uVar11 >> 0xd | uVar11 * 0x80000) ^
               (uVar11 >> 0x16 | uVar11 * 0x400)) + ((uVar11 | uVar12) & uVar13 | uVar11 & uVar12) +
               iVar6;
      local_60 = local_60 +
                 ((local_5c >> 7 | local_5c << 0x19) ^ (local_5c >> 0x12 | local_5c << 0xe) ^
                 local_5c >> 3) +
                 ((local_68 >> 0x11 | local_68 * 0x8000) ^ (local_68 >> 0x13 | local_68 * 0x2000) ^
                 local_68 >> 10) + local_3c;
      iVar6 = local_60 +
              ((uVar14 >> 6 | uVar14 * 0x4000000) ^ (uVar14 >> 0xb | uVar14 * 0x200000) ^
              (uVar14 >> 0x19 | uVar14 * 0x80)) + ((uVar7 ^ uVar8) & uVar14 ^ uVar8) + uVar9 +
              piVar16[0x15];
      uVar13 = uVar13 + iVar6;
      uVar9 = ((uVar10 >> 2 | uVar10 * 0x40000000) ^ (uVar10 >> 0xd | uVar10 * 0x80000) ^
              (uVar10 >> 0x16 | uVar10 * 0x400)) + ((uVar10 | uVar11) & uVar12 | uVar10 & uVar11) +
              iVar6;
      local_5c = local_5c +
                 ((local_58 >> 7 | local_58 << 0x19) ^ (local_58 >> 0x12 | local_58 << 0xe) ^
                 local_58 >> 3) +
                 ((local_64 >> 0x11 | local_64 * 0x8000) ^ (local_64 >> 0x13 | local_64 * 0x2000) ^
                 local_64 >> 10) + local_38;
      iVar6 = local_5c +
              ((uVar13 >> 6 | uVar13 * 0x4000000) ^ (uVar13 >> 0xb | uVar13 * 0x200000) ^
              (uVar13 >> 0x19 | uVar13 * 0x80)) + ((uVar14 ^ uVar7) & uVar13 ^ uVar7) + uVar8 +
              piVar16[0x16];
      uVar12 = uVar12 + iVar6;
      uVar8 = ((uVar9 >> 2 | uVar9 * 0x40000000) ^ (uVar9 >> 0xd | uVar9 * 0x80000) ^
              (uVar9 >> 0x16 | uVar9 * 0x400)) + ((uVar9 | uVar10) & uVar11 | uVar9 & uVar10) +
              iVar6;
      local_58 = local_58 +
                 ((local_54 >> 7 | local_54 << 0x19) ^ (local_54 >> 0x12 | local_54 << 0xe) ^
                 local_54 >> 3) +
                 ((local_60 >> 0x11 | local_60 * 0x8000) ^ (local_60 >> 0x13 | local_60 * 0x2000) ^
                 local_60 >> 10) + local_74;
      iVar6 = local_58 +
              ((uVar12 >> 6 | uVar12 * 0x4000000) ^ (uVar12 >> 0xb | uVar12 * 0x200000) ^
              (uVar12 >> 0x19 | uVar12 * 0x80)) + ((uVar13 ^ uVar14) & uVar12 ^ uVar14) + uVar7 +
              piVar16[0x17];
      uVar11 = uVar11 + iVar6;
      uVar7 = ((uVar8 >> 2 | uVar8 * 0x40000000) ^ (uVar8 >> 0xd | uVar8 * 0x80000) ^
              (uVar8 >> 0x16 | uVar8 * 0x400)) + ((uVar8 | uVar9) & uVar10 | uVar8 & uVar9) + iVar6;
      local_54 = local_54 +
                 ((local_50 >> 7 | local_50 << 0x19) ^ (local_50 >> 0x12 | local_50 << 0xe) ^
                 local_50 >> 3) +
                 ((local_5c >> 0x11 | local_5c * 0x8000) ^ (local_5c >> 0x13 | local_5c * 0x2000) ^
                 local_5c >> 10) + local_70;
      iVar6 = local_54 +
              ((uVar11 >> 6 | uVar11 * 0x4000000) ^ (uVar11 >> 0xb | uVar11 * 0x200000) ^
              (uVar11 >> 0x19 | uVar11 * 0x80)) + ((uVar12 ^ uVar13) & uVar11 ^ uVar13) + uVar14 +
              piVar16[0x18];
      uVar10 = uVar10 + iVar6;
      uVar14 = ((uVar7 >> 2 | uVar7 * 0x40000000) ^ (uVar7 >> 0xd | uVar7 * 0x80000) ^
               (uVar7 >> 0x16 | uVar7 * 0x400)) + ((uVar7 | uVar8) & uVar9 | uVar7 & uVar8) + iVar6;
      local_50 = local_50 +
                 ((local_4c >> 7 | local_4c << 0x19) ^ (local_4c >> 0x12 | local_4c << 0xe) ^
                 local_4c >> 3) +
                 ((local_58 >> 0x11 | local_58 * 0x8000) ^ (local_58 >> 0x13 | local_58 * 0x2000) ^
                 local_58 >> 10) + local_6c;
      iVar6 = local_50 +
              ((uVar10 >> 6 | uVar10 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 * 0x200000) ^
              (uVar10 >> 0x19 | uVar10 * 0x80)) + ((uVar11 ^ uVar12) & uVar10 ^ uVar12) + uVar13 +
              piVar16[0x19];
      uVar9 = uVar9 + iVar6;
      uVar13 = ((uVar14 >> 2 | uVar14 * 0x40000000) ^ (uVar14 >> 0xd | uVar14 * 0x80000) ^
               (uVar14 >> 0x16 | uVar14 * 0x400)) + ((uVar14 | uVar7) & uVar8 | uVar14 & uVar7) +
               iVar6;
      local_4c = local_4c +
                 ((local_48 >> 7 | local_48 << 0x19) ^ (local_48 >> 0x12 | local_48 << 0xe) ^
                 local_48 >> 3) +
                 ((local_54 >> 0x11 | local_54 * 0x8000) ^ (local_54 >> 0x13 | local_54 * 0x2000) ^
                 local_54 >> 10) + local_68;
      iVar6 = local_4c +
              ((uVar9 >> 6 | uVar9 * 0x4000000) ^ (uVar9 >> 0xb | uVar9 * 0x200000) ^
              (uVar9 >> 0x19 | uVar9 * 0x80)) + ((uVar10 ^ uVar11) & uVar9 ^ uVar11) + uVar12 +
              piVar16[0x1a];
      uVar8 = uVar8 + iVar6;
      uVar12 = ((uVar13 >> 2 | uVar13 * 0x40000000) ^ (uVar13 >> 0xd | uVar13 * 0x80000) ^
               (uVar13 >> 0x16 | uVar13 * 0x400)) + ((uVar13 | uVar14) & uVar7 | uVar13 & uVar14) +
               iVar6;
      local_48 = local_48 +
                 ((local_44 >> 7 | local_44 << 0x19) ^ (local_44 >> 0x12 | local_44 << 0xe) ^
                 local_44 >> 3) +
                 ((local_50 >> 0x11 | local_50 * 0x8000) ^ (local_50 >> 0x13 | local_50 * 0x2000) ^
                 local_50 >> 10) + local_64;
      iVar6 = local_48 +
              ((uVar8 >> 6 | uVar8 * 0x4000000) ^ (uVar8 >> 0xb | uVar8 * 0x200000) ^
              (uVar8 >> 0x19 | uVar8 * 0x80)) + ((uVar9 ^ uVar10) & uVar8 ^ uVar10) + uVar11 +
              piVar16[0x1b];
      uVar7 = uVar7 + iVar6;
      uVar11 = ((uVar12 >> 2 | uVar12 * 0x40000000) ^ (uVar12 >> 0xd | uVar12 * 0x80000) ^
               (uVar12 >> 0x16 | uVar12 * 0x400)) + ((uVar12 | uVar13) & uVar14 | uVar12 & uVar13) +
               iVar6;
      local_44 = local_44 +
                 ((local_40 >> 7 | local_40 << 0x19) ^ (local_40 >> 0x12 | local_40 << 0xe) ^
                 local_40 >> 3) +
                 ((local_4c >> 0x11 | local_4c * 0x8000) ^ (local_4c >> 0x13 | local_4c * 0x2000) ^
                 local_4c >> 10) + local_60;
      iVar6 = local_44 +
              ((uVar7 >> 6 | uVar7 * 0x4000000) ^ (uVar7 >> 0xb | uVar7 * 0x200000) ^
              (uVar7 >> 0x19 | uVar7 * 0x80)) + ((uVar8 ^ uVar9) & uVar7 ^ uVar9) + uVar10 +
              piVar16[0x1c];
      uVar14 = uVar14 + iVar6;
      uVar10 = ((uVar11 >> 2 | uVar11 * 0x40000000) ^ (uVar11 >> 0xd | uVar11 * 0x80000) ^
               (uVar11 >> 0x16 | uVar11 * 0x400)) + ((uVar11 | uVar12) & uVar13 | uVar11 & uVar12) +
               iVar6;
      local_40 = local_40 +
                 ((local_3c >> 7 | local_3c << 0x19) ^ (local_3c >> 0x12 | local_3c << 0xe) ^
                 local_3c >> 3) +
                 ((local_48 >> 0x11 | local_48 * 0x8000) ^ (local_48 >> 0x13 | local_48 * 0x2000) ^
                 local_48 >> 10) + local_5c;
      iVar6 = local_40 +
              ((uVar14 >> 6 | uVar14 * 0x4000000) ^ (uVar14 >> 0xb | uVar14 * 0x200000) ^
              (uVar14 >> 0x19 | uVar14 * 0x80)) + ((uVar7 ^ uVar8) & uVar14 ^ uVar8) + uVar9 +
              piVar16[0x1d];
      uVar13 = uVar13 + iVar6;
      uVar9 = ((uVar10 >> 2 | uVar10 * 0x40000000) ^ (uVar10 >> 0xd | uVar10 * 0x80000) ^
              (uVar10 >> 0x16 | uVar10 * 0x400)) + ((uVar10 | uVar11) & uVar12 | uVar10 & uVar11) +
              iVar6;
      local_3c = local_3c +
                 ((local_38 >> 7 | local_38 << 0x19) ^ (local_38 >> 0x12 | local_38 << 0xe) ^
                 local_38 >> 3) +
                 ((local_44 >> 0x11 | local_44 * 0x8000) ^ (local_44 >> 0x13 | local_44 * 0x2000) ^
                 local_44 >> 10) + local_58;
      iVar6 = local_3c +
              ((uVar13 >> 6 | uVar13 * 0x4000000) ^ (uVar13 >> 0xb | uVar13 * 0x200000) ^
              (uVar13 >> 0x19 | uVar13 * 0x80)) + ((uVar14 ^ uVar7) & uVar13 ^ uVar7) + uVar8 +
              piVar16[0x1e];
      uVar12 = uVar12 + iVar6;
      uVar8 = ((uVar9 >> 2 | uVar9 * 0x40000000) ^ (uVar9 >> 0xd | uVar9 * 0x80000) ^
              (uVar9 >> 0x16 | uVar9 * 0x400)) + ((uVar9 | uVar10) & uVar11 | uVar9 & uVar10) +
              iVar6;
      local_38 = local_38 +
                 ((local_74 >> 7 | local_74 * 0x2000000) ^ (local_74 >> 0x12 | local_74 * 0x4000) ^
                 local_74 >> 3) +
                 ((local_40 >> 0x11 | local_40 * 0x8000) ^ (local_40 >> 0x13 | local_40 * 0x2000) ^
                 local_40 >> 10) + local_54;
      iVar6 = local_38 +
              ((uVar12 >> 6 | uVar12 * 0x4000000) ^ (uVar12 >> 0xb | uVar12 * 0x200000) ^
              (uVar12 >> 0x19 | uVar12 * 0x80)) + ((uVar13 ^ uVar14) & uVar12 ^ uVar14) + uVar7 +
              piVar16[0x1f];
      uVar11 = uVar11 + iVar6;
      uVar7 = ((uVar8 >> 2 | uVar8 * 0x40000000) ^ (uVar8 >> 0xd | uVar8 * 0x80000) ^
              (uVar8 >> 0x16 | uVar8 * 0x400)) + ((uVar8 | uVar9) & uVar10 | uVar8 & uVar9) + iVar6;
      piVar15 = piVar16 + 0x10;
    } while ((piVar16[0x1f] & 0xffU) != 0xf2);
    uVar7 = uVar7 + *param_1;
    uVar8 = uVar8 + param_1[1];
    uVar9 = uVar9 + param_1[2];
    uVar10 = uVar10 + param_1[3];
    uVar11 = uVar11 + param_1[4];
    uVar12 = uVar12 + param_1[5];
    uVar13 = uVar13 + param_1[6];
    uVar14 = uVar14 + param_1[7];
    *param_1 = uVar7;
    param_1[1] = uVar8;
    param_1[2] = uVar9;
    param_1[3] = uVar10;
    param_1[4] = uVar11;
    param_1[5] = uVar12;
    param_1[6] = uVar13;
    param_1[7] = uVar14;
    piVar15 = piVar16 + -0x20;
  } while (param_2 != puVar5);
  if ((unaff_lr & 1) == 0) {
    return;
  }
  return;
}



