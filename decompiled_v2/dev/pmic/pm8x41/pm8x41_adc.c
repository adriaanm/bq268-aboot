/* Decompiled from stock aboot.bin — dev/pmic/pm8x41/pm8x41_adc.c
 * 3 functions (3 matched)
 * Compare with: /tmp/lk-build/lk-c25/dev/pmic/pm8x41/pm8x41_adc.c
 */

/* 0x8f62d7a0 | 296 bytes | adc_configure | matched */
undefined4 adc_configure(param_1)
int * param_1;
{
  int iVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  
  iVar1 = iRam8f69d50c;
  pm8x41_reg_write(*param_1 + 0x40,(*(byte *)(param_1 + 1) & 0x1f) << 3);
  pm8x41_reg_write(*param_1 + 0x48,*(undefined1 *)((int)param_1 + 6));
  pm8x41_reg_write(*param_1 + 0x50,(*(byte *)(param_1 + 2) & 0x3f) << 2);
  pm8x41_reg_write(*param_1 + 0x51,*(undefined1 *)((int)param_1 + 9));
  pm8x41_reg_write(*param_1 + 0x5a,*(undefined1 *)((int)param_1 + 10));
  pm8x41_reg_write(*param_1 + 0x46,0x80);
  pm8x41_reg_write(*param_1 + 0x52,0x80);
  while (uVar4 = pm8x41_reg_read(*param_1 + 8), (uVar4 & 3) != 1) {
    udelay(10);
  }
  sVar2 = pm8x41_reg_read(*param_1 + 0x61);
  uVar3 = pm8x41_reg_read(*param_1 + 0x60);
  uVar3 = uVar3 | sVar2 << 8;
  uVar5 = uVar3;
  if (0xa7ff < uVar3) {
    uVar5 = 0xa800;
  }
  if (uVar3 < 0x6000) {
    uVar5 = 0x6000;
  }
  pm8x41_reg_write(*param_1 + 0x46,0x7f);
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}



/* 0x8f62d8c8 | 380 bytes | pm8x41_adc_channel_read | matched */
undefined4 pm8x41_adc_channel_read(param_1)
uint param_1;
{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_30;
  char local_2c;
  undefined2 local_2a;
  char local_28;
  char local_27;
  char local_26;
  int local_24;
  
  local_24 = iRam8f69d50c;
  puVar2 = (undefined4 *)0x8f680ae4;
  do {
    puVar6 = puVar2;
    if (*(ushort *)((int)puVar6 + 6) == param_1) break;
    puVar2 = puVar6 + 3;
  } while (puVar6 + 3 != (undefined4 *)0x8f680b14);
  iVar3 = adc_configure(puVar6);
  cVar1 = *(char *)((int)puVar6 + 0xb);
  if (cVar1 == '\0') {
    local_30 = *puVar6;
    local_2a = 10;
    local_28 = 1;
    local_2c = cVar1;
    local_27 = cVar1;
    local_26 = cVar1;
    iVar4 = adc_configure(&local_30);
    local_30 = *puVar6;
    local_28 = '\x01';
    local_2a = 9;
    local_2c = cVar1;
    local_27 = cVar1;
    local_26 = cVar1;
    iVar5 = adc_configure(&local_30);
    iVar4 = __divsi3(0x98968,iVar4 - iVar5);
    iVar4 = ((iVar3 - iVar5) * iVar4 + 0x98968) * 3;
  }
  else if (cVar1 == '\x01') {
    local_30 = *puVar6;
    local_2a = 0xf;
    local_2c = 0;
    local_27 = 0;
    local_26 = 0;
    local_28 = cVar1;
    iVar4 = adc_configure(&local_30);
    local_30 = *puVar6;
    local_2c = '\0';
    local_2a = 0xe;
    local_27 = '\0';
    local_26 = '\0';
    local_28 = cVar1;
    iVar5 = adc_configure(&local_30);
    iVar4 = __divsi3(1800000,iVar4 - iVar5);
    iVar4 = (iVar3 - iVar5) * iVar4;
  }
  else {
    iVar4 = 0;
  }
  if (local_24 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return 0;
}




/* 0x8f62da44 | 84 bytes | pm8x41_get_batt_voltage | matched */
undefined4 pm8x41_get_batt_voltage()
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = pm8x41_adc_channel_read(6);
  if (iVar2 == 0) {
    _dprintf(s_Error_getting_battery_Voltage_8f65d384);
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}




