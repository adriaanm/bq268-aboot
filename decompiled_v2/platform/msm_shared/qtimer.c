/* Decompiled from stock aboot.bin — platform/msm_shared/qtimer.c
 * 2 functions (2 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/qtimer.c
 */

/* 0x8f6118cc | 88 bytes | udelay | matched */
void udelay(param_1)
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
  uint uStack_30;
  uint uStack_2c;
  
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  lVar10 = __aeabi_uldivmod((int)((ulonglong)uRam8f688dcc * (ulonglong)param_1),
                        (int)((ulonglong)uRam8f688dcc * (ulonglong)param_1 >> 0x20),1000000,0);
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
    uStack_30 = (uint)uVar9;
    bVar8 = uStack_2c <= uVar4;
    if (uVar4 == uStack_2c) {
      bVar8 = uStack_30 <= uVar3;
    }
    if (bVar8 && (uVar4 != uStack_2c || uVar3 != uStack_30)) break;
    uVar9 = qtimer_get_phy_timer_cnt();
    uVar5 = (uint)(uVar9 >> 0x20);
    bVar8 = uVar5 <= uVar7;
    if (uVar7 == uVar5) {
      bVar8 = (uint)uVar9 <= uVar6;
    }
  }
  while( true ) {
    uStack_2c = (uint)(uVar9 >> 0x20);
    uStack_30 = (uint)uVar9;
    bVar8 = uStack_2c <= uVar7;
    if (uVar7 == uStack_2c) {
      bVar8 = uStack_30 <= uVar6;
    }
    if (!bVar8 || uVar9 == (uVar1 & 0xffffffffffffff)) break;
    uVar9 = qtimer_get_phy_timer_cnt();
  }
  if (iVar2 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}




/* 0x8f611d14 | 144 bytes | delay | matched */
void delay(param_1)
uint param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  *(int *)(((param_1 >> 5) + 0x2c00040) * 4) = 1 << (param_1 & 0x1f);
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}



