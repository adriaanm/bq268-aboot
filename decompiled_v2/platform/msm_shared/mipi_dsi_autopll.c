/* Decompiled from stock aboot.bin — platform/msm_shared/mipi_dsi_autopll.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/mipi_dsi_autopll.c
 */

/* 0x8f61fc68 | 1156 bytes | mdss_dsi_auto_pll_config | matched */
void mdss_dsi_auto_pll_config(param_1, param_2, param_3)
uint * param_1; undefined4 param_2; int param_3;
{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  uint extraout_r2_01;
  int iVar7;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int extraout_r3_01;
  uint uVar8;
  bool bVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 uVar12;
  uint local_58;
  uint local_48;
  int local_40;
  int iStack_3c;
  uint local_38;
  
  iVar2 = iRam8f69d50c;
  uVar8 = *(uint *)(param_3 + 0x14);
  iVar7 = 0;
  do {
    if (uVar8 <= *(uint *)(iVar7 * 8 + -0x709a5c80)) {
      bVar1 = *(byte *)(iVar7 * 8 + -0x709a5c7c);
      bVar9 = uVar8 % 19200000 != 0;
      if (bVar9) {
        local_38 = 0;
        __aeabi_uldivmod(uVar8,0,38400000,0);
        uVar12 = __aeabi_uldivmod(extraout_r2_01 << 0x10,extraout_r3_01 << 0x10 | extraout_r2_01 >> 0x10
                              ,38400000,0);
        uVar5 = __aeabi_uldivmod(uVar8,0,38400000,0);
        local_58 = (uint)uVar12 & 0xff;
        uVar4 = (uint)uVar12 >> 8 | (int)((ulonglong)uVar12 >> 0x20) << 0x18;
        local_48 = (uVar5 & 0x3f) - 1;
      }
      else {
        local_58 = 0;
        uVar4 = __aeabi_uldivmod(uVar8,0,19200000,0);
        local_48 = 0;
        local_38 = (uVar4 & 0x3f) - 1 | 0x20;
        uVar4 = 0;
      }
      iVar7 = *(int *)(param_3 + 0x38);
      lVar10 = (ulonglong)*(uint *)(param_3 + 0x3c) * (ulonglong)uVar8;
      lVar10 = __aeabi_uldivmod((int)lVar10,(int)((ulonglong)lVar10 >> 0x20),1000000,0);
      uVar6 = (uint)((ulonglong)lVar10 >> 0x20);
      uVar5 = (uint)lVar10;
      if (*(int *)(param_3 + 0x34) == 0) {
        iStack_3c = uVar6 + (uVar8 < uVar5);
      }
      else {
        uVar5 = (uint)((byte)((ulonglong)lVar10 >> 0x20) & 1) << 0x1f | uVar5 >> 1;
        iStack_3c = (uVar6 >> 1) + (uint)(uVar8 < uVar5);
      }
      iStack_3c = -iStack_3c;
      local_40 = uVar8 - uVar5;
      mdss_dsi_phy_sw_reset(param_2);
      param_1[0xb] = (uint)bVar1;
      param_1[0xc] = 0x70;
      param_1[0xd] = 0x15;
      param_1[2] = 2;
      param_1[1] = (uint)*(byte *)(param_3 + 0x29);
      param_1[9] = 3;
      param_1[10] = (uint)*(byte *)(param_3 + 0x2a);
      param_1[0x1e] = 0x2b;
      param_1[0x1f] = 0x66;
      param_1[0x19] = 5;
      if (*(int *)(param_3 + 0x30) == 0) {
        param_1[0xf] = local_48;
        param_1[0x10] = local_58;
        param_1[0x11] = uVar4;
      }
      else {
        uVar5 = iVar7 * 0x13;
        uVar4 = uVar5 >> 1;
        lVar11 = __aeabi_uldivmod(uVar4 + 19200000,0xfedb07ff < uVar4,uVar5,0);
        uVar4 = __aeabi_uldivmod((int)(lVar10 << 0x10),(int)((ulonglong)lVar10 >> 0x10),
                             (int)(lVar11 * 38400000),(int)((ulonglong)(lVar11 * 38400000) >> 0x20))
        ;
        __aeabi_uldivmod(local_40,iStack_3c,38400000,0);
        uVar12 = __aeabi_uldivmod(extraout_r2 << 0x10,extraout_r3 << 0x10 | extraout_r2 >> 0x10,38400000
                              ,0);
        iVar7 = __aeabi_uldivmod(local_40,iStack_3c,38400000,0);
        param_1[0xf] = iVar7 - 1;
        param_1[0x10] = (uint)uVar12 & 0xff;
        param_1[0x11] = (uint)uVar12 >> 8 | (int)((ulonglong)uVar12 >> 0x20) << 0x18;
        param_1[0x13] = 0x12;
        param_1[0x14] = uVar4 & 0xff;
        param_1[0x15] = uVar4 >> 8 & 3;
        param_1[0x16] = (uint)lVar11;
      }
      param_1[0x12] = 0;
      iVar7 = *(int *)(param_3 + 0x18);
      uVar3 = 0;
      if (iVar7 == 0) {
        iVar7 = 10;
      }
      udelay(iVar7);
      *param_1 = (uint)bVar9;
      param_1[5] = 0;
      param_1[3] = 0x71;
      param_1[4] = (uint)*(byte *)(param_3 + 0x28);
      param_1[0xe] = local_38;
      param_1[0x1b] = 10;
      param_1[0x21] = 0x30;
      param_1[0x22] = 0;
      param_1[0x23] = 0x60;
      param_1[0x24] = 0;
      __aeabi_uldivmod(uVar8,0,256000000,0);
      uVar4 = __aeabi_uldivmod(extraout_r2_00,extraout_r3_00,1000000,0);
      param_1[0x25] = uVar4;
      uVar8 = __aeabi_uldivmod(uVar8,0,256000000,0);
      param_1[0x26] = uVar8;
      param_1[0x27] = 0x20;
      goto LAB_8f61fcc4;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 10);
  uVar3 = 0xffffffff;
LAB_8f61fcc4:
  if (iVar2 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}




