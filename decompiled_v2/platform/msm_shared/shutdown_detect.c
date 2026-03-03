/* Decompiled from stock aboot.bin — platform/msm_shared/shutdown_detect.c
 * 4 functions (3 matched + 1 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/shutdown_detect.c
 */

/* 0x8f61ab70 | 376 bytes | FUN_8f61ab70 | unmatched */
void FUN_8f61ab70(param_1)
undefined4 * param_1;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uRam8f68b110 = param_1[2];
  uRam8f68b0f8 = *param_1;
  uRam8f68b0fc = param_1[1];
  uRam8f68b170 = *(undefined1 *)(param_1 + 7);
  uRam8f68b12a = *(undefined1 *)((int)param_1 + 0x1d);
  uRam8f68b119 = 1;
  uRam8f68b124 = (undefined2)param_1[5];
  uRam8f68b11c = crypto_allocate_fifo();
  uRam8f68b12e = *(undefined1 *)((int)param_1 + 0x1f);
  uRam8f68b142 = *(undefined1 *)((int)param_1 + 0x1e);
  uRam8f68b131 = 0;
  uRam8f68b13c = (undefined2)param_1[6];
  uRam8f68b134 = crypto_allocate_fifo();
  uRam8f68b146 = *(undefined1 *)(param_1 + 8);
  uRam8f68b160 = 0x8000;
  uRam8f68b164 = param_1[3];
  uRam8f68b168 = 0x7fc0;
  uVar2 = lcm(0x40,0x40);
  iVar3 = memalign(uVar2,0x80);
  if (iVar3 == 0) {
    _dprintf(s_Could_not_allocate_output_dump_b_8f65951c);
  }
  iRam8f68b10c = iVar3;
  iVar3 = memalign(0x40,param_1[4] * 0x10 + 0x3fU & 0xffffffc0);
  if (iVar3 == 0) {
    _dprintf(s_Could_not_allocate_ce_array_buff_8f659544);
  }
  iRam8f68b100 = iVar3;
  uRam8f68b104 = 0;
  uRam8f68b108 = 0;
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f61abb4 | 204 bytes | shutdown_detect | matched */
void shutdown_detect()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  crypto_write_reg(0x8f68b110,iRam8f68b0f8 + 0x100,0,2);
  bam_pipe_reset(0x8f68b110,0);
  bam_pipe_reset(0x8f68b110,1);
  app_info_LHASH_COMP(uRam8f68b10c);
  app_info_LHASH_COMP(uRam8f68b100);
  app_info_LHASH_COMP(uRam8f68b11c);
  if (iVar1 == iRam8f69d50c) {
    app_info_LHASH_COMP(uRam8f68b134);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f61ae40 | 144 bytes | long_press_pwrkey_timer_func | matched */
void long_press_pwrkey_timer_func(param_1)
undefined4 param_1;
{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  uVar2 = platform_get_sclk_count();
  if (uVar2 < 0x4001) {
    iVar3 = pm8x41_get_pwrkey_is_pressed();
    if (iVar3 == 0) {
      shutdown_device();
    }
    else {
      timer_set_oneshot(param_1,0x32,long_press_pwrkey_timer_func,0);
    }
  }
  else {
    timer_cancel(param_1);
    uRam8f68b190 = 1;
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(1);
}




/* 0x8f61aed0 | 228 bytes | shutdown_detect | matched */
void shutdown_detect()
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = iRam8f69d50c;
  iVar2 = pm8x41_get_pon_reason();
  iVar3 = pm8x41_get_is_cold_boot();
  if ((iVar3 != 0) && (iVar2 == 0x80)) {
    iVar2 = pm8x41_get_pwrkey_is_pressed();
    if (iVar2 == 0) {
      shutdown_device();
    }
    timer_initialize(0x8f68b174);
    timer_set_oneshot(0x8f68b174,0,long_press_pwrkey_timer_func,0);
    while (iRam8f68b190 == 0) {
      uVar4 = platform_get_sclk_count();
      if (0x4000 < uVar4) {
        if (iVar1 == iRam8f69d50c) {
          timer_cancel(0x8f68b174);
          return;
        }
        goto LAB_8f61afb0;
      }
      thread_sleep(1);
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
LAB_8f61afb0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



