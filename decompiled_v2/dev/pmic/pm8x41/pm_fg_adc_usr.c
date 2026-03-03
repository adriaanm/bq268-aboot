/* Decompiled from stock aboot.bin — dev/pmic/pm8x41/pm_fg_adc_usr.c
 * 6 functions (6 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/dev/pmic/pm8x41/pm_fg_adc_usr.c
 */

/* 0x8f62dd0c | 128 bytes | FUN_8f62dd0c | unmatched */
undefined4 FUN_8f62dd0c(param_1, param_2)
undefined4 param_1; uint param_2;
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = iRam8f69d50c;
  puVar2 = (undefined4 *)FUN_8f62e21c();
  if (puVar2 != (undefined4 *)0x0) {
    pm8x41_get_is_co[...](*(undefined4 *)*puVar2,
                 (*(short **)(puVar2[1] + 0xc))[0xd] + **(short **)(puVar2[1] + 0xc),0x80,
                 (param_2 & 1) << 7,0);
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f62de14 | 136 bytes | FUN_8f62de14 | unmatched */
undefined4 FUN_8f62de14(param_1, param_2)
undefined4 param_1; uint * param_2;
{
  undefined4 *puVar1;
  byte local_15;
  int local_14;
  
  local_15 = 0;
  local_14 = iRam8f69d50c;
  puVar1 = (undefined4 *)FUN_8f62e21c();
  if (puVar1 != (undefined4 *)0x0) {
    FUN_8f62dbe0(*(undefined4 *)*puVar1,
                 (*(short **)(puVar1[1] + 0xc))[0x10] + **(short **)(puVar1[1] + 0xc),0x80,&local_15
                 ,0);
    *param_2 = (uint)local_15;
  }
  if (local_14 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f62de9c | 236 bytes | FUN_8f62de9c | unmatched */
undefined4 FUN_8f62de9c(param_1, param_2)
undefined4 param_1; int * param_2;
{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  short *psVar6;
  int iVar7;
  char local_26;
  char local_25;
  int local_24;
  
  local_26 = '\0';
  local_25 = '\0';
  local_24 = iRam8f69d50c;
  puVar4 = (undefined4 *)FUN_8f62e21c();
  *param_2 = 0;
  if (puVar4 == (undefined4 *)0x0) {
    uVar5 = 0x17;
  }
  else {
    iVar7 = 3;
    psVar6 = *(short **)(puVar4[1] + 0xc);
    sVar1 = *psVar6;
    sVar2 = psVar6[0x12];
    sVar3 = psVar6[0x14];
    while( true ) {
      pm8x41_resin_status(*(undefined4 *)*puVar4,sVar1 + sVar2,&local_25,0);
      uVar5 = pm8x41_resin_status(*(undefined4 *)*puVar4,sVar1 + sVar3,&local_26,0);
      if (local_25 == local_26) break;
      if (iVar7 == 1) {
        iVar7 = 0;
        uVar5 = 0x7d;
        goto LAB_8f62df54;
      }
      iVar7 = iVar7 + -1;
    }
    iVar7 = (short)local_25 * 0x27;
LAB_8f62df54:
    *param_2 = iVar7;
  }
  if (local_24 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return 0;
}



/* 0x8f62df88 | 132 bytes | FUN_8f62df88 | unmatched */
undefined4 FUN_8f62df88(param_1, param_2)
undefined4 param_1; int * param_2;
{
  undefined4 *puVar1;
  char local_15;
  int local_14;
  
  local_15 = '\0';
  local_14 = iRam8f69d50c;
  puVar1 = (undefined4 *)FUN_8f62e21c();
  if (puVar1 != (undefined4 *)0x0) {
    pm8x41_resin_status(*(undefined4 *)*puVar1,
                 (*(short **)(puVar1[1] + 0xc))[0x1d] + **(short **)(puVar1[1] + 0xc),&local_15,0);
    *param_2 = (int)local_15;
  }
  if (local_14 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f62e00c | 168 bytes | FUN_8f62e00c | unmatched */
undefined4 FUN_8f62e00c(param_1, param_2)
undefined4 param_1; uint * param_2;
{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int local_20;
  int local_1c;
  
  local_20 = 0;
  local_1c = iRam8f69d50c;
  uVar1 = FUN_8f62de9c(param_1,&local_20);
  if (iRam8f69d424 == 0) {
    uVar2 = FUN_8f62df88(param_1,0x8f69d424);
    uVar1 = (uVar2 | uVar1) & 0xff;
  }
  uVar2 = (local_20 + 2) * (iRam8f69d424 + 400);
  bVar3 = local_1c == iRam8f69d50c;
  *param_2 = uVar2 / 400;
  if (bVar3) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar1,uVar2 * 0x51eb851f);
}



/* 0x8f62e0b4 | 256 bytes | FUN_8f62e0b4 | unmatched */
undefined4 FUN_8f62e0b4(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  uint uVar1;
  uint uVar2;
  short sVar3;
  int local_24;
  int local_20;
  int local_1c;
  
  local_20 = 0;
  local_24 = 0;
  local_1c = iRam8f69d50c;
  FUN_8f62e1b4();
  uVar1 = pm_fg_adc_usr_ge[...](param_1,&local_20);
  if ((uVar1 == 0) && ((local_20 != 0 || (uVar1 = FUN_8f62dd0c(param_1,1), uVar1 == 0)))) {
    uVar1 = FUN_8f62de14(param_1,&local_24);
    sVar3 = 2000;
    do {
      if (local_24 != 0) break;
      sVar3 = sVar3 + -1;
      clk_disable(1000);
      uVar2 = FUN_8f62de14(param_1,&local_24);
      uVar1 = (uVar2 | uVar1) & 0xff;
    } while (sVar3 != 0);
    if ((uVar1 == 0) && (local_24 != 0)) {
      uVar1 = FUN_8f62e00c(param_1,param_2);
    }
  }
  if (local_1c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return 0;
}



