/* Decompiled from stock aboot.bin — platform/msm_shared/mipi_dsi.c
 * 14 functions (12 matched + 2 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/mipi_dsi.c
 */

/* 0x8f61de68 | 416 bytes | mdss_dsi_host_init | matched */
undefined4 mdss_dsi_host_init()
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  iVar2 = iRam8f69d50c;
  iVar1 = iRam8f68b228;
  if (iRam8f68b228 == 0) {
switchD_8f61dea8_caseD_4:
    iVar4 = -8;
    goto LAB_8f61defc;
  }
  mdp_set_revision(*(undefined4 *)(iRam8f68b228 + 0x544));
  if (false) goto switchD_8f61dea8_caseD_4;
  switch(*(undefined4 *)(iVar1 + 0xc)) {
  case 3:
  case 0xb:
    iVar4 = bam_interrupt_handler(iVar1,iRam8f68b228 + 0x524);
    break;
  default:
    goto switchD_8f61dea8_caseD_4;
  case 6:
    iVar4 = bam_interrupt_handler(iVar1,iRam8f68b228 + 0x524);
    break;
  case 8:
    uVar3 = board_platform_id();
    bVar5 = 0xc < uVar3;
    if (uVar3 != 0xd) {
      bVar5 = uVar3 != 5;
    }
    if (!bVar5 || (uVar3 == 0xd || uVar3 == 6)) {
      iVar4 = mdss_dsi_config(iRam8f68b228);
    }
    else {
      iVar4 = bam_interrupt_handler();
    }
    if (iVar4 != 0) goto LAB_8f61defc;
    if (*(code **)(iVar1 + 0x510) != (code *)0x0) {
      (**(code **)(iVar1 + 0x510))(iVar1);
    }
    iVar4 = mdp_dsi_video_config(iVar1,iRam8f68b228 + 0x524);
    goto joined_r0x8f61dfa8;
  case 9:
    uVar3 = board_platform_id();
    bVar5 = 0xc < uVar3;
    if (uVar3 != 0xd) {
      bVar5 = uVar3 != 5;
    }
    if (!bVar5 || (uVar3 == 0xd || uVar3 == 6)) {
      iVar4 = mdss_dsi_config(iRam8f68b228);
    }
    else {
      iVar4 = bam_interrupt_handler();
    }
    if (iVar4 != 0) goto LAB_8f61defc;
    iVar4 = mdp_dsi_cmd_config(iVar1,iRam8f68b228 + 0x524);
    goto joined_r0x8f61dfa8;
  case 0xc:
    iVar4 = bam_interrupt_handler(iVar1,iRam8f68b228 + 0x524);
joined_r0x8f61dfa8:
    if (iVar4 != 0) goto LAB_8f61defc;
    goto LAB_8f61df30;
  case 0xe:
    iVar4 = FUN_8f61bd00(iVar1);
  }
  if (iVar4 == 0) {
LAB_8f61df30:
    if (*(code **)(iVar1 + 0x514) == (code *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (**(code **)(iVar1 + 0x514))(iVar1);
    }
  }
LAB_8f61defc:
  if (iVar2 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}




/* 0x8f61e21c | 536 bytes | mdss_dsi_cmds_tx | matched */
undefined4 mdss_dsi_cmds_tx(param_1)
undefined4 * param_1;
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  iVar1 = iRam8f69d50c;
  puRam8f68b228 = param_1;
  if (param_1 == (undefined4 *)0x0) {
    iVar2 = -8;
    goto LAB_8f61e26c;
  }
  if (((code *)param_1[0x153] != (code *)0x0) &&
     (iVar2 = ((code *)param_1[0x153])(1,param_1), iVar2 != 0)) goto LAB_8f61e26c;
  iVar2 = 0;
  if ((code *)param_1[0x157] != (code *)0x0) {
    iVar2 = ((code *)param_1[0x157])(puRam8f68b228);
  }
  if ((code *)param_1[0x154] != (code *)0x0) {
    iVar2 = ((code *)param_1[0x154])(1,puRam8f68b228);
  }
  if (((iVar2 != 0) ||
      (((code *)param_1[0x15a] != (code *)0x0 && (iVar2 = ((code *)param_1[0x15a])(), iVar2 != 0)))
      ) || (((code *)param_1[0x156] != (code *)0x0 &&
            (iVar2 = ((code *)param_1[0x156])(1,puRam8f68b228), iVar2 != 0)))) goto LAB_8f61e26c;
  puVar7 = puRam8f68b228;
  if ((code *)param_1[0x143] != (code *)0x0) {
    iVar2 = ((code *)param_1[0x143])();
    puVar7 = puRam8f68b228;
    uVar6 = *puRam8f68b228;
    puVar3 = puRam8f68b228 + 1;
    uVar5 = puRam8f68b228[2];
    puRam8f68b228[0x14a] = uVar6;
    puVar7[0x14b] = *puVar3;
    puVar7[0x14d] = uVar5;
    puVar7[0x14c] = uVar6;
    if (iVar2 != 0) goto LAB_8f61e26c;
  }
  puVar3 = puVar7 + 0x149;
  if (puVar3 == (undefined4 *)0x0) {
LAB_8f61e42c:
    iVar2 = -1;
  }
  else {
    if (puVar7[0x149] == 0) {
      iVar2 = memalign(0x1000,((uint)puVar7[0x14d] >> 3) * puVar7[0x14a] * puVar7[0x14b]);
      puVar7[0x149] = iVar2;
      if (iVar2 == 0) goto LAB_8f61e42c;
      puVar3 = puRam8f68b228 + 0x149;
    }
    fbcon_setup(puVar3);
    app_info_LHASH_COMP();
    if (((((code *)puRam8f68b228[0x15b] == (code *)0x0) || (puRam8f68b228[0xc1] == 0)) ||
        (iVar2 = ((code *)puRam8f68b228[0x15b])(), iVar2 == 0)) &&
       ((((iVar2 = mdss_dsi_host_init(), iVar2 == 0 && (iVar4 = msm_display_off(), iVar2 = iVar4, iVar4 == 0)
          ) && (((code *)param_1[0x158] == (code *)0x0 ||
                (iVar2 = ((code *)param_1[0x158])(1), iVar2 == 0)))) &&
        (iVar2 = iVar4, (code *)param_1[0x155] != (code *)0x0)))) {
      iVar2 = ((code *)param_1[0x155])(1);
    }
  }
LAB_8f61e26c:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}




/* 0x8f61e610 | 580 bytes | mdss_dsi_cmds_tx | matched */
undefined4 mdss_dsi_cmds_tx(param_1, param_2, param_3, param_4)
int param_1; uint * param_2; int param_3; int param_4;
{
  int iVar1;
  int extraout_r3;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int unaff_r6 = 0;
  uint *puVar6;
  uint *puVar7;
  undefined4 uVar8;
  int local_144;
  undefined1 auStack_12c [256];
  int local_2c;
  
  local_144 = 0;
  if (param_1 != 0) {
    unaff_r6 = *(int *)(param_1 + 0x60);
    local_144 = *(int *)(param_1 + 0x68);
  }
  local_2c = iRam8f69d50c;
  if (param_1 == 0) {
    unaff_r6 = 0x1ac8000;
    local_144 = unaff_r6;
  }
  uVar3 = (uint)auStack_12c & 7;
  iVar4 = 0;
  if (uVar3 != 0) {
    iVar4 = 8 - uVar3;
  }
  puVar5 = auStack_12c + iVar4;
  if (param_3 < 1) {
    uVar8 = 0;
  }
  else {
    puVar6 = (uint *)(unaff_r6 + 0x110);
    iVar4 = 0;
    puVar7 = (uint *)(local_144 + 0x110);
    if (param_4 == 0) {
      puVar7 = puVar6;
    }
    do {
      if ((*(uint *)(unaff_r6 + 4) & 2) != 0) {
        *puVar6 = *puVar6 | 0x30000;
        DataSynchronizationBarrier(0xf);
        uVar3 = *puVar6;
        iVar1 = 0xffff;
        while ((uVar3 & 0x10000) == 0) {
          uVar3 = *puVar6;
          iVar1 = iVar1 + -1;
          if (iVar1 == 0) {
            _dprintf(s_Panel_CMD__Did_not_recieve_video_8f65a268);
            uVar8 = 1;
            goto LAB_8f61e828;
          }
        }
        *puVar6 = *puVar6 | 0x1000001;
        qgic_dist_init(4);
      }
      uVar3 = *param_2 & 3;
      iVar1 = 0;
      if (uVar3 != 0) {
        iVar1 = 4 - uVar3;
      }
      iVar1 = iVar1 + *param_2;
      memmove(puVar5,param_2[1],iVar1);
      arch_clean_invalidate_cache_range(puVar5,iVar1);
      *(undefined1 **)(unaff_r6 + 0x48) = puVar5;
      iVar2 = extraout_r3;
      if (param_4 != 0) {
        iVar2 = local_144;
      }
      *(int *)(unaff_r6 + 0x4c) = iVar1;
      if (param_4 != 0) {
        *(undefined1 **)(iVar2 + 0x48) = puVar5;
        *(int *)(iVar2 + 0x4c) = iVar1;
      }
      DataSynchronizationBarrier(0xf);
      *puVar6 = 0x3030303;
      *(undefined4 *)(unaff_r6 + 0x90) = 1;
      DataSynchronizationBarrier(0xf);
      if (param_4 != 0) {
        *(uint *)(local_144 + 0x110) = 0x3030303;
        *(undefined4 *)(local_144 + 0x90) = 1;
        DataSynchronizationBarrier(0xf);
      }
      if ((*puVar7 & 1) == 0) {
        uVar3 = *puVar7;
        iVar1 = 0xffff;
        do {
          if ((uVar3 & 1) == 1) goto LAB_8f61e7b8;
          uVar3 = *puVar7;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
        _dprintf(s_Panel_CMD__command_mode_dma_test_8f65a2a0);
        uVar8 = 1;
      }
      else {
LAB_8f61e7b8:
        uVar8 = 0;
        *puVar7 = *puVar7 | 0x1000001;
      }
      if (param_2[2] == 0) {
        udelay(0x50);
      }
      else {
        qgic_dist_init();
      }
      iVar4 = iVar4 + 1;
      param_2 = param_2 + 3;
    } while (iVar4 != param_3);
  }
LAB_8f61e828:
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return 0;
}



/* 0x8f61e854 | 200 bytes | mdss_dsi_cmds_rx | matched */
undefined4 mdss_dsi_cmds_rx(param_1, param_2, param_3, param_4)
int param_1; undefined4 * param_2; int param_3; int param_4;
{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == 0) {
    iVar2 = 0x1ac8000;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x60);
  }
  if (param_3 < param_4) {
    param_4 = 0;
  }
  else {
    puVar7 = (uint *)*param_2;
    iVar4 = 0;
    if (param_4 < 3) {
      iVar8 = 0x6c;
      iVar6 = 1;
    }
    else {
      iVar8 = 0x74;
      iVar6 = 3;
    }
    puVar3 = puVar7;
    puVar9 = (uint *)(iVar8 + iVar2);
    if (param_4 < 3) {
      iVar2 = 0;
    }
    else {
      iVar2 = 2;
    }
    do {
      iVar4 = iVar4 + 1;
      uVar5 = *puVar9;
      *puVar3 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18;
      puVar3 = puVar3 + 1;
      puVar9 = puVar9 + -1;
    } while (iVar4 < iVar6);
    if (2 < param_4) {
      puVar3 = puVar7 + -1;
      iVar4 = param_4 + iVar2;
      do {
        iVar8 = iVar2 >> 2;
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 1;
        *puVar3 = puVar7[iVar8];
      } while (iVar2 != iVar4);
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_4);
}



/* 0x8f61e91c | 504 bytes | mdss_dsi_host_init | matched */
undefined4 mdss_dsi_host_init(param_1, param_2, param_3)
char * param_1; int param_2; int param_3;
{
  char cVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  iVar4 = iRam8f69d50c;
  uVar5 = (byte)param_1[0xf] - 2 & 0xff;
  cVar1 = param_1[0x1b];
  cVar2 = param_1[0x1c];
  if (uVar5 < 3) {
    uVar9 = (uint)*(byte *)(uVar5 + 0x8f65a344);
  }
  else {
    uVar9 = 0x10;
  }
  uVar8 = 0x103;
  if (uVar5 < 3) {
    uVar9 = uVar9 << 4;
  }
  if (*param_1 == '\0') {
    uVar8 = 0x105;
  }
  bVar3 = param_1[0x52];
  if (param_2 == 0) {
    uVar7 = param_3 << 0x1f | 0x14000000;
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x118) = 1;
    uVar7 = param_3 << 0x1f | 0x14000000;
    *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x118) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x11c) = 0x3f;
    *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x84) = 4;
    *(uint *)(*(int *)(param_1 + 0x68) + 4) = uVar8 | uVar9;
    *(uint *)(*(int *)(param_1 + 0x68) + 0x3c) = uVar7;
    uVar5 = (uint)bVar3;
    if (**(int **)(param_1 + 0x60) == 0x10030001) {
      uVar5 = 7;
    }
    *(uint *)(*(int *)(param_1 + 0x68) + 0xb0) = uVar5;
    *(uint *)(*(int *)(param_1 + 0x68) + 0xc4) = (uint)CONCAT11(cVar1,cVar2);
    puVar6 = *(uint **)(param_1 + 0x68);
    if ((param_1[1] == '\x01') && (0x1002ffff < *puVar6)) {
      puVar6[0x6e] = puVar6[0x6e] | 0x10000;
      puVar6 = *(uint **)(param_1 + 0x68);
    }
    puVar6[0x33] = (byte)param_1[0x1a] & 1 | ((byte)param_1[0x19] & 1) << 4;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x60) + 0x118) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x60) + 0x118) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x60) + 0x11c) = 0x3f;
  *(undefined4 *)(*(int *)(param_1 + 0x60) + 0x84) = 4;
  *(uint *)(*(int *)(param_1 + 0x60) + 4) = uVar8 | uVar9;
  *(uint *)(*(int *)(param_1 + 0x60) + 0x3c) = uVar7;
  *(uint *)(*(int *)(param_1 + 0x60) + 0xb0) = (uint)bVar3;
  *(uint *)(*(int *)(param_1 + 0x60) + 0xc4) = (uint)CONCAT11(cVar1,cVar2);
  puVar6 = *(uint **)(param_1 + 0x60);
  if ((param_1[1] == '\x01') && (0x1002ffff < *puVar6)) {
    puVar6[0x6e] = puVar6[0x6e] | 0x10000;
    puVar6 = *(uint **)(param_1 + 0x60);
  }
  puVar6[0x33] = (byte)param_1[0x1a] & 1 | ((byte)param_1[0x19] & 1) << 4;
  if (iVar4 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}



/* 0x8f61eb14 | 260 bytes | mdss_dsi_panel_shutdown | matched */
void mdss_dsi_panel_shutdown(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = iRam8f69d50c;
  iVar2 = *(int *)(param_1 + 0x298);
  iVar4 = *(int *)(param_1 + 0x2a0);
  if (*(int *)(param_1 + 0x26c) == 0) {
    if (true) {
      return;
    }
  }
  else {
    if (*(int *)(param_1 + 0xc) == 8) {
      uVar3 = *(uint *)(iVar2 + 4);
      *(uint *)(iVar2 + 4) = uVar3 & 0xfffffffe;
      *(undefined4 *)(iVar2 + 0x118) = 1;
      DataSynchronizationBarrier(0xf);
      *(undefined4 *)(iVar2 + 0x118) = 0;
      DataSynchronizationBarrier(0xf);
      *(uint *)(iVar2 + 4) = uVar3 & 0xfffffff9 | 4;
    }
    if ((*(char *)(param_1 + 0x28d) != '\0') && (*(int *)(param_1 + 0xc) == 8)) {
      uVar3 = *(uint *)(iVar4 + 4);
      *(uint *)(iVar4 + 4) = uVar3 & 0xfffffffe;
      *(undefined4 *)(iVar4 + 0x118) = 1;
      DataSynchronizationBarrier(0xf);
      *(undefined4 *)(iVar4 + 0x118) = 0;
      DataSynchronizationBarrier(0xf);
      *(uint *)(iVar4 + 4) = uVar3 & 0xfffffff9 | 4;
    }
    if (iVar1 == iRam8f69d50c) {
      mdss_dsi_cmds_tx(param_1 + 0x238,*(undefined4 *)(param_1 + 0x26c),*(undefined4 *)(param_1 + 0x270)
                  );
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f61ec18 | 340 bytes | mdss_dsi_panel_initialize | matched */
undefined4 mdss_dsi_panel_initialize(param_1, param_2)
int param_1; uint param_2;
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *local_24;
  uint local_20;
  int local_1c;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  local_1c = iRam8f69d50c;
  if (iVar2 != 0) {
    uVar3 = *(uint *)(*(int *)(param_1 + 0x60) + 4);
    *(uint *)(*(int *)(param_1 + 0x60) + 4) = uVar3 | 4;
    if (param_2 != 0) {
      *(uint *)(*(int *)(param_1 + 0x68) + 4) = uVar3 | 4;
      uVar1 = mdss_dsi_cmds_tx(param_1,iVar2,*(undefined4 *)(param_1 + 0x30),param_2 & 0xff);
      *(uint *)(*(int *)(param_1 + 0x60) + 4) = uVar3;
      *(uint *)(*(int *)(param_1 + 0x68) + 4) = uVar3;
      goto LAB_8f61ec88;
    }
    uVar1 = mdss_dsi_cmds_tx(param_1,iVar2,*(undefined4 *)(param_1 + 0x30));
    *(uint *)(*(int *)(param_1 + 0x60) + 4) = uVar3;
    if (uVar1 != 0) goto LAB_8f61ec88;
    iVar2 = oem_panel_max_auto_detect_panels();
    if (iVar2 != 0) {
      uVar3 = *(uint *)(param_1 + 0x58);
      local_24 = &local_20;
      uVar1 = uRam8f68b22c;
      if (((uRam8f68b22c == uVar3 || uRam8f68b22c == 0) &&
          (uVar1 = mdss_dsi_cmds_tx(param_1,0x8f673b00,1,0), uVar1 == 0)) &&
         (iVar2 = mdss_dsi_cmds_rx(param_1,&local_24,1,1), iVar2 != 0)) {
        uVar1 = *local_24;
        uRam8f68b22c = (uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8)
                       >> 8;
        uVar1 = uRam8f68b22c;
        if (uVar3 == uRam8f68b22c) {
          uVar1 = 0;
        }
      }
      if (uVar3 == 0 || uVar3 == 0xffff) {
        uVar1 = 0;
      }
      goto LAB_8f61ec88;
    }
  }
  uVar1 = 0;
LAB_8f61ec88:
  if (local_1c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return 0;
}



/* 0x8f61ed6c | 768 bytes | mdss_dsi_video_mode_config | matched */
void mdss_dsi_video_mode_config(param_1, param_2, param_3, param_4, param_5, param_6, param_7, param_8, param_9, param_10, param_11, param_12, param_13, param_14, param_15, param_16, param_17, param_18, param_19)
int param_1; int param_2; int param_3; undefined4 param_4; undefined4 param_5; ushort param_6; ushort param_7; ushort param_8; ushort param_9; ushort param_10; ushort param_11; ushort param_12; ushort param_13; byte param_14; byte param_15; int param_16; byte param_17; byte param_18; uint * param_19;
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r5 = 0;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  iVar1 = iRam8f69d50c;
  bVar6 = *(int *)(param_1 + 0x20) == 1;
  if (bVar6) {
    unaff_r5 = param_1 + 0xe0;
  }
  if (!bVar6) {
    unaff_r5 = 0;
  }
  param_19[0x47] = 0;
  param_19[0x47] = 2;
  param_19[0x47] = 6;
  param_19[0x47] = 0xe;
  uVar5 = (uint)param_7;
  uVar4 = (uint)param_9;
  uVar3 = (uint)param_17;
  param_19[0x47] = 0x1e;
  param_19[0x47] = 0x23f;
  param_19[0x43] = 0x3f03fe0;
  param_19[0x44] = 0x2020202;
  if ((0x1002ffff < *param_19) && (iVar2 = board_platform_id(), iVar2 != 6)) {
    param_19[0x7a] = 1;
  }
  param_19[9] = uVar5 | (param_2 + uVar5) * 0x10000;
  param_19[10] = uVar4 | (param_3 + uVar4) * 0x10000;
  iVar2 = board_platform_id();
  if (((iVar2 < 9) && (iVar2 = board_platform_id(), iVar2 != 5)) && (iVar2 = board_platform_id(), iVar2 != 6))
  {
    param_19[0xb] = uVar5 + param_2 + (uint)param_6 | (uVar4 + param_3 + (uint)param_8) * 0x10000;
  }
  else {
    param_19[0xb] =
         (uVar5 + param_2 + (uint)param_6) - 1 | (uVar4 + param_3 + (uint)param_8 + -1) * 0x10000;
  }
  param_19[0xc] = (uint)param_10 << 0x10;
  param_19[0xd] = 0;
  param_19[0xe] = (uint)param_11 << 0x10;
  if ((0x1002ffff < *param_19) && (iVar2 = board_platform_id(), iVar2 != 6)) {
    param_19[0x79] = 1;
  }
  param_19[0x29] = 0x100;
  iVar2 = board_platform_id();
  if ((iVar2 < 9) && (iVar2 = board_platform_id(), iVar2 != 6)) {
    param_19[4] = (uint)param_12 << 4 | param_16 << 0x10 | 0x11100000 | (uint)param_13 << 8 |
                  uVar3 << 0xc;
  }
  else {
    param_19[4] = param_16 << 0x10 | (uint)param_12 << 4 | (uint)param_13 << 8 | uVar3 << 0xc |
                  ((uint)param_15 | uVar3 & 8) << 0x1c;
  }
  param_19[0x2f] = 0x3fd08;
  param_19[0x29] = 0x10100;
  param_19[0x44] = 0x10100;
  param_19[0x44] = 0x2010202;
  param_19[0x44] = 0x2030303;
  param_19[1] = (uint)param_14 << 4 | 0x103 | (uint)param_18 << 0x1e;
  if ((unaff_r5 != 0) && (*(code **)(unaff_r5 + 0x150) != (code *)0x0)) {
    (**(code **)(unaff_r5 + 0x150))(*(undefined4 *)(param_1 + 0x298),0,unaff_r5);
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}



/* 0x8f61f06c | 452 bytes | mdss_dsi_config | matched */
undefined4 mdss_dsi_config(param_1)
int param_1;
{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  
  local_1c = iRam8f69d50c;
  if (param_1 == 0) {
    iVar2 = -8;
  }
  else {
    iVar3 = param_1 + 0x238;
    if (*(int *)(param_1 + 0x20) == 1) {
      iVar4 = param_1 + 0xe0;
      if (*(code **)(param_1 + 0x22c) != (code *)0x0) {
        (**(code **)(param_1 + 0x22c))();
      }
    }
    else {
      iVar4 = 0;
    }
    mdss_dsi_phy_init(iVar3);
    iVar2 = mdss_dsi_host_init(iVar3,*(undefined1 *)(param_1 + 0x28b),*(undefined1 *)(param_1 + 0x28d));
    if (iVar2 == 0) {
      mdss_dsi_phy_contention_detection(iVar3,*(undefined4 *)(param_1 + 0x29c));
      if (*(char *)(param_1 + 0x28b) != '\0') {
        mdss_dsi_phy_contention_detection(iVar3,*(undefined4 *)(param_1 + 0x2a4));
      }
      if ((*(code **)(param_1 + 0x564) == (code *)0x0) ||
         (iVar2 = (**(code **)(param_1 + 0x564))(), iVar2 == 0)) {
        if (*(char *)(param_1 + 0x289) == '\0') {
          cVar1 = *(char *)(param_1 + 0x238);
        }
        else {
          if (*(char *)(param_1 + 0x28b) != '\0') {
            *(uint *)(*(int *)(param_1 + 0x2a0) + 0xac) =
                 *(uint *)(*(int *)(param_1 + 0x2a0) + 0xac) | 0x10000000;
          }
          *(uint *)(*(int *)(param_1 + 0x298) + 0xac) =
               *(uint *)(*(int *)(param_1 + 0x298) + 0xac) | 0x10000000;
          cVar1 = *(char *)(param_1 + 0x238);
        }
        if ((cVar1 == '\0') &&
           (iVar2 = mdss_dsi_panel_initialize(iVar3,*(undefined1 *)(param_1 + 0x28d)), iVar2 != 0)) {
          _dprintf(s_dsi_panel_init_error_8f65a2fc);
        }
        else {
          if (iVar4 != 0) {
            local_24 = iVar4 + 0xc4;
            local_28 = 0x84;
            local_20 = 0x10;
            mdss_dsi_cmds_tx(iVar3,&local_28,1,*(undefined1 *)(param_1 + 0x28d));
          }
          if (*(code **)(param_1 + 0x518) == (code *)0x0) {
            iVar2 = 0;
          }
          else {
            iVar2 = 0;
            if (*(int *)(param_1 + 0x548) != 0) {
              (**(code **)(param_1 + 0x518))();
              iVar2 = 0;
            }
          }
        }
      }
      else {
        _dprintf(s_pre_init_func_error_8f65a2e4);
      }
    }
    else {
      _dprintf(s_dsi_host_init_error_8f65a2cc);
    }
  }
  if (local_1c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f61f230 | 112 bytes | mdss_dsi_post_on | matched */
undefined4 mdss_dsi_post_on(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  if (*(char *)(param_1 + 0x238) == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = mdss_dsi_panel_initialize(param_1 + 0x238,*(undefined1 *)(param_1 + 0x28d));
    if (iVar2 != 0) {
      _dprintf(s_dsi_panel_init_error_8f65a2fc);
    }
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return 0;
}



/* 0x8f61f2a0 | 404 bytes | FUN_8f61f2a0 | unmatched */
void FUN_8f61f2a0(param_1, param_2, param_3, param_4, param_5, param_6, param_7, param_8, param_9, param_10)
int param_1; undefined4 param_2; undefined4 param_3; uint param_4; ushort param_5; undefined2 param_6; byte param_7; byte param_8; byte param_9; int param_10;
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  
  iVar1 = iRam8f69d50c;
  switch(param_6) {
  case 0:
    uVar2 = 6;
    break;
  case 1:
  case 2:
    uVar2 = 7;
    break;
  case 3:
    uVar2 = 8;
    break;
  default:
    _dprintf(s_unsupported_dst_format_8f65a314);
    uVar2 = 0xffffffff;
    goto LAB_8f61f3b0;
  }
  *(undefined4 *)(param_10 + 0x11c) = 0;
  *(undefined4 *)(param_10 + 0x11c) = 0;
  *(undefined4 *)(param_10 + 0x11c) = 0;
  *(undefined4 *)(param_10 + 0x11c) = 0;
  *(undefined4 *)(param_10 + 0x11c) = 2;
  *(undefined4 *)(param_10 + 0x11c) = 6;
  *(undefined4 *)(param_10 + 0x11c) = 0xe;
  *(undefined4 *)(param_10 + 0x11c) = 0x1e;
  *(undefined4 *)(param_10 + 0x11c) = 0x23f;
  *(undefined4 *)(param_10 + 4) = 0;
  *(undefined4 *)(param_10 + 0x10c) = 0x3f03fe0;
  *(undefined4 *)(param_10 + 0x110) = 0x2020202;
  *(undefined4 *)(param_10 + 0x40) = uVar2;
  if (*(int *)(param_1 + 0x20) == 1) {
    iVar4 = *(int *)(param_1 + 0x13c);
    pcVar6 = *(code **)(param_1 + 0x230);
    if (*(char *)(param_1 + 0x27d) != '\0') {
      iVar4 = iVar4 + 1;
    }
    uVar3 = iVar4 << 0x10 | 0x39;
    *(uint *)(param_10 + 0x58) = uVar3;
    *(uint *)(param_10 + 0x60) = uVar3;
    uVar3 = *(uint *)(param_1 + 0x144) | *(int *)(param_1 + 0x120) << 0x10;
    *(uint *)(param_10 + 0x5c) = uVar3;
    *(uint *)(param_10 + 100) = uVar3;
    if (pcVar6 != (code *)0x0) {
      (*pcVar6)(*(undefined4 *)(param_1 + 0x298),1,param_1 + 0xe0);
    }
  }
  else {
    uVar3 = param_4 | (uint)param_5 << 0x10;
    uVar5 = (param_7 * param_4 + 1) * 0x10000 | 0x39;
    *(uint *)(param_10 + 0x58) = uVar5;
    *(uint *)(param_10 + 0x60) = uVar5;
    *(uint *)(param_10 + 0x5c) = uVar3;
    *(uint *)(param_10 + 100) = uVar3;
  }
  uVar2 = 0;
  *(undefined4 *)(param_10 + 0x44) = 0x13c2c;
  *(uint *)(param_10 + 4) = (uint)param_8 << 4 | 0x105 | (uint)param_9 << 0x1e;
  *(undefined4 *)(param_10 + 0x3c) = 0x14000000;
  *(undefined4 *)(param_10 + 0xa0) = 0x10000000;
LAB_8f61f3b0:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



/* 0x8f61f444 | 152 bytes | mipi_dsi_on | matched */
undefined4 mipi_dsi_on(param_1)
int param_1;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = iRam8f69d50c;
  uVar4 = *(uint *)(*(int *)(param_1 + 0x298) + 0x110);
  qgic_dist_init(10);
  if ((uVar4 & 0x10000) == 0) {
    iVar3 = 0xffff;
    uVar4 = *(uint *)(*(int *)(param_1 + 0x298) + 0x110);
    do {
      if ((uVar4 & 0x10000) == 0x10000) goto LAB_8f61f4a8;
      uVar4 = *(uint *)(*(int *)(param_1 + 0x298) + 0x110);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    _dprintf(s_Video_lane_test_failed_8f65a32c);
    uVar2 = 0xffffffff;
  }
  else {
LAB_8f61f4a8:
    uVar2 = 0;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



/* 0x8f61f4dc | 132 bytes | mipi_dsi_off | matched */
undefined4 mipi_dsi_off(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = target_cont_splash_screen();
  if (iVar2 == 0) {
    mdss_dsi_panel_shutdown(param_1);
    *(undefined4 *)(*(int *)(param_1 + 0x298) + 0x11c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x298) + 4) = 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x298) + 0x110) = 0x1115501;
  if (*(char *)(param_1 + 0x28b) != '\0') {
    *(undefined4 *)(*(int *)(param_1 + 0x2a0) + 0x110) = 0x1115501;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return 0;
}




/* 0x8f61f8c4 | 984 bytes | FUN_8f61f8c4 | unmatched */
undefined4 FUN_8f61f8c4(param_1, param_2, param_3, param_4)
int param_1; int * param_2; uint * param_3; undefined4 * param_4;
{
  int *piVar1;
  char cVar2;
  uint *puVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  
  iVar9 = iRam8f69d50c;
  iVar4 = board_platform_id();
  iVar12 = iRam8f69d50c;
  if (iVar4 == 5) {
    uVar6 = 5;
    if (iVar9 == iRam8f69d50c) {
      iVar4 = *(int *)(param_1 + 0x24);
      iVar9 = 0;
      param_2[0x120] = *(int *)(iVar4 + 0xcc);
      param_2[0x122] = *(int *)(iVar4 + 0xd0);
      param_2[0x11f] = 0x10;
      param_2[0x11c] = 0x5f;
      param_2[300] = 0x25;
      do {
        *(undefined4 *)((int)param_2 + iVar9 + 0x500) = *(undefined4 *)(iVar4 + iVar9);
        iVar9 = iVar9 + 4;
      } while (iVar9 != 0x14);
      param_2[0x146] = 1;
      param_2[0x14d] = 0;
      param_2[0x14f] = 0x5a;
      param_2[0x151] = 0x10;
      param_2[0x152] = 1;
      param_2[0x14e] = 1;
      param_2[0x14a] = 1;
      param_2[0x14a] = 0;
      if ((param_2[0x154] & 0x10U) != 0) {
        iVar9 = 5000;
        do {
          if ((param_2[0x154] & 0x10U) == 0) goto LAB_8f61f810;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        _dprintf(s_DSI1_PHY_REGULATOR_NOT_READY_exc_8f65a348);
      }
LAB_8f61f810:
      pbVar5 = (byte *)(iVar4 + 0xf9);
      puVar3 = (uint *)(param_2 + 0xc0);
      iVar9 = 5;
      do {
        pbVar15 = pbVar5;
        puVar10 = puVar3;
        do {
          pbVar15 = pbVar15 + 1;
          puVar11 = puVar10 + 1;
          *puVar10 = (uint)*pbVar15;
          DataMemoryBarrier(0xf);
          puVar10 = puVar11;
        } while (puVar11 != puVar3 + 9);
        iVar9 = iVar9 + -1;
        pbVar5 = pbVar5 + 9;
        puVar3 = puVar3 + 0x10;
      } while (iVar9 != 0);
      piVar7 = param_2 + 0x110;
      do {
        piVar1 = (int *)(iVar4 + 0x1c);
        iVar4 = iVar4 + 4;
        piVar8 = piVar7 + 1;
        *piVar7 = *piVar1;
        piVar7 = piVar8;
      } while (param_2 + 0x11c != piVar8);
      if (*(char *)(param_1 + 0xf) == '\x01') {
        param_2[0x8b] = 8;
      }
      if (*(byte *)(param_1 + 0x52) != 0) {
        param_2[0x2b] = (uint)*(byte *)(param_1 + 0x52);
      }
      param_2[0x30] = 0x41b;
      if (iVar12 == iRam8f69d50c) {
        return 0;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(0);
    }
  }
  else {
    puVar13 = *(undefined4 **)(param_1 + 0x24);
    param_3[0x5c] = 0x5b;
    cVar2 = *(char *)((int)puVar13 + 0x127);
    param_3[0x61] = puVar13[0x33];
    if (cVar2 == '\x01') {
      *param_4 = 0;
      param_4[6] = puVar13[6];
      udelay(1000);
      param_4[5] = puVar13[5];
      param_4[3] = puVar13[3];
      param_4[2] = puVar13[2];
      param_4[1] = puVar13[1];
      param_4[4] = puVar13[4];
      if ((*param_2 == 0x10030001) || (*param_2 == 0x10040002)) {
        param_3[0x77] = 5;
      }
      else {
        param_3[0x77] = 0xd;
      }
    }
    else {
      *param_4 = 0;
      param_4[6] = puVar13[6];
      udelay(1000);
      param_4[1] = puVar13[1];
      param_4[2] = puVar13[2];
      param_4[3] = puVar13[3];
      param_4[4] = puVar13[4];
      param_3[0x77] = 0;
      *param_4 = *puVar13;
    }
    DataMemoryBarrier(0xf);
    iVar12 = 0x140;
    puVar14 = puVar13;
    do {
      *(undefined4 *)(iVar12 + (int)param_3) = puVar14[7];
      DataMemoryBarrier(0xf);
      iVar12 = iVar12 + 4;
      puVar14 = puVar14 + 1;
    } while (iVar12 != 0x170);
    pbVar5 = (byte *)((int)puVar13 + 0xf9);
    iVar12 = 0;
    puVar3 = param_3;
    do {
      puVar10 = puVar3;
      pbVar15 = pbVar5;
      do {
        pbVar15 = pbVar15 + 1;
        puVar11 = puVar10 + 1;
        *puVar10 = (uint)*pbVar15;
        DataMemoryBarrier(0xf);
        puVar10 = puVar11;
      } while (puVar11 != puVar3 + 9);
      iVar12 = iVar12 + 1;
      pbVar5 = pbVar5 + 9;
      puVar3 = puVar3 + 0x10;
    } while (iVar12 != 5);
    param_3[0x60] = 10;
    DataMemoryBarrier(0xf);
    if (((*(char *)(param_1 + 0x53) == '\0') ||
        (iVar12 = bam_interrupt_handler(0x1ac8500), param_3 == (uint *)(iVar12 + 0x1ac8500))) ||
       (**(int **)(param_1 + 0x60) == 0x10030001)) {
      param_3[0x75] = 1;
    }
    else {
      param_3[0x75] = 0;
    }
    DataMemoryBarrier(0xf);
    param_3[0x5c] = 0x5f;
    DataMemoryBarrier(0xf);
    iVar12 = 0x1b4;
    do {
      pbVar5 = (byte *)(puVar13 + 0x3d);
      puVar13 = (undefined4 *)((int)puVar13 + 1);
      *(uint *)(iVar12 + (int)param_3) = (uint)*pbVar5;
      iVar12 = iVar12 + 4;
    } while (iVar12 != 0x1cc);
    DataMemoryBarrier(0xf);
    param_2[0x31] = 0x41b;
    DataMemoryBarrier(0xf);
    uVar6 = 0;
    if (iVar9 == iRam8f69d50c) {
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}



