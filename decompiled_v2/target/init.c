/* Decompiled from stock aboot.bin — target/init.c
 * 6 functions (6 matched)
 * Compare with: /tmp/lk-build/lk-c25/target/init.c
 */

/* 0x8f621988 | 56 bytes | target_battery_soc_ok | matched */
undefined4 target_battery_soc_ok()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f6219b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0x80);
}




/* 0x8f621ccc | 104 bytes | target_get_vb_version | matched */
undefined4 target_get_vb_version()
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  if (iRam8f673d10 == -1) {
    iVar2 = partition_get_index(s__keymaster_8f65508b + 1);
    if (iVar2 == -1) {
      iRam8f673d10 = 1;
    }
    else {
      iRam8f673d10 = 2;
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f621d34 | 76 bytes | is_vb_le_enabled | matched */
undefined4 is_vb_le_enabled()
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = iRam8f69d50c;
  iVar2 = board_platform_id();
  uVar3 = uRam8f690000;
  if (iVar2 != 0x130) {
    uVar3 = 0;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}




/* 0x8f621db8 | 176 bytes | target_battery_is_present | matched */
undefined4 target_battery_is_present()
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = iRam8f69d50c;
  iVar2 = target_get_pmic();
  if (iVar2 - 1U < 0x13) {
    uVar3 = 1 << (iVar2 - 1U & 0xff);
    if ((uVar3 & 0x50200) != 0) {
      iVar2 = FUN_8f621b14();
      uVar3 = 0;
      if (iVar2 != 0) {
        iVar2 = pm8x41_reg_read(0x21208);
        uVar3 = (uint)(iVar2 << 0x11) >> 0x18;
      }
      goto LAB_8f621e1c;
    }
    if ((uVar3 & 0x1401) != 0) {
      iVar2 = pm8x41_reg_read(0x1208);
      uVar3 = (uint)(iVar2 << 0x11) >> 0x18;
      goto LAB_8f621e1c;
    }
  }
  _dprintf(s_ERROR__Couldn_t_get_the_pmic_typ_8f65aa9c);
  uVar3 = 0;
LAB_8f621e1c:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}




/* 0x8f621e68 | 212 bytes | target_get_battery_voltage | matched */
undefined4 target_get_battery_voltage()
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int local_18;
  int local_14;
  
  local_18 = 0;
  local_14 = iRam8f69d50c;
  iVar2 = target_get_pmic();
  if (iVar2 - 1U < 0x13) {
    uVar1 = 1 << (iVar2 - 1U & 0xff);
    if ((uVar1 & 0x50200) != 0) {
      iVar3 = FUN_8f621b14();
      iVar2 = local_18;
      if (iVar3 != 0) {
        iVar2 = pm_fg_usr_get_vbat(1,&local_18);
        if (iVar2 == 0) {
          iVar2 = local_18 * 1000;
        }
        else {
          _dprintf(s_ERROR__Get_battery_voltage_faile_8f65aac0);
          iVar2 = local_18;
        }
      }
      goto LAB_8f621ed4;
    }
    if ((uVar1 & 0x1401) != 0) {
      iVar2 = pm8x41_get_batt_voltage();
      goto LAB_8f621ed4;
    }
  }
  _dprintf(s_ERROR__Couldn_t_get_the_pmic_typ_8f65aa9c);
  iVar2 = local_18;
LAB_8f621ed4:
  if (local_14 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return 0;
}




/* 0x8f621f3c | 92 bytes | target_battery_soc_ok | matched */
void target_battery_soc_ok()
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar1 = iRam8f69d50c;
  iVar2 = target_battery_is_present();
  if (iVar2 == 0) {
    uVar3 = 1;
  }
  else {
    uVar4 = target_get_battery_voltage(iVar2);
    if (uVar4 < 3200000) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}




