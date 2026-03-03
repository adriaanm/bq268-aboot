/* Decompiled from stock aboot.bin — platform/msm_shared/menu_keys_detect.c
 * 3 functions (3 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/menu_keys_detect.c
 */

/* 0x8f610558 | 120 bytes | is_key_pressed | matched */
undefined4 is_key_pressed(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = iRam8f69d50c;
  iVar2 = (**(code **)(param_1 * 8 + -0x7098c5ec))();
  uVar4 = 0;
  if (iVar2 != 0) {
    iVar2 = 10;
    do {
      iVar3 = (**(code **)(param_1 * 8 + -0x7098c5ec))();
      if (iVar3 == 0) break;
      thread_sleep(100);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    uVar4 = 1;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return 0;
}




/* 0x8f6105d0 | 140 bytes | keys_detect_init | matched */
void keys_detect_init()
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  while (((iVar2 = (*pcRam8f673a14)(), iVar2 != 0 || (iVar2 = (*pcRam8f673a1c)(), iVar2 != 0)) ||
         (iVar2 = (*pcRam8f673a24)(), iVar2 != 0))) {
    thread_sleep(0x32);
  }
  uRam8f688d4c = clock_lib2_branc[...]();
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f61065c | 360 bytes | select_msg_keys_detect | matched */
void select_msg_keys_detect(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  iVar3 = param_1 + 0x58;
  msg_lock_init();
  keys_detect_init();
  while( true ) {
    iVar2 = is_key_pressed(0);
    if (iVar2 == 0) {
      iVar2 = is_key_pressed(1);
      if (iVar2 == 0) {
        iVar2 = is_key_pressed(2);
        if (iVar2 != 0) {
          mutex_acquire(iVar3);
          ((code *)(&PTR_LAB_8f657768)[*(int *)(param_1 + 0x44) * 3])(param_1);
          mutex_release(iVar3);
        }
      }
      else {
        mutex_acquire(iVar3);
        ((code *)(&PTR_LAB_8f657764)[*(int *)(param_1 + 0x44) * 3])(param_1);
        mutex_release(iVar3);
      }
    }
    else {
      mutex_acquire(iVar3);
      ((code *)(&PTR_LAB_8f657760)[*(int *)(param_1 + 0x44) * 3])(param_1);
      mutex_release(iVar3);
    }
    mutex_acquire(iVar3);
    if ((*(int *)(param_1 + 0x48) != 0) &&
       (iVar2 = clock_lib2_branc[...](), *(uint *)(param_1 + 0x48) < (uint)(iVar2 - iRam8f688d4c))) break;
    if (*(int *)(param_1 + 0x4c) != 0) goto LAB_8f610758;
    mutex_release(iVar3);
    thread_sleep(0x32);
  }
  *(undefined4 *)(param_1 + 0x4c) = 1;
LAB_8f610758:
  *(undefined4 *)(param_1 + 0x50) = 1;
  mutex_release(iVar3);
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




