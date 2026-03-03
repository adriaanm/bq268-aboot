/* Decompiled from stock aboot.bin — platform/msm_shared/qgic.c
 * 4 functions (4 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/qgic.c
 */

/* 0x8f611528 | 196 bytes | qgic_dist_init | matched */
void qgic_dist_init()
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar2 = iRam8f69d50c;
  puVar4 = (uint *)0xb000800;
  do {
    uVar6 = *puVar4 | *puVar4 >> 0x10;
    uVar6 = uVar6 | uVar6 >> 8;
    if (uVar6 != 0) {
      uVar6 = uVar6 & 0xff;
      uVar6 = uVar6 | uVar6 << 8;
      uVar6 = uVar6 | uVar6 << 0x10;
      goto LAB_8f611570;
    }
    puVar4 = puVar4 + 1;
  } while (puVar4 != (uint *)0xb000820);
  uVar6 = 0;
LAB_8f611570:
  uRam0b000000 = 0;
  iVar3 = (uRam0b000004 & 0x1f) + 1;
  uVar1 = iVar3 * 0x20;
  if (iVar3 != 1) {
    uVar7 = 0x20;
    do {
      uVar5 = uVar7 & 0x3fffffff;
      uVar7 = uVar7 + 4;
      *(uint *)(uVar5 + 0xb000800) = uVar6;
    } while (uVar7 <= uVar1 && uVar1 - uVar7 != 0);
  }
  qgic_dist_config();
  uRam0b000000 = 1;
  if (iVar2 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}




/* 0x8f611638 | 64 bytes | qgic_read_iar | matched */
undefined4 qgic_read_iar()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f611670. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uRam0b00200c);
}



/* 0x8f611678 | 64 bytes | qgic_write_eoi | matched */
void qgic_write_eoi(param_1)
undefined4 param_1;
{
  code *UNRECOVERED_JUMPTABLE;
  
  uRam0b002010 = param_1;
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f6116b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f611878 | 272 bytes | qgic_dist_init | matched */
undefined4 qgic_dist_init(param_1)
uint param_1;
{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint local_30;
  uint uStack_2c;
  
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  lVar10 = __aeabi_uldivmod((int)((ulonglong)uRam8f688dcc * (ulonglong)param_1),
                        (int)((ulonglong)uRam8f688dcc * (ulonglong)param_1 >> 0x20),1000,0);
  iVar2 = iRam8f69d50c;
  uVar9 = qtimer_get_phy_timer_cnt();
  uVar4 = (uint)(uVar9 >> 0x20);
  uVar3 = (uint)uVar9;
  uVar1 = uVar9 + lVar10;
  uVar6 = (uint)uVar1;
  uVar7 = (uint)(uVar1 >> 0x20) & 0xffffff;
  bVar8 = uVar4 <= uVar7;
  if (uVar7 == uVar4) {
    bVar8 = uVar3 <= uVar6;
  }
  while (!bVar8) {
    uStack_2c = (uint)(uVar9 >> 0x20);
    local_30 = (uint)uVar9;
    bVar8 = uStack_2c <= uVar4;
    if (uVar4 == uStack_2c) {
      bVar8 = local_30 <= uVar3;
    }
    if (bVar8 && (uVar4 != uStack_2c || uVar3 != local_30)) break;
    uVar9 = qtimer_get_phy_timer_cnt();
    uVar5 = (uint)(uVar9 >> 0x20);
    bVar8 = uVar5 <= uVar7;
    if (uVar7 == uVar5) {
      bVar8 = (uint)uVar9 <= uVar6;
    }
  }
  while( true ) {
    uStack_2c = (uint)(uVar9 >> 0x20);
    local_30 = (uint)uVar9;
    bVar8 = uStack_2c <= uVar7;
    if (uVar7 == uStack_2c) {
      bVar8 = local_30 <= uVar6;
    }
    if (!bVar8 || uVar9 == (uVar1 & 0xffffffffffffff)) break;
    uVar9 = qtimer_get_phy_timer_cnt();
  }
  if (iVar2 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}



