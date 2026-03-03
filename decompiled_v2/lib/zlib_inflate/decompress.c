/* Decompiled from stock aboot.bin — lib/zlib_inflate/decompress.c
 * 2 functions (2 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/zlib_inflate/decompress.c
 */

/* 0x8f6516e8 | 360 bytes | decompress | matched */
undefined4 decompress(param_1, param_2, param_3, param_4, param_5, param_6)
int param_1; uint param_2; int param_3; uint param_4; int * param_5; int * param_6;
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = iRam8f69d50c;
  if (((param_2 < 10) || (param_4 < param_2)) ||
     (piVar2 = (int *)malloc(0x38), piVar2 == (int *)0x0)) {
    iVar4 = -1;
  }
  else {
    piVar2[3] = param_3;
    piVar2[1] = param_4 - 10;
    piVar2[4] = param_4;
    piVar2[8] = -0x709ae990;
    piVar2[9] = -0x709ae954;
    *piVar2 = param_1 + 10;
    if ((*(byte *)(param_1 + 3) & 8) != 0) {
      iVar4 = param_1 + 0xb;
      do {
        *piVar2 = iVar4;
        if (*(char *)(iVar4 + -1) == '\0') break;
        if (piVar2[1] == 0) {
          iVar4 = -1;
          goto LAB_8f6517d0;
        }
        iVar4 = iVar4 + 1;
        piVar2[1] = piVar2[1] + -1;
      } while (iVar4 != param_1 + 0x10b);
    }
    iVar4 = inflateInit2_(piVar2,0xfffffff1,0x8f66d4d8,0x38);
    if (iVar4 == 0) {
      iVar3 = inflate(piVar2,0);
      if ((iVar3 != 1) && (iVar4 = 0, iVar3 != 0)) {
        iVar4 = -1;
      }
      inflateEnd(piVar2);
      if (param_5 != (int *)0x0) {
        *param_5 = (*piVar2 - param_1) + 8;
      }
      if (param_6 != (int *)0x0) {
        *param_6 = piVar2[5];
      }
    }
LAB_8f6517d0:
    app_info_LHASH_COMP(piVar2);
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}



/* 0x8f651850 | 124 bytes | is_gzip_package | matched */
undefined4 is_gzip_package(param_1, param_2)
char * param_1; uint param_2;
{
  code *UNRECOVERED_JUMPTABLE;
  bool bVar1;
  
  if (param_1 == (char *)0x0 || param_2 < 10) {
    bVar1 = false;
  }
  else {
    bVar1 = false;
    if ((*param_1 == '\x1f') && (param_1[1] == -0x75)) {
      bVar1 = param_1[2] == '\b';
    }
  }
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x8f6518a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return 0;
}



