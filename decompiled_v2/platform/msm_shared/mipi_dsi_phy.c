/* Decompiled from stock aboot.bin — platform/msm_shared/mipi_dsi_phy.c
 * 4 functions (4 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/mipi_dsi_phy.c
 */

/* 0x8f61f5d0 | 272 bytes | mdss_dsi_phy_20nm_init.isra.0 | matched */
undefined4 mdss_dsi_phy_20nm_init.isra.0(param_1, param_2, param_3)
undefined4 * param_1; uint * param_2; undefined4 * param_3;
{
  int iVar1;
  byte *pbVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  byte *pbVar7;
  
  iVar1 = iRam8f69d50c;
  if (*(char *)((int)param_1 + 0x127) == '\x01') {
    param_2[0x77] = 0x1d;
  }
  else {
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = param_1[4];
    param_3[6] = param_1[6];
    param_2[0x77] = 0;
    *param_3 = *param_1;
    DataMemoryBarrier(0xf);
  }
  pbVar7 = (byte *)((int)param_1 + 0xf9);
  iVar6 = 0;
  param_2[0x61] = param_1[0x33];
  param_2[0x75] = 0;
  puVar5 = param_2;
  do {
    pbVar2 = pbVar7;
    puVar3 = puVar5;
    do {
      pbVar2 = pbVar2 + 1;
      puVar4 = puVar3 + 1;
      *puVar3 = (uint)*pbVar2;
      DataMemoryBarrier(0xf);
      puVar3 = puVar4;
    } while (puVar4 != puVar5 + 9);
    iVar6 = iVar6 + 1;
    pbVar7 = pbVar7 + 9;
    puVar5 = puVar5 + 0x10;
  } while (iVar6 != 5);
  iVar6 = 0x140;
  do {
    *(undefined4 *)(iVar6 + (int)param_2) = param_1[7];
    DataMemoryBarrier(0xf);
    iVar6 = iVar6 + 4;
    param_1 = param_1 + 1;
  } while (iVar6 != 0x170);
  param_2[0x5d] = 0;
  DataMemoryBarrier(0xf);
  param_2[0x5c] = 0x7f;
  DataMemoryBarrier(0xf);
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}



/* 0x8f61f6e0 | 104 bytes | mdss_dsi_phy_sw_reset | matched */
void mdss_dsi_phy_sw_reset(param_1)
int param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  *(undefined4 *)(param_1 + 300) = 1;
  udelay(1000);
  DataMemoryBarrier(0xf);
  *(undefined4 *)(param_1 + 300) = 0;
  udelay(100);
  DataMemoryBarrier(0xf);
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f61fb20 | 104 bytes | mdss_dsi_phy_contention_detection | matched */
void mdss_dsi_phy_contention_detection(param_1, param_2)
int param_1; int param_2;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  if ((*(int *)(*(int *)(param_1 + 0x24) + 0x128) != 2) && (iVar2 = board_platform_id(), iVar2 != 5)) {
    *(undefined4 *)(param_2 + 0x188) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xd0);
    DataMemoryBarrier(0xf);
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f61fb88 | 224 bytes | mdss_dsi_phy_init | matched */
void mdss_dsi_phy_init(param_1)
int param_1;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x128);
  if (iVar3 == 1) {
    uVar2 = mdss_dsi_phy_20nm_init.isra.0(*(int *)(param_1 + 0x24),*(undefined4 *)(param_1 + 100),
                         *(undefined4 *)(param_1 + 0x70));
    if (*(char *)(param_1 + 0x53) != '\0') {
      if (iVar1 == iRam8f69d50c) {
        mdss_dsi_phy_20nm_init.isra.0(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x6c),
                     *(undefined4 *)(param_1 + 0x70));
        return;
      }
      goto LAB_8f61fc64;
    }
  }
  else if (iVar3 == 2) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8f61f8c4(param_1,*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),
                         *(undefined4 *)(param_1 + 0x70));
    if (*(char *)(param_1 + 0x53) != '\0') {
      if (iVar1 == iRam8f69d50c) {
        FUN_8f61f8c4(param_1,*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),
                     *(undefined4 *)(param_1 + 0x70));
        return;
      }
      goto LAB_8f61fc64;
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
LAB_8f61fc64:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



