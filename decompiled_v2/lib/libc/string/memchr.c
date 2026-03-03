/* Decompiled from stock aboot.bin — lib/libc/string/memchr.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libc/string/memchr.c
 */

/* 0x8f62fd78 | 128 bytes | memchr | matched */
undefined4 memchr(param_1, param_2, param_3)
char * param_1; char param_2; int param_3;
{
  char *pcVar1;
  
  if (param_3 == 0) {
    param_1 = (char *)0x0;
  }
  else if (*param_1 != param_2) {
    pcVar1 = param_1 + param_3;
    do {
      param_1 = param_1 + 1;
      if (param_1 == pcVar1) {
        param_1 = (char *)0x0;
        break;
      }
    } while (*param_1 != param_2);
  }
  if (true) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1);
}



