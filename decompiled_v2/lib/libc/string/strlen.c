/* Decompiled from stock aboot.bin — lib/libc/string/strlen.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libc/string/strlen.c
 */

/* 0x8f63015c | 96 bytes | strlen | matched */
undefined4 strlen(param_1)
char * param_1;
{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*param_1 == '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    do {
      param_1 = param_1 + 1;
      iVar1 = iVar1 + 1;
    } while (*param_1 != '\0');
  }
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f6301ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}



