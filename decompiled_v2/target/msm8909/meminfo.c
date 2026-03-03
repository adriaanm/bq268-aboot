/* Decompiled from stock aboot.bin — target/msm8909/meminfo.c
 * 3 functions (3 matched)
 * Compare with: /tmp/lk-build/lk-c25/target/msm8909/meminfo.c
 */

/* 0x8f6013c8 | 256 bytes | target_dev_tree_mem | matched */
undefined4 target_dev_tree_mem(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_6c [16];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_48;
  int local_40;
  int local_24;
  
  local_24 = iRam8f69d50c;
  iVar1 = smem_ram_ptable_init_v1();
  if (iVar1 == 0) {
    _panic();
  }
  iVar1 = board_hardware_id();
  if (iVar1 != 0) {
    iVar3 = 0;
    do {
      smem_get_ram_ptable_entry(auStack_6c,iVar3);
      if (((local_48 == 0xe) && (local_40 == 1)) &&
         (iVar2 = dev_tree_add_mem_info(param_1,param_2,local_5c,local_58,local_54,local_50), iVar2 != 0)) {
        _dprintf(s_Failed_to_add_secondary_banks_me_8f653208);
        goto LAB_8f601480;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != iVar1);
  }
  iVar2 = 0;
LAB_8f601480:
  if (local_24 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}




/* 0x8f6014c8 | 60 bytes | target_get_scratch_address | matched */
undefined4 target_get_scratch_address()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f6014fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0x90100000);
}




/* 0x8f601504 | 56 bytes | target_get_max_flash_size | matched */
undefined4 target_get_max_flash_size()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f601534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0xfa00000);
}



