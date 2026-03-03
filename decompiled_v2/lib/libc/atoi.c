/* Decompiled from stock aboot.bin — lib/libc/atoi.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libc/atoi.c
 */

/* 0x8f62ec88 | 112 bytes | hexval | matched */
undefined4 hexval(param_1)
int param_1;
{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = param_1 - 0x30;
  if (9 < (uVar1 & 0xff)) {
    if ((param_1 - 0x61U & 0xff) < 6) {
      uVar1 = param_1 - 0x57;
    }
    else if ((param_1 - 0x41U & 0xff) < 6) {
      uVar1 = param_1 - 0x37;
    }
    else {
      uVar1 = 0;
    }
  }
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x8f62ecf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return 0;
}



