/* Decompiled from stock aboot.bin — platform/msm_shared/spmi.c
 * 6 functions (5 matched + 1 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/spmi.c
 */

/* 0x8f612f40 | 284 bytes | read_rdata_into_array | matched */
void read_rdata_into_array()
{
  int iVar1;
  int iVar2;
  undefined4 unaff_lr = 0;
  
  iVar1 = iRam8f69d50c;
  platform_detect();
  ERR_put_error(0x8f673a9c);
  iVar2 = iRam8f69d50c;
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (false) {
switchD_8f6005fc_caseD_f6:
    _dprintf(s_Platform_type___u_is_not_support_8f652ed4);
    _panic(unaff_lr,s_ASSERT_FAILED_at___s__d____s_8f652e98,s_target_msm8909_init_c_8f652eb8,
                 0x203,s_card_size_sec__gt__0_8f654640 + 0x10);
  }
  else {
    switch(uRam8f673a9c) {
    case 0xf5:
    case 0x102:
    case 0x103:
    case 0x113:
    case 300:
      uRam8f673ab8 = 0;
      break;
    default:
      goto switchD_8f6005fc_caseD_f6;
    case 0x104:
    case 0x105:
    case 0x106:
      uRam8f673ab8 = 5;
      break;
    case 0x109:
    case 0x12d:
      if ((iRam8f673aac == 8) && (iRam8f673ab0 == 10 || iRam8f673ab0 == 0xd)) {
        uRam8f673ab8 = 0xb;
      }
      else {
        uRam8f673ab8 = 1;
      }
    }
  }
  if (iVar2 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x8f613018 | 192 bytes | write_wdata_from_array | matched */
void write_wdata_from_array(param_1, param_2, param_3, param_4)
int param_1; int param_2; uint param_3; byte * param_4;
{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uStack_38;
  uint local_34 [4];
  int local_24;
  
  iVar2 = iRam8f69d50c;
  uVar7 = (uint)*param_4;
  puVar5 = &uStack_38;
  local_34[0] = uRam8f658150;
  local_34[1] = uRam8f658154;
  local_34[2] = uRam8f658158;
  local_34[3] = uRam8f65815c;
  local_24 = iRam8f69d50c;
  if (uVar7 < param_3) {
    uVar6 = 0;
    do {
      uVar3 = uVar7 + 1;
      bVar1 = *(byte *)(param_1 + uVar7);
      puVar5 = puVar5 + 1;
      uVar4 = *puVar5;
      uVar7 = uVar3 & 0xff;
      *param_4 = (byte)uVar3;
      uVar6 = uVar6 | (uint)bVar1 << (uVar4 & 0xff);
      if (param_3 <= uVar7) break;
    } while (puVar5 != local_34 + 3);
  }
  else {
    uVar6 = 0;
  }
  *(uint *)(iRam8f688df8 * 0x8000 + 0x2400010 + param_2 * 4) = uVar6;
  if (iVar2 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f6130d8 | 192 bytes | FUN_8f6130d8 | unmatched */
void FUN_8f6130d8(param_1, param_2, param_3, param_4)
int param_1; int param_2; uint param_3; byte * param_4;
{
  uint *puVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  uint local_40 [4];
  uint local_30;
  int local_2c;
  
  iVar3 = iRam8f69d50c;
  local_40[0] = *puRam8f613198;
  local_40[1] = puRam8f613198[1];
  local_40[2] = puRam8f613198[2];
  local_40[3] = puRam8f613198[3];
  iVar6 = 0;
  local_2c = iRam8f69d50c;
  bVar5 = *param_4;
  uVar4 = *(uint *)(iRam8f688df8 * 0x8000 + 0x2c00018 + param_2 * 4);
  local_30 = puRam8f613198[4];
  do {
    if (param_3 <= bVar5) break;
    puVar1 = local_40 + iVar6;
    pbVar2 = (byte *)((int)&local_30 + iVar6);
    iVar6 = iVar6 + 1;
    *(char *)(param_1 + (uint)bVar5) = (char)((uVar4 & *puVar1) >> (uint)*pbVar2);
    bVar5 = *param_4 + 1;
    *param_4 = bVar5;
  } while (iVar6 != 4);
  if (iVar3 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f61319c | 304 bytes | spmi_init | matched */
void spmi_init(param_1, param_2)
undefined4 param_1; undefined4 param_2;
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  
  iVar3 = iRam8f69d50c;
  uRam8f688df0 = uRam0200f000;
  iRam8f688e00 = target_battery_soc_ok();
  uVar4 = param_2;
  uVar5 = param_1;
  if (0x2000ffff < uRam8f688df0) {
    iRam8f688e04 = malloc(0x1000);
    if (iRam8f688e04 == 0) {
      _panic();
    }
    iVar2 = iRam8f688e04;
    iVar1 = iRam8f688e00;
    uVar4 = uRam8f688df4;
    uVar5 = uRam8f688df8;
    if (iRam8f688e00 != 0) {
      iVar7 = 0;
      piVar6 = (int *)0x200f800;
      do {
        *(char *)(iVar2 + ((uint)(*piVar6 << 0x10) >> 0x18 | ((uint)(*piVar6 << 0xc) >> 0x1c) << 8))
             = (char)iVar7;
        iVar7 = iVar7 + 1;
        piVar6 = piVar6 + 1;
        uVar4 = uRam8f688df4;
        uVar5 = uRam8f688df8;
      } while (iVar7 != iVar1);
    }
  }
  uRam8f688df8 = uVar5;
  uRam8f688df4 = uVar4;
  uRam8f688dfc = 1;
  if (iVar3 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x8f6132cc | 364 bytes | pmic_arb_write_cmd | matched */
void pmic_arb_write_cmd(param_1, param_2)
undefined1 * param_1; undefined4 * param_2;
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint local_20;
  int local_1c;
  
  uVar3 = uRam8f688df8;
  local_1c = iRam8f69d50c;
  local_20 = 0;
  if (uRam8f688df0 < 0x20010000) {
    iVar1 = uRam8f688df8 * 0x8000;
    *(undefined4 *)(iVar1 + 0x2400004) = 0;
    if (param_1 == (undefined1 *)0x0) {
      _dprintf(s_PMIC_arbiter_error__no_command_p_8f65819c);
      uVar3 = 1;
      goto LAB_8f6133d0;
    }
  }
  else {
    uVar3 = (uint)*(byte *)(iRam8f688e04 + (uint)CONCAT11(param_1[2],param_1[3]));
    iVar1 = uVar3 * 0x8000;
    uRam8f688df8 = uVar3;
    *(undefined4 *)(iVar1 + 0x2400004) = 0;
  }
  write_wdata_from_array(*param_2,0,*(undefined1 *)(param_2 + 1),&local_20);
  uVar2 = (uint)*(byte *)(param_2 + 1);
  if (local_20 < uVar2) {
    write_wdata_from_array(*param_2,1,uVar2,&local_20);
    uVar2 = (uint)*(byte *)(param_2 + 1);
  }
  param_1[5] = (char)(uVar2 - 1);
  *param_1 = 0;
  *(uint *)((uVar3 + 0x480) * 0x8000) =
       (uint)(byte)param_1[1] << 0x1a | (uint)(byte)param_1[4] << 4 | uVar2 - 1 & 0xff;
  do {
  } while (*(uint *)(iVar1 + 0x2400008) == 0);
  uVar3 = *(uint *)(iVar1 + 0x2400008) ^ 1;
  if (uVar3 != 0) {
    _dprintf(s_SPMI_write_command_failure__cmd__8f6581c8,*param_1,uVar3);
  }
LAB_8f6133d0:
  if (local_1c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}



/* 0x8f613438 | 364 bytes | pmic_arb_read_cmd | matched */
void pmic_arb_read_cmd(param_1, param_2)
undefined1 * param_1; undefined4 * param_2;
{
  int iVar1;
  char cVar2;
  uint uVar3;
  byte local_15;
  int local_14;
  
  local_15 = 0;
  local_14 = iRam8f69d50c;
  if (0x2000ffff < uRam8f688df0) {
    uRam8f688df8 = (uint)*(byte *)(iRam8f688e04 + (uint)CONCAT11(param_1[2],param_1[3]));
  }
  iVar1 = uRam8f688df8 * 0x8000;
  *(undefined4 *)(iVar1 + 0x2c00004) = 0;
  cVar2 = *(char *)(param_2 + 1);
  *param_1 = 1;
  param_1[5] = cVar2 - 1U;
  *(uint *)(iVar1 + 0x2c00000) =
       (uint)(byte)param_1[4] << 4 | (uint)(byte)param_1[1] << 0x1a | 0x8000000 |
       (uint)(byte)(cVar2 - 1U);
  do {
  } while (*(uint *)(iVar1 + 0x2c00008) == 0);
  uVar3 = *(uint *)(iVar1 + 0x2c00008) ^ 1;
  if (uVar3 == 0) {
    FUN_8f6130d8(*param_2,0,*(undefined1 *)(param_2 + 1),&local_15);
    if (local_15 < *(byte *)(param_2 + 1)) {
      FUN_8f6130d8(*param_2,1,*(byte *)(param_2 + 1),&local_15);
      if (local_15 < *(byte *)(param_2 + 1)) {
        FUN_8f6130d8(*param_2,2,*(byte *)(param_2 + 1),&local_15);
        goto LAB_8f613504;
      }
    }
    uVar3 = 0;
  }
  else {
    _dprintf(s_SPMI_read_command_failure__cmd_i_8f658200,*param_1,uVar3);
  }
LAB_8f613504:
  if (local_14 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}




