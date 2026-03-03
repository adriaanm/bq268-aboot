/* Decompiled from stock aboot.bin — lib/libc/string/memscpy.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libc/string/memscpy.c
 */

/* 0x8f62fe8c | 80 bytes | memscpy | matched */
void memscpy(param_1, param_2, param_3, param_4)
undefined4 param_1; uint param_2; undefined4 param_3; uint param_4;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (param_2 <= param_4) {
    param_4 = param_2;
  }
  memmove(param_1,param_3,param_4);
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_4);
}



