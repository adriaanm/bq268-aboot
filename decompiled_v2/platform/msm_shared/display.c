/* Decompiled from stock aboot.bin — platform/msm_shared/display.c
 * 2 functions (2 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/display.c
 */

/* 0x8f61e038 | 436 bytes | msm_display_off | matched */
undefined4 msm_display_off()
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  iVar2 = iRam8f69d50c;
  if (iRam8f68b228 == 0) goto switchD_8f61e0ac_caseD_4;
  bs_set_timestamp(2);
  iVar1 = iRam8f68b228;
  if ((*(code **)(iRam8f68b228 + 0x504) != (code *)0x0) &&
     (iVar3 = (**(code **)(iRam8f68b228 + 0x504))(), iVar3 != 0)) goto LAB_8f61e088;
  if (false) {
switchD_8f61e0ac_caseD_4:
    iVar3 = -8;
    goto LAB_8f61e088;
  }
  switch(*(undefined4 *)(iVar1 + 0xc)) {
  case 3:
    iVar3 = bam_interrupt_handler(iRam8f68b228);
    break;
  default:
    goto switchD_8f61e0ac_caseD_4;
  case 6:
    iVar3 = bam_interrupt_handler();
    if (iVar3 != 0) goto LAB_8f61e088;
    iVar3 = bam_interrupt_handler(iVar1);
    goto joined_r0x8f61e184;
  case 8:
    iVar3 = mdp_dsi_video_on(iVar1);
    if ((iVar3 != 0) || (iVar3 = mdss_dsi_post_on(iRam8f68b228), iVar3 != 0)) goto LAB_8f61e088;
    iVar3 = mipi_dsi_on(iVar1);
joined_r0x8f61e184:
    if (iVar3 != 0) goto LAB_8f61e088;
    goto LAB_8f61e110;
  case 9:
    iVar3 = mdp_dma_on(iVar1);
    if (iVar3 != 0) goto LAB_8f61e088;
    uVar4 = board_platform_id();
    bVar5 = 0xc < uVar4;
    if (uVar4 != 0xd) {
      bVar5 = uVar4 != 5;
    }
    if ((bVar5 && (uVar4 != 0xd && uVar4 != 6)) && (iVar3 = bam_interrupt_handler(), iVar3 != 0))
    goto LAB_8f61e088;
    iVar3 = mdss_dsi_post_on(iRam8f68b228);
    break;
  case 0xb:
    iVar3 = bam_interrupt_handler(iRam8f68b228);
    if (iVar3 != 0) goto LAB_8f61e088;
    iVar3 = bam_interrupt_handler(iRam8f68b228);
    break;
  case 0xc:
    iVar3 = bam_interrupt_handler(iVar1);
    break;
  case 0xe:
    iVar3 = FUN_8f61be14(iVar1,iRam8f68b228 + 0x524);
    if (iVar3 != 0) goto LAB_8f61e088;
    iVar3 = FUN_8f61be80(iVar1);
  }
  if (iVar3 == 0) {
LAB_8f61e110:
    iVar3 = 0;
    if (*(code **)(iVar1 + 0x4fc) != (code *)0x0) {
      iVar3 = (**(code **)(iVar1 + 0x4fc))();
    }
  }
LAB_8f61e088:
  if (iVar2 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return 0;
}



/* 0x8f61e434 | 436 bytes | msm_display_init | matched */
void msm_display_init()
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = iRam8f69d50c;
  iVar1 = iRam8f68b228;
  if (iRam8f68b228 == 0) goto switchD_8f61e49c_caseD_4;
  if ((*(code **)(iRam8f68b228 + 0x508) != (code *)0x0) &&
     (iVar3 = (**(code **)(iRam8f68b228 + 0x508))(), iVar3 != 0)) goto LAB_8f61e478;
  if (false) {
switchD_8f61e49c_caseD_4:
    iVar3 = -8;
    goto LAB_8f61e478;
  }
  switch(*(undefined4 *)(iVar1 + 0xc)) {
  case 3:
  case 0xb:
    bam_interrupt_handler();
    goto LAB_8f61e4d0;
  default:
    goto switchD_8f61e49c_caseD_4;
  case 6:
    iVar3 = bam_interrupt_handler(iVar1);
    goto LAB_8f61e4d4;
  case 8:
    iVar3 = mdp_dsi_video_off(iVar1);
    break;
  case 9:
    iVar3 = mdp_dsi_cmd_off();
    break;
  case 0xc:
    iVar3 = bam_interrupt_handler();
    goto joined_r0x8f61e5d8;
  }
  if (iVar3 == 0) {
    iVar3 = mipi_dsi_off(iVar1);
joined_r0x8f61e5d8:
    if (iVar3 == 0) {
LAB_8f61e4d0:
      iVar3 = 0;
LAB_8f61e4d4:
      iVar4 = target_cont_splash_screen();
      if (iVar4 == 0) {
        if (*(code **)(iRam8f68b228 + 0x560) != (code *)0x0) {
          iVar3 = (**(code **)(iRam8f68b228 + 0x560))();
        }
        if (iVar3 != 0) goto LAB_8f61e478;
        if (*(code **)(iRam8f68b228 + 0x554) != (code *)0x0) {
          iVar3 = (**(code **)(iRam8f68b228 + 0x554))(0);
        }
        if (*(code **)(iVar1 + 0x500) != (code *)0x0) {
          iVar3 = (**(code **)(iVar1 + 0x500))();
        }
        if (*(code **)(iRam8f68b228 + 0x550) != (code *)0x0) {
          iVar3 = (**(code **)(iRam8f68b228 + 0x550))(0,iVar1);
        }
        if (*(code **)(iRam8f68b228 + 0x558) != (code *)0x0) {
          iVar3 = (**(code **)(iRam8f68b228 + 0x558))(0,iVar1);
        }
        if (iVar3 != 0) goto LAB_8f61e478;
        if (*(code **)(iRam8f68b228 + 0x54c) != (code *)0x0) {
          iVar3 = (**(code **)(iRam8f68b228 + 0x54c))(0,iVar1);
          goto LAB_8f61e478;
        }
      }
      iVar3 = 0;
    }
  }
LAB_8f61e478:
  if (iVar2 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}



