/* Decompiled from stock aboot.bin — kernel/main.c
 * 3 functions (3 matched)
 * Compare with: /tmp/lk-build/lk-c25/kernel/main.c
 */

/* 0x8f6227bc | 72 bytes | bootstrap2 | matched */
void bootstrap2()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  ERR_put_error();
  ERR_put_error();
  FUN_8f60103c();
  FUN_8f623f70();
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f622804 | 228 bytes | kmain | matched */
void kmain()
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  thread_init_early();
  arch_early_init();
  fdt_first_proper[...]();
  target_volume_up();
  bs_set_timestamp(0);
  puVar2 = (undefined4 *)&DAT_8f680c4c;
  if (false) {
    do {
      puVar3 = puVar2 + 1;
      ((code *)*puVar2)();
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)&DAT_8f680c4c);
  }
  heap_init();
  uRam8f69d50c = get_canary();
  ERR_put_error();
  dpc_init();
  FUN_8f623ed4();
  iVar1 = thread_create(s_bootstrap2_8f65ab0c,bootstrap2,0,0x10,0x2000);
  if (iVar1 == 0) {
    _panic();
  }
  thread_resume(iVar1);
  iRam8f673d1c = iRam8f673d1c + -1;
  if (iRam8f673d1c == 0) goto LAB_8f6228cc;
  do {
    thread_become_idle();
LAB_8f6228cc:
    arch_enable_ints();
  } while( true );
}



/* 0x8f6228e8 | 164 bytes | kmain | matched */
void kmain(param_1)
undefined4 * param_1;
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  *param_1 = 0x6d757478;
  param_1[1] = 0;
  iVar2 = iRam8f69d50c;
  param_1[2] = 0;
  iVar3 = iRam8f69d50c;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  param_1[3] = 0x77616974;
  iVar1 = iRam8f69d50c;
  param_1[5] = param_1 + 4;
  param_1[4] = param_1 + 4;
  param_1[6] = 0;
  if (iVar3 == iVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



