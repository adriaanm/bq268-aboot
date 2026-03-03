/* Decompiled from stock aboot.bin — dev/vib/vibrator.c
 * 3 functions (3 matched)
 * Compare with: /tmp/lk-build/lk-c25/dev/vib/vibrator.c
 */

/* 0x8f62e268 | 100 bytes | vib_timer_func | matched */
void vib_timer_func()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  timer_cancel(0x8f69d428);
  if (iRam8f680b80 == 0) {
    pm_vib_turn_off();
    iRam8f680b80 = 1;
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(1);
}




/* 0x8f62e304 | 164 bytes | vib_timed_turn_on | matched */
void vib_timed_turn_on(param_1)
undefined4 param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (iRam8f680b80 == 0) {
    if (true) {
      _dprintf(s_vibrator_already_turn_on_8f65d444);
      return;
    }
  }
  else {
    pm_vib_turn_on();
    iRam8f680b80 = 0;
    timer_initialize(0x8f69d428);
    if (iVar1 == iRam8f69d50c) {
      timer_set_oneshot(0x8f69d428,param_1,vib_timer_func,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f62e3a8 | 92 bytes | wait_vib_timeout | matched */
void wait_vib_timeout()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  while (iRam8f680b80 == 0) {
    thread_sleep(0x32);
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}




