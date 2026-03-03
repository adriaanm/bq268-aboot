/* Decompiled from stock aboot.bin — target/msm8909/oem_panel.c
 * 4 functions (3 matched + 1 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/target/msm8909/oem_panel.c
 */

/* 0x8f600784 | 60 bytes | oem_panel_max_auto_detect_panels | matched */
undefined4 oem_panel_max_auto_detect_panels()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  board_hardware_id();
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}




/* 0x8f601dcc | 148 bytes | FUN_8f601dcc | unmatched */
void FUN_8f601dcc()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (cRam8f69d380 == '\0') {
    if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f62ad40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  }
  else if (true) {
    msm_display_init();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f601ecc | 60 bytes | oem_panel_max_auto_detect_panels | matched */
undefined4 oem_panel_max_auto_detect_panels()
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  oem_panel_max_auto_detect_panels();
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}



/* 0x8f601f08 | 2552 bytes | oem_panel_select | matched */
undefined4 oem_panel_select(param_1, param_2, param_3, param_4)
int param_1; undefined4 * param_2; int param_3; int param_4;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = iRam8f69d50c;
  board_hardware_id();
  board_hardware_subtype();
  if (param_1 == 0) {
LAB_8f601f64:
    iRam8f684c08 = 0xc;
    *(undefined1 *)(param_4 + 0x127) = 1;
switchD_8f602004_caseD_c:
    uVar3 = 4;
    *param_2 = &PTR_s_qcom_mdss_spi_st7735s_cmd_8f66ee9c;
    param_2[1] = 0x8f66e868;
    param_2[2] = 0x8f671f24;
    param_2[8] = 0x8f6701cc;
    param_2[9] = 0x8f66fad8;
    *(undefined4 *)(param_3 + 0x300) = 0x8f6723c0;
    *(undefined4 *)(param_3 + 0x2fc) = 0x13;
  }
  else {
    iVar2 = panel_name_to_id(0x8f66f434,0xc,param_1);
    if (iVar2 < 0) {
      _dprintf(s_Not_able_to_search_the_panel__s_8f6534a8,param_1);
      goto LAB_8f601f64;
    }
    if (0xc < iVar2) goto LAB_8f601f64;
    iRam8f684c08 = iVar2;
    *(undefined1 *)(param_4 + 0x127) = 1;
    switch(iVar2) {
    case 1:
      *param_2 = &PTR_s_qcom_mdss_dsi_hx8379a_fwvga_skua_8f66e7a0;
      param_2[1] = 0x8f66d518;
      param_2[2] = 0x8f66ea08;
      param_2[3] = 0x8f66e360;
      param_2[4] = 0x8f684cb4;
      param_2[5] = 0x8f6700d8;
      param_2[6] = 0x8f66e8c4;
      param_2[7] = 0x8f66d6a8;
      param_2[8] = 0x8f66e2f0;
      param_2[9] = 0x8f66e7f8;
      *(undefined4 *)(param_3 + 0x264) = 0x8f66ed24;
      *(undefined4 *)(param_3 + 0x26c) = 0x8f66fa48;
      *(undefined4 *)(param_3 + 0x268) = 0xb;
      *(undefined4 *)(param_3 + 0x270) = 2;
      memmove(param_4 + 0x1c,0x8f653724,0x30);
      uVar3 = 1;
      *(undefined4 *)(param_3 + 0x290) = 0xffff;
      break;
    case 2:
      *param_2 = &PTR_s_qcom_mdss_dsi_sharp_qhd_video_8f66ff28;
      param_2[1] = 0x8f66e1e4;
      param_2[2] = 0x8f6701b4;
      param_2[3] = 0x8f66fcd4;
      param_2[4] = 0x8f684cd8;
      param_2[5] = 0x8f66fed8;
      param_2[6] = 0x8f670104;
      param_2[7] = 0x8f66eedc;
      param_2[8] = 0x8f66fcac;
      param_2[9] = 0x8f670428;
      *(undefined4 *)(param_3 + 0x264) = 0x8f671fc8;
      *(undefined4 *)(param_3 + 0x26c) = 0x8f66d794;
      *(undefined4 *)(param_3 + 0x268) = 6;
      *(undefined4 *)(param_3 + 0x270) = 2;
      memmove(param_4 + 0x1c,0x8f6536c4,0x30);
      uVar3 = 1;
      break;
    case 3:
      *param_2 = &PTR_s_qcom_mdss_dsi_truly_wvga_cmd_8f6702a8;
      param_2[1] = 0x8f66fc80;
      param_2[2] = 0x8f66efb4;
      param_2[3] = 0x8f66fb3c;
      param_2[4] = 0x8f66f368;
      param_2[5] = 0x8f684c30;
      param_2[6] = 0x8f6723b8;
      param_2[7] = 0x8f66ee70;
      param_2[8] = 0x8f66dd94;
      param_2[9] = 0x8f672604;
      *(undefined4 *)(param_3 + 0x264) = 0x8f66de14;
      *(undefined4 *)(param_3 + 0x26c) = 0x8f66d714;
      *(undefined4 *)(param_3 + 0x268) = 0x2d;
      *(undefined4 *)(param_3 + 0x270) = 2;
      memmove(param_4 + 0x1c,0x8f653754,0x30);
      uVar3 = 1;
      break;
    case 4:
      *param_2 = &PTR_s_qcom_mdss_dsi_ili9806e_fwvga_vid_8f66eaec;
      param_2[1] = 0x8f66e160;
      param_2[2] = 0x8f66fd60;
      param_2[3] = 0x8f672728;
      param_2[4] = 0x8f684c34;
      param_2[5] = 0x8f684c2c;
      param_2[6] = 0x8f66d9ec;
      param_2[7] = 0x8f670214;
      param_2[8] = 0x8f66fab8;
      param_2[9] = 0x8f66eccc;
      *(undefined4 *)(param_3 + 0x264) = 0x8f670448;
      *(undefined4 *)(param_3 + 0x26c) = 0x8f66eb54;
      *(undefined4 *)(param_3 + 0x268) = 0x23a;
      *(undefined4 *)(param_3 + 0x270) = 2;
      memmove(param_4 + 0x1c,0x8f653448,0x30);
      uVar3 = 1;
      *(undefined4 *)(param_3 + 0x290) = 0xffff;
      break;
    case 5:
      *param_2 = &PTR_s_qcom_mdss_dsi_hx8379c_fwvga_vide_8f66fe24;
      param_2[1] = 0x8f6721c4;
      param_2[2] = 0x8f66f97c;
      param_2[3] = 0x8f66ec08;
      param_2[4] = 0x8f684c74;
      param_2[5] = 0x8f684cd4;
      param_2[6] = 0x8f66f1f8;
      param_2[7] = 0x8f66f388;
      param_2[8] = 0x8f66fe9c;
      param_2[9] = 0x8f66f018;
      *(undefined4 *)(param_3 + 0x264) = 0x8f670328;
      *(undefined4 *)(param_3 + 0x26c) = 0x8f6702e8;
      *(undefined4 *)(param_3 + 0x268) = 0xf;
      *(undefined4 *)(param_3 + 0x270) = 2;
      memmove(param_4 + 0x1c,0x8f6533e8,0x30);
      uVar3 = 1;
      *(undefined4 *)(param_3 + 0x290) = 0xffff;
      break;
    case 6:
      *param_2 = &PTR_s_qcom_mdss_dsi_hx8394d_qhd_video_8f66fa60;
      param_2[1] = 0x8f66faf0;
      param_2[2] = 0x8f66e894;
      param_2[3] = 0x8f66dac8;
      param_2[4] = 0x8f684c54;
      param_2[5] = 0x8f6700dc;
      param_2[6] = 0x8f66e428;
      param_2[7] = 0x8f66dab4;
      param_2[8] = 0x8f66d830;
      param_2[9] = 0x8f66da9c;
      *(undefined4 *)(param_3 + 0x264) = 0x8f66ffc0;
      *(undefined4 *)(param_3 + 0x26c) = 0x8f66f3dc;
      *(undefined4 *)(param_3 + 0x268) = 0x10;
      *(undefined4 *)(param_3 + 0x270) = 2;
      memmove(param_4 + 0x1c,0x8f6536f4,0x30);
      uVar3 = 1;
      *(undefined4 *)(param_3 + 0x290) = 0xffff;
      break;
    case 7:
      *param_2 = &PTR_s_qcom_mdss_dsi_fl10802_fwvga_vide_8f66e36c;
      param_2[1] = 0x8f672734;
      param_2[2] = 0x8f66d8e0;
      param_2[3] = 0x8f672214;
      param_2[4] = 0x8f684c0c;
      param_2[5] = 0x8f66d824;
      param_2[6] = 0x8f66ee80;
      param_2[7] = 0x8f66d6ac;
      param_2[8] = 0x8f66ddb4;
      param_2[9] = 0x8f66e718;
      *(undefined4 *)(param_3 + 0x264) = 0x8f66f028;
      *(undefined4 *)(param_3 + 0x26c) = 0x8f66e730;
      *(undefined4 *)(param_3 + 0x268) = 0x17;
      *(undefined4 *)(param_3 + 0x270) = 2;
      memmove(param_4 + 0x1c,0x8f6533b8,0x30);
      uVar3 = 1;
      *(undefined1 *)(param_3 + 0x238) = 1;
      *(undefined4 *)(param_3 + 0x290) = 0xffff;
      break;
    case 8:
      *param_2 = &PTR_s_qcom_mdss_dsi_auo_qvga_cmd_8f66ec64;
      param_2[1] = 0x8f6703fc;
      param_2[2] = 0x8f672240;
      param_2[3] = 0x8f66d54c;
      param_2[4] = 0x8f6720cc;
      param_2[5] = 0x8f6721a0;
      param_2[6] = 0x8f66da6c;
      param_2[7] = 0x8f66dad4;
      param_2[8] = 0x8f66fd40;
      param_2[9] = 0x8f66da84;
      *(undefined4 *)(param_3 + 0x264) = 0x8f66f200;
      *(undefined4 *)(param_3 + 0x26c) = 0x8f66eca4;
      *(undefined4 *)(param_3 + 0x268) = 0x1e;
      *(undefined4 *)(param_3 + 0x270) = 2;
      memmove(param_4 + 0x1c,0x8f653358,0x30);
      uVar3 = 1;
      break;
    case 9:
      *param_2 = &PTR_s_qcom_mdss_dsi_auo_cx_qvga_cmd_8f66ff6c;
      param_2[1] = 0x8f66ee10;
      param_2[2] = 0x8f671fb8;
      param_2[3] = 0x8f6700f0;
      param_2[4] = 0x8f66dae8;
      param_2[5] = 0x8f671f00;
      param_2[6] = 0x8f672104;
      param_2[7] = 0x8f66f7bc;
      param_2[8] = 0x8f671f04;
      param_2[9] = 0x8f6700c0;
      *(undefined4 *)(param_3 + 0x264) = 0x8f66dba8;
      *(undefined4 *)(param_3 + 0x26c) = 0x8f671fa0;
      *(undefined4 *)(param_3 + 0x268) = 0x29;
      *(undefined4 *)(param_3 + 0x270) = 2;
      memmove(param_4 + 0x1c,0x8f653418,0x30);
      uVar3 = 1;
      break;
    case 10:
      *param_2 = &PTR_s_qcom_mdss_dsi_auo_400p_cmd_8f66d7c4;
      param_2[1] = 0x8f671f4c;
      param_2[2] = 0x8f66ee94;
      param_2[3] = 0x8f66e8f8;
      param_2[4] = 0x8f6722ac;
      param_2[5] = 0x8f66ee54;
      param_2[6] = 0x8f66da94;
      param_2[7] = 0x8f66db68;
      param_2[8] = 0x8f66eb34;
      param_2[9] = 0x8f66db48;
      *(undefined4 *)(param_3 + 0x264) = 0x8f66e060;
      *(undefined4 *)(param_3 + 0x26c) = 0x8f66ece4;
      *(undefined4 *)(param_3 + 0x268) = 0xb;
      *(undefined4 *)(param_3 + 0x270) = 2;
      memmove(param_4 + 0x1c,0x8f653328,0x30);
      uVar3 = 1;
      break;
    case 0xb:
      *param_2 = &PTR_s_qcom_mdss_dsi_auo_390p_cmd_8f66e10c;
      param_2[1] = 0x8f66efec;
      param_2[2] = 0x8f66ecdc;
      param_2[3] = 0x8f66e14c;
      param_2[4] = 0x8f66fa18;
      param_2[5] = 0x8f66d820;
      param_2[6] = 0x8f66fccc;
      param_2[7] = 0x8f672724;
      param_2[8] = 0x8f66f818;
      param_2[9] = 0x8f6701ec;
      *(undefined4 *)(param_3 + 0x264) = 0x8f66e664;
      *(undefined4 *)(param_3 + 0x26c) = 0x8f66f954;
      *(undefined4 *)(param_3 + 0x268) = 0xe;
      *(undefined4 *)(param_3 + 0x270) = 2;
      memmove(param_4 + 0x1c,0x8f653388,0x30);
      uVar3 = 1;
      break;
    case 0xc:
      goto switchD_8f602004_caseD_c;
    default:
      *param_2 = &PTR_s_qcom_mdss_dsi_hx8394d_720p_video_8f670218;
      param_2[1] = 0x8f66e198;
      param_2[2] = 0x8f67209c;
      param_2[3] = 0x8f66f8d0;
      param_2[4] = 0x8f684c94;
      param_2[5] = 0x8f66f154;
      param_2[6] = 0x8f66fe14;
      param_2[7] = 0x8f66fedc;
      param_2[8] = 0x8f66fef8;
      param_2[9] = 0x8f670310;
      *(undefined4 *)(param_3 + 0x264) = 0x8f6722f8;
      *(undefined4 *)(param_3 + 0x26c) = 0x8f67270c;
      *(undefined4 *)(param_3 + 0x268) = 0x10;
      *(undefined4 *)(param_3 + 0x270) = 2;
      memmove(param_4 + 0x1c,0x8f653478,0x30);
      uVar3 = 1;
      *(undefined4 *)(param_3 + 0x290) = 0xa0087;
    }
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return 0;
}



