/* Decompiled from stock aboot.bin — lib/libc/ctype.c
 * 6 functions (6 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libc/ctype.c
 */

/* 0x8f62ee34 | 80 bytes | isspace | matched */
undefined4 isspace(param_1)
int param_1;
{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 0x20) {
    uVar1 = 1;
  }
  else if (param_1 - 9U < 5) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f62ee7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar1);
}



/* 0x8f62ee84 | 68 bytes | isupper | matched */
undefined4 isupper(param_1)
int param_1;
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1 - 0x41U < 0x1a);
  }
                    /* WARNING: Could not recover jumptable at 0x8f62eec0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return 0;
}



/* 0x8f62eec8 | 68 bytes | isdigit | matched */
undefined4 isdigit(param_1)
int param_1;
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1 - 0x30U < 10);
  }
                    /* WARNING: Could not recover jumptable at 0x8f62ef04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return 0;
}



/* 0x8f62ef0c | 72 bytes | isalpha | matched */
undefined4 isalpha(param_1)
uint param_1;
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail((param_1 & 0xffffffdf) - 0x41 < 0x1a);
  }
                    /* WARNING: Could not recover jumptable at 0x8f62ef4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return 0;
}



/* 0x8f62ef54 | 88 bytes | isxdigit | matched */
undefined4 isxdigit(param_1)
uint param_1;
{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 - 0x30 < 10) {
    uVar1 = 1;
  }
  else if ((param_1 & 0xffffffdf) - 0x41 < 6) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f62efa4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar1);
}



/* 0x8f62efac | 64 bytes | tolower | matched */
undefined4 tolower(param_1)
int param_1;
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 - 0x41U < 0x1a) {
    param_1 = param_1 + 0x20;
  }
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f62efe4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1);
}



