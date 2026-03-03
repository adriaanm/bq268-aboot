/* Decompiled from stock aboot.bin — include/kernel/thread.h
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/include/kernel/thread.h
 */

/* 0x8f622e90 | 136 bytes | thread_exit | matched */
void thread_exit(param_1)
undefined4 param_1;
{
  int iVar1;
  
  iRam8f673d1c = iRam8f673d1c + 1;
  if (iRam8f673d1c == 1) {
    arch_disable_ints();
  }
  iVar1 = iRam8f69ddb4;
  *(undefined4 *)(iRam8f69ddb4 + 0x40) = param_1;
  *(undefined1 *)(iVar1 + 0x18) = 5;
  dpc_queue(thread_cleanup_dpc,iVar1,1);
  FUN_8f622c34();
  _panic();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}




