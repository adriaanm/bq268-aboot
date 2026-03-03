/* Decompiled from stock aboot.bin — lib/openssl/crypto/asn1/a_utf8.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/asn1/a_utf8.c
 */

/* 0x8f63756c | 688 bytes | UTF8_getc | matched */
undefined4 UTF8_getc(param_1, param_2, param_3)
byte * param_1; int param_2; uint * param_3;
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = iRam8f69d50c;
  if (param_2 < 1) {
    uVar2 = 0;
    goto LAB_8f6375a4;
  }
  uVar3 = (uint)*param_1;
  if ((*param_1 & 0x80) == 0) {
    uVar2 = 1;
  }
  else if ((uVar3 & 0xe0) == 0xc0) {
    if (param_2 == 1) {
LAB_8f637800:
      uVar2 = 0xffffffff;
      goto LAB_8f6375a4;
    }
    if ((param_1[1] & 0xc0) != 0x80) {
LAB_8f6376c4:
      uVar2 = 0xfffffffd;
      goto LAB_8f6375a4;
    }
    uVar3 = param_1[1] & 0x3f | (uVar3 & 0x1f) << 6;
    if (uVar3 < 0x80) {
LAB_8f637808:
      uVar2 = 0xfffffffc;
      goto LAB_8f6375a4;
    }
    uVar2 = 2;
  }
  else if ((uVar3 & 0xf0) == 0xe0) {
    if (param_2 < 3) goto LAB_8f637800;
    if (((param_1[1] & 0xc0) != 0x80) || ((param_1[2] & 0xc0) != 0x80)) goto LAB_8f6376c4;
    uVar3 = (uVar3 & 0xf) << 0xc | (param_1[1] & 0x3f) << 6 | param_1[2] & 0x3f;
    if (uVar3 < 0x800) goto LAB_8f637808;
    uVar2 = 3;
  }
  else if ((uVar3 & 0xf8) == 0xf0) {
    if (param_2 < 4) goto LAB_8f637800;
    if ((((param_1[1] & 0xc0) != 0x80) || ((param_1[2] & 0xc0) != 0x80)) ||
       ((param_1[3] & 0xc0) != 0x80)) goto LAB_8f6376c4;
    uVar3 = param_1[3] & 0x3f | (uVar3 & 7) << 0x12 | (param_1[1] & 0x3f) << 0xc |
            (param_1[2] & 0x3f) << 6;
    if (uVar3 < 0x10000) goto LAB_8f637808;
    uVar2 = 4;
  }
  else if ((uVar3 & 0xfc) == 0xf8) {
    if (param_2 < 5) goto LAB_8f637800;
    if ((((param_1[1] & 0xc0) != 0x80) || ((param_1[2] & 0xc0) != 0x80)) ||
       (((param_1[3] & 0xc0) != 0x80 || ((param_1[4] & 0xc0) != 0x80)))) goto LAB_8f6376c4;
    uVar3 = (param_1[1] & 0x3f) << 0x12 | (uVar3 & 3) << 0x18 | param_1[4] & 0x3f |
            (param_1[2] & 0x3f) << 0xc | (param_1[3] & 0x3f) << 6;
    if (uVar3 < 0x200000) goto LAB_8f637808;
    uVar2 = 5;
  }
  else {
    if ((uVar3 & 0xfe) != 0xfc) {
      uVar2 = 0xfffffffe;
      goto LAB_8f6375a4;
    }
    if (param_2 < 6) goto LAB_8f637800;
    if ((((param_1[1] & 0xc0) != 0x80) || ((param_1[2] & 0xc0) != 0x80)) ||
       (((param_1[3] & 0xc0) != 0x80 ||
        (((param_1[4] & 0xc0) != 0x80 || ((param_1[5] & 0xc0) != 0x80)))))) goto LAB_8f6376c4;
    uVar3 = (uint)(param_1[1] & 0x3f) << 0x18 | (uVar3 & 1) << 0x1e | param_1[5] & 0x3f |
            (param_1[2] & 0x3f) << 0x12 | (param_1[3] & 0x3f) << 0xc | (param_1[4] & 0x3f) << 6;
    if (uVar3 < 0x4000000) goto LAB_8f637808;
    uVar2 = 6;
  }
  *param_3 = uVar3;
LAB_8f6375a4:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



