/* Decompiled from stock aboot.bin — app/app.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/app/app.c
 */

/* 0x8f623f2c | 68 bytes | app_thread_entry | matched */
void app_thread_entry(param_1)
int param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  (**(code **)(param_1 + 8))(param_1,0);
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




