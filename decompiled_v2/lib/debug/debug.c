/* Decompiled from stock aboot.bin — lib/debug/debug.c
 * 7 functions (6 matched + 1 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/lib/debug/debug.c
 */

/* 0x8f62e404 | 156 bytes | FUN_8f62e404 | unmatched */
void FUN_8f62e404()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  iRam8f673d1c = iRam8f673d1c + 1;
  if (iRam8f673d1c == 1) {
    arch_disable_ints();
  }
  if (iVar1 == iRam8f69d50c) {
    app_info_LHASH_COMP();
    _dprintf(s_HALT__reboot_into_dload_mode____8f6540e0);
    reboot_device(0xf0000001);
    _dprintf(s_HALT__spinning_forever____8f654104);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f62e460 | 140 bytes | dump_frame | matched */
void dump_frame(param_1)
undefined4 param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  iRam8f673d1c = iRam8f673d1c + 1;
  if (iRam8f673d1c == 1) {
    arch_disable_ints();
  }
  dump_fault_frame(param_1);
  iRam8f673d1c = iRam8f673d1c + -1;
  if (iRam8f673d1c == 0) {
    if (iVar1 == iRam8f69d50c) {
      arch_enable_ints();
      return;
    }
  }
  else if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f62e4ec | 196 bytes | _dprintf | matched */
undefined4 _dprintf(param_1, param_2, param_3, param_4)
undefined4 param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4;
{
  undefined4 uVar1;
  char *pcVar2;
  char local_134;
  char local_133 [15];
  char local_124;
  char local_123 [255];
  int local_24;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_24 = iRam8f69d50c;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  uVar1 = clock_lib2_branc[...]();
  BIO_snprintf(&local_134,0xd,0x8f65d460,uVar1);
  if (local_134 != '\0') {
    pcVar2 = &local_134;
    do {
      ERR_put_error();
      pcVar2 = pcVar2 + 1;
    } while (*pcVar2 != '\0');
  }
  uVar1 = vsnprintf(&local_124,0x100,param_1,&uStack_c,&uStack_c);
  if (local_124 != '\0') {
    pcVar2 = &local_124;
    do {
      ERR_put_error();
      pcVar2 = pcVar2 + 1;
    } while (*pcVar2 != '\0');
  }
  if (local_24 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return 0;
}



/* 0x8f62e5b0 | 112 bytes | _dvprintf | matched */
void _dvprintf(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  undefined4 uVar1;
  char *pcVar2;
  char local_114;
  char local_113 [255];
  int local_14;
  
  local_14 = iRam8f69d50c;
  uVar1 = vsnprintf(&local_114,0x100,param_1,param_2);
  if (local_114 != '\0') {
    pcVar2 = &local_114;
    do {
      ERR_put_error();
      pcVar2 = pcVar2 + 1;
    } while (*pcVar2 != '\0');
  }
  if (local_14 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}



/* 0x8f62e620 | 136 bytes | _panic | matched */
undefined4 _panic(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  _dprintf(s_panic__frame__p___8f65d468,&stack0xfffffff0);
  dump_frame(&stack0xfffffff0);
  _dprintf(s_panic__caller__p___8f65d47c,param_1);
  _dvprintf(param_2);
  FUN_8f62e404();
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f62e6a8 | 44 bytes | __stack_chk_fail | matched */
void __stack_chk_fail()
{
  _panic();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* 0x8f62e6d4 | 228 bytes | hexdump | matched */
void hexdump(param_1, param_2)
int param_1; uint param_2;
{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar2 = iRam8f69d50c;
  if (param_2 != 0) {
    uVar6 = 0;
    iVar5 = param_1;
    do {
      iVar4 = 0;
      printf(0x8f65d4ac,iVar5);
      printf(s__08x__08x__08x__08x___8f65d4b8,*(undefined4 *)(param_1 + uVar6),
                   *(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8),
                   *(undefined4 *)(iVar5 + 0xc));
      do {
        while( true ) {
          uVar1 = *(undefined1 *)(iVar4 + iVar5);
          iVar3 = isalpha(uVar1);
          if (iVar3 != 0) break;
          iVar4 = iVar4 + 1;
          printf(s_reset_device_info_called__8f65b720 + 0x18);
          if (iVar4 == 0x10) goto LAB_8f62e780;
        }
        iVar4 = iVar4 + 1;
        printf(0x8f65d4d0,uVar1);
      } while (iVar4 != 0x10);
LAB_8f62e780:
      uVar6 = uVar6 + 0x10;
      iVar5 = iVar5 + 0x10;
      printf(0x8f65d4d4);
    } while (uVar6 < param_2);
  }
  if (iVar2 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



