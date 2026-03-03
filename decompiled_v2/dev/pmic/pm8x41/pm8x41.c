/* Decompiled from stock aboot.bin — dev/pmic/pm8x41/pm8x41.c
 * 12 functions (12 matched)
 * Compare with: /tmp/lk-build/lk-c25/dev/pmic/pm8x41/pm8x41.c
 */

/* 0x8f62d17c | 120 bytes | pm8x41_reg_read | matched */
undefined4 pm8x41_reg_read(param_1)
undefined4 param_1;
{
  undefined1 local_1d;
  undefined1 uStack_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 *local_14;
  undefined1 local_10;
  int local_c;
  
  local_18 = (undefined1)param_1;
  local_19 = (undefined1)((uint)param_1 >> 8);
  local_c = iRam8f69d50c;
  local_14 = &local_1d;
  local_1a = (undefined1)((uint)param_1 >> 0x10);
  local_1d = 0;
  local_1b = 0;
  local_10 = 1;
  pmic_arb_read_cmd(&uStack_1c,&local_14);
  if (local_c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_1d);
}



/* 0x8f62d1f4 | 100 bytes | spmi_reg_read | matched */
undefined4 spmi_reg_read(param_1, param_2, param_3, param_4)
undefined1 param_1; undefined4 param_2; undefined4 param_3; undefined1 param_4;
{
  undefined1 uStack_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined4 local_14;
  undefined1 local_10;
  int local_c;
  
  local_18 = (undefined1)param_2;
  local_10 = 1;
  local_19 = (undefined1)((uint)param_2 >> 8);
  local_c = iRam8f69d50c;
  local_1b = param_4;
  local_1a = param_1;
  local_14 = param_3;
  pmic_arb_read_cmd(&uStack_1c,&local_14);
  if (local_c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f62d258 | 100 bytes | spmi_reg_read | matched */
undefined4 spmi_reg_read(param_1, param_2, param_3, param_4)
undefined1 param_1; undefined4 param_2; undefined4 param_3; undefined1 param_4;
{
  undefined1 uStack_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined4 local_14;
  undefined1 local_10;
  int local_c;
  
  local_18 = (undefined1)param_2;
  local_10 = 1;
  local_19 = (undefined1)((uint)param_2 >> 8);
  local_c = iRam8f69d50c;
  local_1b = param_4;
  local_1a = param_1;
  local_14 = param_3;
  pmic_arb_write_cmd(&uStack_1c,&local_14);
  if (local_c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f62d2bc | 116 bytes | pm8x41_reg_write | matched */
void pm8x41_reg_write(param_1, param_2)
undefined4 param_1; undefined1 param_2;
{
  undefined1 local_21 [5];
  undefined1 uStack_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 *local_14;
  undefined1 local_10;
  int local_c;
  
  local_18 = (undefined1)param_1;
  local_c = iRam8f69d50c;
  local_19 = (undefined1)((uint)param_1 >> 8);
  local_14 = local_21;
  local_1a = (undefined1)((uint)param_1 >> 0x10);
  local_10 = 1;
  local_1b = 0;
  local_21[0] = param_2;
  pmic_arb_write_cmd(&uStack_1c,&local_14);
  if (local_c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f62d330 | 80 bytes | pm8x41_set_boot_done | matched */
void pm8x41_set_boot_done()
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = pm8x41_reg_read(0x1642);
  if (iVar1 == iRam8f69d50c) {
    pm8x41_reg_write(0x1642,~((uint)~(iVar2 << 0x19) >> 0x19) & 0xff);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f62d380 | 228 bytes | pm8x41_gpio_config | matched */
void pm8x41_gpio_config(param_1, param_2)
int param_1; int * param_2;
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = iRam8f69d50c;
  iVar3 = (param_1 + 0xbf) * 0x100;
  iVar4 = iVar3 + 0x46;
  uVar2 = pm8x41_reg_read(iVar4);
  pm8x41_reg_write(iVar4,uVar2 & 0x7f);
  pm8x41_reg_write(iVar3 + 0x40,(param_2[6] | *param_2 << 4) & 0xff);
  pm8x41_reg_write(iVar3 + 0x42,(char)param_2[3]);
  pm8x41_reg_write(iVar3 + 0x41,(char)param_2[4]);
  if (*param_2 == 1) {
    pm8x41_reg_write(iVar3 + 0x45,(param_2[5] | param_2[1] << 4) & 0xff);
  }
  pm8x41_reg_write(iVar3 + 0x44,(param_2[7] & 1U) << 7);
  iVar3 = pm8x41_reg_read(iVar4);
  pm8x41_reg_write(iVar4,~((uint)~(iVar3 << 0x19) >> 0x19) & 0xff);
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f62d464 | 64 bytes | pm8x41_resin_status | matched */
undefined4 pm8x41_resin_status()
{
  int iVar1;
  uint uVar2;
  
  iVar1 = iRam8f69d50c;
  uVar2 = pm8x41_reg_read(0x810);
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2 & 2);
}




/* 0x8f62d4a4 | 64 bytes | pm8x41_get_pwrkey_is_pressed | matched */
undefined4 pm8x41_get_pwrkey_is_pressed()
{
  int iVar1;
  uint uVar2;
  
  iVar1 = iRam8f69d50c;
  uVar2 = pm8x41_reg_read(0x810);
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2 & 1);
}




/* 0x8f62d548 | 60 bytes | pm8x41_get_pon_reason | matched */
undefined4 pm8x41_get_pon_reason()
{
  if (true) {
    pm8x41_reg_read(0x808);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f62d584 | 144 bytes | pm8x41_enable_mpp | matched */
void pm8x41_enable_mpp(param_1, param_2)
int * param_1; uint param_2;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == (int *)0x0) {
    _panic();
  }
  if (iVar1 == iRam8f69d50c) {
    pm8x41_reg_write(*param_1 + 0x46 + (uint)bRam8f69d420 * 0x10000,(param_2 & 1) << 7);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f62d708 | 88 bytes | pm8x41_get_is_cold_boot | matched */
undefined4 pm8x41_get_is_cold_boot()
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = iRam8f69d50c;
  iVar2 = pm8x41_reg_read(0x80a);
  if (iVar2 == 0) {
    uVar3 = pm8x41_reg_read(0x80b);
    iVar2 = 1 - uVar3;
    if (1 < uVar3) {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = 0;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return 0;
}




/* 0x8f62d760 | 64 bytes | pm8x41_clear_pmic_watchdog | matched */
void pm8x41_clear_pmic_watchdog()
{
  if (true) {
    pm8x41_reg_write(0x857,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



