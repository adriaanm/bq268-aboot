/* Decompiled from stock aboot.bin — lib/libc/string/strstr.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libc/string/strstr.c
 */

/* 0x8f630488 | 152 bytes | strstr | matched */
undefined4 strstr(param_1, param_2)
int param_1; undefined4 param_2;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = iRam8f69d50c;
  iVar2 = strlen(param_2);
  if (iVar2 != 0) {
    iVar3 = strlen(param_1);
    while (iVar2 <= iVar3) {
      iVar3 = iVar3 + -1;
      iVar4 = memcmp(param_1,param_2,iVar2);
      if (iVar4 == 0) goto LAB_8f6304fc;
      param_1 = param_1 + 1;
    }
    param_1 = 0;
  }
LAB_8f6304fc:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1);
}



