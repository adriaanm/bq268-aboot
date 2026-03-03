/* Decompiled from stock aboot.bin — platform/msm_shared/crc32.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/crc32.c
 */

/* 0x8f609558 | 100 bytes | crc32 | matched */
undefined4 crc32(param_1, param_2, param_3)
undefined4 param_1; int param_2; int param_3;
{
  if (param_3 != 0) {
    param_3 = param_2 + param_3;
    do {
      param_2 = param_2 + 1;
    } while (param_2 != param_3);
  }
  if (true) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




