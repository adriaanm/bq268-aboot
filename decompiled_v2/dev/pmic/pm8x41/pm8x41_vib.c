/* Decompiled from stock aboot.bin — dev/pmic/pm8x41/pm8x41_vib.c
 * 2 functions (2 matched)
 * Compare with: /tmp/lk-build/lk-c25/dev/pmic/pm8x41/pm8x41_vib.c
 */

/* 0x8f62da98 | 120 bytes | pm_vib_turn_on | matched */
void pm_vib_turn_on()
{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  uVar2 = pm8x41_reg_read(0x1c041);
  pm8x41_reg_write(0x1c041,uVar2 & 0xe0 | 0x16);
  iVar3 = pm8x41_reg_read(0x1c046);
  if (iVar1 == iRam8f69d50c) {
    pm8x41_reg_write(0x1c046,~((uint)~(iVar3 << 0x19) >> 0x19) & 0xff);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f62db10 | 80 bytes | pm_vib_turn_off | matched */
void pm_vib_turn_off()
{
  int iVar1;
  uint uVar2;
  
  iVar1 = iRam8f69d50c;
  uVar2 = pm8x41_reg_read(0x1c046);
  if (iVar1 == iRam8f69d50c) {
    pm8x41_reg_write(0x1c046,uVar2 & 0x7f);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



