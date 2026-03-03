/* Decompiled from stock aboot.bin — lib/libc/string/strnlen.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libc/string/strnlen.c
 */

/* 0x8f630364 | 140 bytes | strnlen | matched */
undefined4 strnlen(param_1, param_2)
char * param_1; int param_2;
{
  int iVar1;
  char *pcVar2;
  
  if ((param_2 == 0) || (*param_1 == '\0')) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    pcVar2 = param_1;
    do {
      pcVar2 = pcVar2 + 1;
      if (param_2 + -1 == iVar1) {
        iVar1 = (int)pcVar2 - (int)param_1;
        goto LAB_8f6303c4;
      }
      iVar1 = iVar1 + 1;
    } while (*pcVar2 != '\0');
    iVar1 = (int)pcVar2 - (int)param_1;
  }
LAB_8f6303c4:
  if (true) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}



