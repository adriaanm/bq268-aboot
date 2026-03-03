/* Decompiled from stock aboot.bin — platform/msm_shared/mdp3.c
 * 8 functions (8 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/mdp3.c
 */

/* 0x8f61d694 | 180 bytes | mdp3_get_panic_lut_cfg | matched */
undefined4 mdp3_get_panic_lut_cfg(param_1)
int param_1;
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  param_1 = param_1 * 8;
  if (param_1 < 0) {
    param_1 = param_1 + 0x1ff;
  }
  uVar5 = (param_1 >> 9) + 1;
  uVar6 = uVar5 >> 1;
  if ((uVar5 & 1) != 0) {
    uVar6 = uVar6 + 1;
  }
  if (uVar6 == 0) {
    uVar5 = 0;
    uVar4 = 0xffffffff;
  }
  else {
    uVar1 = 1;
    uVar4 = 0;
    uVar5 = 0;
    uVar2 = 0;
    do {
      uVar4 = uVar4 | 1 << (uVar2 & 0xff);
      uVar3 = uVar2 + 1;
      uVar5 = uVar5 | 1 << (uVar1 & 0xff) | 1 << ((uVar2 & 0x7f) << 1);
      uVar1 = uVar1 + 2;
      uVar2 = uVar3;
    } while (uVar3 != uVar6);
    uVar4 = ~uVar4;
  }
  if (true) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5,uVar4);
}



/* 0x8f61d748 | 640 bytes | mdp_dsi_video_config | matched */
undefined4 mdp_dsi_video_config(param_1, param_2)
uint * param_1; undefined4 * param_2;
{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  
  iVar2 = iRam8f69d50c;
  iVar1 = iRam8f68b224;
  uVar3 = *param_1;
  uVar4 = mdp3_get_panic_lut_cfg(uVar3);
  iRam01af0008 = param_1[1] + param_1[0x1e] + 1 + param_1[0x1d];
  iRam01af0014 = uVar3 + param_1[0x1b] + 1 + param_1[0x1a];
  if (iVar1 - 5U < 2) {
    iRam01af0014 = iRam01af0014 + (param_1[0x1c] - 1);
    iRam01af0008 = iRam01af0008 + (param_1[0x1f] - 1);
  }
  iRam01af0008 = iRam01af0014 * iRam01af0008;
  uRam01a90008 = *param_2;
  uRam01a900ac = (undefined4)((uVar4 & 0xffff0000ffff) >> 0x20);
  uRam01a90090 = 0x1a9;
  uRam01a90094 = 0;
  uRam01a90098 = 0;
  uRam01a9009c = 0;
  uRam01a900a4 = (undefined4)(uVar4 & 0xffff0000ffff);
  uRam01a900a8 = (uint)uVar4 >> 0x10;
  uRam01a900a0 = 1;
  uRam01a90000 = 0x1800bf;
  uRam01a90010 = 0;
  uRam01a90004 = *param_1 | param_1[1] << 0x10;
  iRam01a9000c = *param_1 * 3;
  uRam01af0004 = param_1[0x1c] | iRam01af0014 << 0x10;
  iRam01af000c = param_1[0x1f] * iRam01af0014;
  if (iVar1 - 5U < 2) {
    uRam01af0010 = param_1[0x1c] + param_1[0x1a] |
                   (param_1[0x1a] + *param_1 + -1 + param_1[0x1c]) * 0x10000;
    uVar3 = param_1[0x1f] + param_1[0x1d];
    iRam01af0018 = (iRam01af0008 + -1) - param_1[0x1e] * iRam01af0014;
  }
  else {
    uRam01af0010 = param_1[0x1a] | (param_1[0x1a] + *param_1 + -1) * 0x10000;
    uVar3 = param_1[0x1d];
    iRam01af0018 = (param_1[0x1d] + param_1[1]) * iRam01af0014;
  }
  iRam01af0014 = uVar3 * iRam01af0014;
  uRam01af0028 = 0xabcdef;
  uRam01af0030 = 0;
  uRam01af0038 = 0;
  uRam01af0034 = 0x70000000;
  if (iVar2 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f61d9c8 | 352 bytes | mdp_dsi_cmd_config | matched */
/* WARNING: Restarted to delay deadcode elimination for space: ram */undefined4 mdp_dsi_cmd_config(param_1, param_2)
uint * param_1; undefined4 * param_2;
{
  int iVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == (uint *)0x0) {
    uVar2 = 0xfffffff8;
  }
  else {
    uRam01a90090 = 0x1a9;
    uRam01a90094 = 0;
    uRam01a90098 = 0;
    uRam01a9009c = 0;
    uVar3 = mdp3_get_panic_lut_cfg(*param_1);
    uRam01a90008 = *param_2;
    uRam01a900a4 = (undefined4)(uVar3 & 0xffff0000ffff);
    uRam01a900ac = (undefined4)((uVar3 & 0xffff0000ffff) >> 0x20);
    uRam01a900a8 = (uint)uVar3 >> 0x10;
    uRam01a900a0 = 1;
    uRam01a00020 = 0x3ffffff;
    uRam01a90000 = 0x821bf;
    uRam01a90010 = 0;
    uRam01a90004 = *param_1 | param_1[1] << 0x10;
    iRam01a9000c = *param_1 * 3;
    uRam01af1000 = 0x10;
    uRam01af1004 = 0x11;
    qgic_dist_init(10);
    uVar2 = 0;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}




/* 0x8f61db28 | 112 bytes | mdp_dsi_video_off | matched */
undefined4 mdp_dsi_video_off()
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = target_cont_splash_screen();
  if (iVar2 == 0) {
    iVar2 = target_cont_splash_screen();
    if (iVar2 == 0) {
      uRam01af0000 = 0;
    }
    qgic_dist_init(0x3c);
  }
  uRam01a00020 = 0;
  uRam01a00028 = 0x1ffffff;
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}




/* 0x8f61db98 | 108 bytes | mdp_dsi_cmd_off | matched */
undefined4 mdp_dsi_cmd_off()
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = target_cont_splash_screen();
  if (iVar2 == 0) {
    iVar2 = target_cont_splash_screen();
    if (iVar2 == 0) {
      uRam01a00044 = 0;
    }
    qgic_dist_init(10);
  }
  uRam01a00020 = 0;
  uRam01a00028 = 0x1ffffff;
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}



/* 0x8f61dc04 | 64 bytes | mdp_set_revision | matched */
void mdp_set_revision(param_1)
undefined4 param_1;
{
  code *UNRECOVERED_JUMPTABLE;
  
  uRam8f68b224 = param_1;
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f61dc3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f61dc84 | 72 bytes | mdp_dsi_video_on | matched */
undefined4 mdp_dsi_video_on()
{
  code *UNRECOVERED_JUMPTABLE;
  
  uRam01af0000 = 1;
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f61dcc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f61dccc | 76 bytes | mdp_dma_on | matched */
undefined4 mdp_dma_on()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  qgic_dist_init(100);
  uRam01a00044 = 1;
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




