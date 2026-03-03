/* Decompiled from stock aboot.bin — platform/msm_shared/mmc_wrapper.c
 * 10 functions (9 matched + 1 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/mmc_wrapper.c
 */

/* 0x8f60e718 | 60 bytes | FUN_8f60e718 | unmatched */
undefined4 FUN_8f60e718()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f60e74c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0,0);
}




/* 0x8f60e78c | 84 bytes | mmc_get_psn | matched */
undefined4 mmc_get_psn()
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = iRam8f69d50c;
  iVar2 = platform_boot_dev_isemmc();
  if (iVar2 == 0) {
    board_platform_id();
    uVar3 = bam_interrupt_handler();
  }
  else {
    iVar2 = board_platform_id();
    uVar3 = *(undefined4 *)(iVar2 + 0x90);
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}




/* 0x8f60e7e0 | 84 bytes | mmc_get_device_capacity | matched */
undefined4 mmc_get_device_capacity()
{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar1 = iRam8f69d50c;
  iVar2 = platform_boot_dev_isemmc();
  if (iVar2 == 0) {
    board_platform_id();
    uVar3 = FUN_8f60e718();
  }
  else {
    iVar2 = board_platform_id();
    uVar3 = *(undefined8 *)(iVar2 + 0x48);
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
}




/* 0x8f60e834 | 84 bytes | mmc_get_device_blocksize | matched */
undefined4 mmc_get_device_blocksize()
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = iRam8f69d50c;
  iVar2 = platform_boot_dev_isemmc();
  if (iVar2 == 0) {
    board_platform_id();
    uVar3 = bam_interrupt_handler();
  }
  else {
    iVar2 = board_platform_id();
    uVar3 = *(undefined4 *)(iVar2 + 0x40);
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}



/* 0x8f60e888 | 572 bytes | mmc_write | matched */
undefined4 mmc_write(param_1, param_2, param_3, param_4)
uint param_1; int param_2; uint param_3; int param_4;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r1;
  int extraout_r2;
  int extraout_r3;
  undefined4 uVar6;
  bool bVar7;
  undefined8 uVar8;
  
  iVar1 = iRam8f69d50c;
  uVar2 = board_platform_id();
  iVar3 = mmc_get_device_blocksize();
  __aeabi_uldivmod(param_1,param_2,iVar3,0);
  if (extraout_r2 != 0 || extraout_r3 != 0) {
    _panic();
  }
  __aeabi_uidivmod(param_3,iVar3);
  if (extraout_r1 != 0) {
    param_3 = -iVar3 & (param_3 - 1) + iVar3;
  }
  arch_clean_invalidate_cache_range(param_4,param_3);
  iVar4 = platform_boot_dev_isemmc();
  if (iVar4 == 0) {
    uVar8 = __udivsi3(param_3,iVar3);
    uVar8 = bam_interrupt_handler(uVar2,(int)((ulonglong)uVar8 >> 0x20),param_1,param_2,param_4,(int)uVar8);
    if ((int)uVar8 != 0) {
      _dprintf(s_Error__UFS_write_failed_writing_t_8f6566a8,(int)((ulonglong)uVar8 >> 0x20),
                   param_1,param_2);
      iVar4 = 1;
      goto LAB_8f60e9c8;
    }
  }
  else {
    if (0x1fffe00 < param_3) {
      uVar5 = __udivsi3(0x1fffe00,iVar3);
      do {
        uVar8 = __aeabi_uldivmod(param_1,param_2,iVar3,0);
        uVar6 = (undefined4)uVar8;
        iVar4 = mmc_sdhci_write(uVar2,param_4,uVar6,(int)((ulonglong)uVar8 >> 0x20),uVar5);
        if (iVar4 != 0) goto LAB_8f60e9b0;
        bVar7 = 0xfe0001ff < param_1;
        param_1 = param_1 + 0x1fffe00;
        param_3 = param_3 + 0xfe000200;
        param_2 = param_2 + (uint)bVar7;
        param_4 = param_4 + 0x1fffe00;
      } while (0x1fffe00 < param_3);
    }
    if (param_3 != 0) {
      uVar8 = __aeabi_uldivmod(param_1,param_2,iVar3,0);
      uVar6 = (undefined4)uVar8;
      uVar5 = __udivsi3(param_3,iVar3);
      iVar4 = mmc_sdhci_write(uVar2,param_4,uVar6,(int)((ulonglong)uVar8 >> 0x20),uVar5);
      if (iVar4 != 0) {
LAB_8f60e9b0:
        _dprintf(s_Failed_Writing_block____x_8f65668c,uVar6);
      }
      goto LAB_8f60e9c8;
    }
  }
  iVar4 = 0;
LAB_8f60e9c8:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}



/* 0x8f60eac4 | 620 bytes | mmc_read | matched */
undefined4 mmc_read(param_1, param_2, param_3, param_4)
uint param_1; int param_2; int param_3; uint param_4;
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r1;
  int extraout_r2;
  int extraout_r3;
  undefined4 uVar6;
  bool bVar7;
  undefined8 uVar8;
  
  iVar1 = iRam8f69d50c;
  uVar2 = board_platform_id();
  uVar3 = mmc_get_device_blocksize();
  __aeabi_uldivmod(param_1,param_2,uVar3,0);
  if (extraout_r2 != 0 || extraout_r3 != 0) {
    _panic();
  }
  __aeabi_uidivmod(param_4,uVar3);
  if (extraout_r1 != 0) {
    _panic();
  }
  arch_clean_invalidate_cache_range(param_3,param_4);
  iVar4 = platform_boot_dev_isemmc();
  if (iVar4 == 0) {
    iVar4 = param_3;
    uVar8 = __udivsi3(param_4,uVar3);
    uVar8 = bam_interrupt_handler(uVar2,(int)((ulonglong)uVar8 >> 0x20),param_1,param_2,iVar4,(int)uVar8);
    iVar4 = (int)uVar8;
    if (iVar4 != 0) {
      _dprintf(s_Error__UFS_read_failed_writing_t_8f656710,(int)((ulonglong)uVar8 >> 0x20),
                   param_1,param_2);
    }
    arch_invalidate_cache_range(param_3,param_4);
  }
  else {
    if (0x1fffe00 < param_4) {
      uVar5 = __udivsi3(0x1fffe00,uVar3);
      do {
        uVar8 = __aeabi_uldivmod(param_1,param_2,uVar3,0);
        uVar6 = (undefined4)uVar8;
        iVar4 = mmc_sdhci_read(uVar2,param_3,uVar6,(int)((ulonglong)uVar8 >> 0x20),uVar5);
        if (iVar4 != 0) goto LAB_8f60ebe0;
        bVar7 = 0xfe0001ff < param_1;
        param_1 = param_1 + 0x1fffe00;
        param_4 = param_4 + 0xfe000200;
        param_2 = param_2 + (uint)bVar7;
        param_3 = param_3 + 0x1fffe00;
      } while (0x1fffe00 < param_4);
    }
    if (param_4 == 0) {
      iVar4 = 0;
    }
    else {
      uVar8 = __aeabi_uldivmod(param_1,param_2,uVar3,0);
      uVar6 = (undefined4)uVar8;
      uVar3 = __udivsi3(param_4,uVar3);
      iVar4 = mmc_sdhci_read(uVar2,param_3,uVar6,(int)((ulonglong)uVar8 >> 0x20),uVar3);
      if (iVar4 != 0) {
LAB_8f60ebe0:
        _dprintf(s_Failed_Reading_block____x_8f6566f4,uVar6);
      }
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}




/* 0x8f60ed30 | 80 bytes | mmc_page_size | matched */
undefined4 mmc_page_size()
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = platform_boot_dev_isemmc();
  if (iVar2 == 0) {
    board_platform_id(0);
    bam_interrupt_handler();
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f60ed80 | 76 bytes | mmc_set_lun | matched */
void mmc_set_lun(param_1)
undefined1 param_1;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = iRam8f69d50c;
  iVar3 = board_platform_id();
  iVar4 = platform_boot_dev_isemmc();
  iVar2 = iRam8f69d50c;
  if (iVar4 == 0) {
    *(undefined1 *)(iVar3 + 9) = param_1;
  }
  if (iVar1 == iVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f60edcc | 76 bytes | mmc_get_lun | matched */
undefined4 mmc_get_lun()
{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = iRam8f69d50c;
  iVar3 = board_platform_id();
  iVar4 = platform_boot_dev_isemmc();
  if (iVar4 == 0) {
    uVar2 = *(undefined1 *)(iVar3 + 9);
  }
  else {
    uVar2 = 0;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f60ee18 | 276 bytes | mmc_write_protect | matched */
undefined4 mmc_write_protect(param_1, param_2)
undefined4 param_1; undefined1 param_2;
{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  longlong lVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  
  iVar2 = iRam8f69d50c;
  iVar3 = board_platform_id();
  uVar4 = mmc_get_device_blocksize();
  iVar5 = platform_boot_dev_isemmc();
  uVar6 = 0;
  if (iVar5 != 0) {
    uVar6 = partition_get_index(param_1);
    lVar8 = partition_get_offset();
    if (lVar8 == 0) {
      uVar6 = 1;
    }
    else {
      uVar9 = partition_get_size(uVar6);
      uVar10 = __aeabi_uldivmod((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar4,0);
      iVar7 = (int)(uVar10 >> 0x20);
      iVar5 = partition_read_only(uVar6);
      if ((iVar5 == 0) || (iVar7 != 0 || *(uint *)(iVar3 + 0x44) <= (uint)uVar10)) {
        lVar1 = (ulonglong)uVar4 * (uVar10 & 0xffffffff);
        iVar5 = (int)lVar1;
        iVar7 = uVar4 * iVar7 + (int)((ulonglong)lVar1 >> 0x20);
      }
      else {
        iVar5 = *(uint *)(iVar3 + 0x44) * uVar4;
        iVar7 = 0;
      }
      uVar6 = __aeabi_uldivmod((int)lVar8,(int)((ulonglong)lVar8 >> 0x20),uVar4,0);
      uVar6 = mmc_set_clr_power_on_wp_user(iVar3,uVar6,iVar5,iVar7,param_2);
    }
  }
  if (iVar2 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return 0;
}




