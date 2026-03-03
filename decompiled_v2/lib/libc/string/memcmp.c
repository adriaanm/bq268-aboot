/* Decompiled from stock aboot.bin — lib/libc/string/memcmp.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libc/string/memcmp.c
 */

/* 0x8f62fdf8 | 148 bytes | memcmp | matched */
undefined4 memcmp(param_1, param_2, param_3)
char * param_1; char * param_2; int param_3;
{
  int iVar1;
  char *pcVar2;
  
  if (param_3 == 0) {
    iVar1 = 0;
  }
  else if ((char)(*param_1 - *param_2) == '\0') {
    pcVar2 = param_1 + param_3 + -1;
    do {
      if (param_1 == pcVar2) {
        iVar1 = 0;
        goto LAB_8f62fe58;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while ((char)(*param_1 - *param_2) == '\0');
    iVar1 = (int)(char)(*param_1 - *param_2);
  }
  else {
    iVar1 = (int)(char)(*param_1 - *param_2);
  }
LAB_8f62fe58:
  if (true) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}



