/* Decompiled from stock aboot.bin — dev/pmic/pmi8994/pm_comm_spmi_lite.c
 * 4 functions (4 matched)
 * Compare with: /tmp/lk-build/lk-c25/dev/pmic/pmi8994/pm_comm_spmi_lite.c
 */

/* 0x8f62d614 | 140 bytes | pm_comm_read_byte | matched */
void pm_comm_read_byte(param_1)
int * param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == (int *)0x0) {
    _panic();
  }
  if (iVar1 == iRam8f69d50c) {
    pm8x41_reg_write(*param_1 + 0x40 + (uint)bRam8f69d420 * 0x10000,*(byte *)((int)param_1 + 5) | 0x60);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f62db60 | 128 bytes | pm_comm_read_byte | matched */
undefined4 pm_comm_read_byte(param_1, param_2, param_3, param_4)
undefined4 param_1; uint param_2; undefined4 param_3; undefined4 param_4;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = iRam8f69d50c;
  iVar2 = board_platform_id();
  if ((iVar2 == 1) && (param_2 < 0x10000)) {
    iVar2 = spmi_reg_read(param_1,param_2 & 0xffff,param_3,param_4);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 9;
    }
  }
  else {
    uVar3 = 9;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}



/* 0x8f62dbe0 | 104 bytes | pm_comm_read_byte_mask | matched */
void pm_comm_read_byte_mask(param_1, param_2, param_3, param_4, param_5)
undefined4 param_1; undefined2 param_2; byte param_3; byte * param_4; undefined1 param_5;
{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  iVar1 = iRam8f69d50c;
  cVar2 = spmi_reg_read(param_1,param_2,param_4,param_5);
  if (cVar2 == '\0') {
    *param_4 = param_3 & *param_4;
    uVar3 = 0;
  }
  else {
    uVar3 = 9;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}



/* 0x8f62dc48 | 196 bytes | pm_comm_write_byte_mask | matched */
void pm_comm_write_byte_mask(param_1, param_2, param_3, param_4, param_5)
undefined4 param_1; uint param_2; byte param_3; byte param_4; undefined1 param_5;
{
  int iVar1;
  undefined4 uVar2;
  byte local_25;
  int local_24;
  
  local_24 = iRam8f69d50c;
  local_25 = 0;
  iVar1 = board_platform_id();
  if ((iVar1 == 1) && (param_2 < 0x10000)) {
    iVar1 = spmi_reg_read(param_1,param_2 & 0xffff,&local_25,param_5);
    if (iVar1 == 0) {
      local_25 = local_25 & ~param_3 | param_3 & param_4;
      iVar1 = spmi_reg_read(param_1,param_2 & 0xffff,&local_25,param_5);
      if (iVar1 != 0) goto LAB_8f62dc88;
    }
    uVar2 = 0;
  }
  else {
LAB_8f62dc88:
    uVar2 = 9;
  }
  if (local_24 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



