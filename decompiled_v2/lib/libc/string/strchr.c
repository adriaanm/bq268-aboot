/* Decompiled from stock aboot.bin — lib/libc/string/strchr.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libc/string/strchr.c
 */

/* 0x8f62fedc | 124 bytes | strchr | matched */
undefined4 strchr(param_1, param_2)
char * param_1; char param_2;
{
  if (*param_1 != param_2) {
    if (*param_1 == '\0') {
      param_1 = (char *)0x0;
    }
    else {
      do {
        param_1 = param_1 + 1;
        if (*param_1 == param_2) goto LAB_8f62ff2c;
      } while (*param_1 != '\0');
      param_1 = (char *)0x0;
    }
  }
LAB_8f62ff2c:
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return 0;
}



