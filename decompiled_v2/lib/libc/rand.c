/* Decompiled from stock aboot.bin — lib/libc/rand.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libc/rand.c
 */

/* 0x8f62fb44 | 80 bytes | rand | matched */
undefined4 rand()
{
  code *UNRECOVERED_JUMPTABLE;
  
  iRam8f680b84 = iRam8f680b84 * 0x3039 + 0x11;
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f62fb8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



