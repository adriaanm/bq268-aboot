/* Decompiled from stock aboot.bin — platform/msm_shared/sdhci_msm.c
 * 9 functions (9 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/sdhci_msm.c
 */

/* 0x8f60b350 | 92 bytes | sdhci_int_handler | matched */
void sdhci_int_handler(param_1)
int * param_1;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = iRam8f69d50c;
  iVar2 = param_1[4];
  if ((*(uint *)(*param_1 + 0xe0) & 0xc) == 0) {
    uVar3 = 1;
  }
  else {
    uVar3 = 5;
  }
  *(undefined4 *)(*param_1 + 0xe8) = uVar3;
  event_signal(iVar2,0);
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* 0x8f60b3ac | 232 bytes | msm_set_dll_freq.isra.1 | matched */
void msm_set_dll_freq.isra.1(param_1, param_2)
int param_1; uint param_2;
{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = iRam8f69d50c;
  if (112000000 < param_2) {
    if (param_2 < 0x7735941) {
      uVar2 = 0x1000000;
      goto LAB_8f60b460;
    }
    if (param_2 < 0x82a7441) {
      uVar2 = 0x2000000;
      goto LAB_8f60b460;
    }
    if (param_2 < 0x8f0d181) {
      uVar2 = 0x3000000;
      goto LAB_8f60b460;
    }
    if (param_2 < 0x9a7ec81) {
      uVar2 = 0x4000000;
      goto LAB_8f60b460;
    }
    if (param_2 < 0xa6e49c1) {
      uVar2 = 0x5000000;
      goto LAB_8f60b460;
    }
    if (param_2 < 0xb2564c1) {
      uVar2 = 0x6000000;
      goto LAB_8f60b460;
    }
    if (param_2 < 0xbebc201) {
      uVar2 = 0x7000000;
      goto LAB_8f60b460;
    }
  }
  uVar2 = 0;
LAB_8f60b460:
  *(uint *)(param_1 + 0x100) = uVar2 | *(uint *)(param_1 + 0x100) & 0xf8ffffff;
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Could not recover jumptable at 0x8f60b484. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* 0x8f60b494 | 288 bytes | sdhci_msm_config_dll.isra.5 | matched */
undefined4 sdhci_msm_config_dll.isra.5(param_1, param_2)
int * param_1; int param_2;
{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  int local_5c [4];
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int local_1c;
  
  local_5c[0] = iRam8f655644;
  local_5c[1] = uRam8f655648;
  local_5c[2] = uRam8f65564c;
  local_5c[3] = uRam8f655650;
  local_1c = iRam8f69d50c;
  local_4c = uRam8f655654;
  uStack_48 = uRam8f655658;
  uStack_44 = uRam8f65565c;
  uStack_40 = uRam8f655660;
  local_3c = uRam8f655664;
  uStack_38 = uRam8f655668;
  uStack_34 = uRam8f65566c;
  uStack_30 = uRam8f655670;
  local_2c = uRam8f655674;
  uStack_28 = uRam8f655678;
  uStack_24 = uRam8f65567c;
  uStack_20 = uRam8f655680;
  *(uint *)(*param_1 + 0x100) = *(uint *)(*param_1 + 0x100) & 0xfff9ffff | 0x90000;
  iVar1 = *param_1;
  do {
  } while ((*(uint *)(iVar1 + 0x100) & 0x40000) != 0);
  iVar4 = 0x32;
  *(uint *)(iVar1 + 0x100) = *(uint *)(iVar1 + 0x100) & 0xff0fffff | local_5c[param_2] << 0x14;
  *(uint *)(*param_1 + 0x100) = *(uint *)(*param_1 + 0x100) | 0x40000;
  do {
    puVar3 = (uint *)(*param_1 + 0x100);
    if ((*(uint *)(*param_1 + 0x100) & 0x40000) != 0) {
      uVar2 = 0;
      *puVar3 = *puVar3 & 0xfff7ffff | 0x20000;
      goto LAB_8f60b574;
    }
    udelay(1);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  _dprintf(s__s__clk_out_en_timed_out___08x_8f655718,s_sdhci_msm_config_dll_8f655898,
               *(undefined4 *)(*param_1 + 0x100));
  uVar2 = 1;
LAB_8f60b574:
  if (local_1c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



/* 0x8f60b5b4 | 492 bytes | sdhci_msm_init_dll | matched */
undefined4 sdhci_msm_init_dll(param_1)
int * param_1;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = iRam8f69d50c;
  iVar3 = *param_1;
  uVar5 = *(uint *)(iVar3 + 0x10c) & 2;
  if (((char)param_1[4] == '\x01') && (0x41 < *(ushort *)((int)param_1 + 0x12))) {
    *(uint *)(iVar3 + 0x100) = *(uint *)(iVar3 + 0x100) & 0xfffbffff;
    *(uint *)(*param_1 + 0x1b4) = *(uint *)(*param_1 + 0x1b4) | 0x200000;
    iVar3 = *param_1;
  }
  if (uVar5 != 0) {
    *(uint *)(iVar3 + 0x10c) = *(uint *)(iVar3 + 0x10c) & 0xfffffffd;
    iVar3 = *param_1;
  }
  *(uint *)(iVar3 + 0x100) = *(uint *)(iVar3 + 0x100) | 0x40000000;
  *(uint *)(*param_1 + 0x100) = *(uint *)(*param_1 + 0x100) | 0x20000000;
  msm_set_dll_freq.isra.1(*param_1,param_1[1]);
  if (((char)param_1[4] == '\x01') && (0x41 < *(ushort *)((int)param_1 + 0x12))) {
    iVar3 = *param_1;
    if ((*(uint *)(iVar3 + 0x1b4) & 0x40000) == 0) {
      iVar4 = (uint)param_1[1] / 19200000 << 2;
    }
    else {
      iVar4 = (uint)param_1[1] / 19200000 << 3;
    }
    *(uint *)(iVar3 + 0x1b4) = *(uint *)(iVar3 + 0x1b4) & 0xfffc03ff | iVar4 << 10;
    udelay(5);
  }
  *(uint *)(*param_1 + 0x100) = *(uint *)(*param_1 + 0x100) & 0xbfffffff;
  *(uint *)(*param_1 + 0x100) = *(uint *)(*param_1 + 0x100) & 0xdfffffff;
  if (((char)param_1[4] == '\x01') && (0x41 < *(ushort *)((int)param_1 + 0x12))) {
    msm_set_dll_freq.isra.1(*param_1,param_1[1]);
    *(uint *)(*param_1 + 0x1b4) = *(uint *)(*param_1 + 0x1b4) & 0xffdfffff;
  }
  iVar3 = 0x32;
  *(uint *)(*param_1 + 0x100) = *(uint *)(*param_1 + 0x100) | 0x10000;
  *(uint *)(*param_1 + 0x100) = *(uint *)(*param_1 + 0x100) | 0x40000;
  do {
    iVar4 = *param_1;
    if ((*(uint *)(iVar4 + 0x108) & 0x80) != 0) {
      if (uVar5 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0;
        *(uint *)(iVar4 + 0x10c) = *(uint *)(iVar4 + 0x10c) | 2;
      }
      goto LAB_8f60b6b8;
    }
    udelay(1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  _dprintf(s__s__Failed_to_get_DLL_lock__0x_0_8f655738,s_sdhci_msm_init_dll_8f655704,
               *(undefined4 *)(*param_1 + 0x108));
  uVar2 = 1;
LAB_8f60b6b8:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f60b7a0 | 312 bytes | sdhci_msm_init | matched */
void sdhci_msm_init(param_1, param_2)
int * param_1; int * param_2;
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  
  iVar1 = iRam8f69d50c;
  *(undefined4 *)(*param_1 + 0x10c) = 0xa1c;
  *(uint *)(*param_2 + 0x78) = *(uint *)(*param_2 + 0x78) | 1;
  *(uint *)(*param_2 + 0x78) = *(uint *)(*param_2 + 0x78) | 0x2000;
  sdhci_reset();
  if ((char)param_2[3] != '\0') {
    *(uint *)(*param_1 + 0x10c) = *(uint *)(*param_1 + 0x10c) | 0x18000;
  }
  uVar3 = *(uint *)(*param_2 + 0xdc);
  *(uint *)(*param_2 + 0xe4) = uVar3;
  uVar4 = *(uint *)(*param_2 + 0xe8);
  if ((uVar3 & 3) != 0) {
    uVar4 = uVar4 | 1;
  }
  if ((uVar3 & 0xc) != 0) {
    uVar4 = uVar4 | 4;
  }
  *(uint *)(*param_2 + 0xe8) = uVar4;
  display_bootveri[...](param_2[1],sdhci_int_handler,param_2);
  delay(param_2[1]);
  piVar5 = (int *)param_1[0xc];
  *(undefined4 *)(*param_2 + 0xe0) = 0xf;
  uVar3 = *(uint *)(*piVar5 + 0x50);
  *(byte *)(param_1 + 4) = (byte)(uVar3 >> 0x1c);
  *(short *)((int)param_1 + 0x12) = (short)(uVar3 & 0xff);
  if ((uVar3 >> 0x1c != 0) && (1 < ((uVar3 & 0xff) - 0x11 & 0xffff))) {
    uVar3 = *(uint *)(*param_1 + 0x40);
    if (*(char *)((int)param_2 + 0xb) == '\x01') {
      uVar3 = uVar3 | 0x4000000;
    }
    else {
      uVar3 = uVar3 | 0x2000000;
    }
    *(uint *)(*param_1 + 0x11c) = uVar3;
  }
  iVar2 = iRam8f69d50c;
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined1 *)((int)param_2 + 9) = 0;
  param_1[3] = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x8f60b8d8 | 172 bytes | sdhci_msm_set_mci_clk | matched */
void sdhci_msm_set_mci_clk(param_1)
int * param_1;
{
  int iVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = iRam8f69d50c;
  iVar3 = param_1[0xc];
  iVar2 = *param_1;
  if (param_1[2] == 3) {
    *(uint *)(iVar2 + 0x10c) = *(uint *)(iVar2 + 0x10c) | 0x300;
    if ((*(char *)(iVar3 + 8) != '\0') && (*(char *)(iVar3 + 9) == '\0')) {
      *(uint *)(*param_1 + 0x10c) = *(uint *)(*param_1 + 0x10c) & 0xffc7ffff | 0x300000;
      *(uint *)(*param_1 + 0x10c) = *(uint *)(*param_1 + 0x10c) | 0x40000;
    }
  }
  else {
    *(uint *)(iVar2 + 0x10c) = *(uint *)(iVar2 + 0x10c) & 0xffc7ffff;
    *(uint *)(*param_1 + 0x10c) = *(uint *)(*param_1 + 0x10c) & 0xfffbffff;
  }
  if (iVar1 == iRam8f69d50c) {
                    /* WARNING: Could not recover jumptable at 0x8f60b934. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f60b984 | 84 bytes | sdhci_msm_toggle_cdr | matched */
void sdhci_msm_toggle_cdr(param_1, param_2)
int * param_1; int param_2;
{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = iRam8f69d50c;
  uVar2 = *(uint *)(*param_1 + 0x100);
  if (param_2 == 0) {
    uVar2 = uVar2 & 0xfffdffff | 0x80000;
  }
  else {
    uVar2 = uVar2 & 0xfff7ffff | 0x20000;
  }
  *(uint *)(*param_1 + 0x100) = uVar2;
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Could not recover jumptable at 0x8f60b9d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}




/* 0x8f60b9d8 | 2120 bytes | sdhci_msm_execute_tuning | matched */
/* WARNING: Type propagation algorithm not settling */undefined4 sdhci_msm_execute_tuning(param_1, param_2, param_3)
int * param_1; int * param_2; int param_3;
{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint local_568;
  uint local_544 [17];
  uint local_500 [16];
  undefined2 auStack_4c0 [2];
  int local_4bc;
  undefined1 local_4b8;
  undefined1 local_4b7;
  undefined2 uStack_4b6;
  undefined4 local_4a4;
  int local_48c;
  undefined4 local_488;
  undefined4 local_484;
  undefined2 auStack_478 [2];
  int local_474;
  undefined1 local_46f;
  undefined2 uStack_46e;
  int local_46c;
  uint local_42c [256];
  int local_2c;
  
  local_2c = iRam8f69d50c;
  memset(local_544 + 1,0,0x40);
  if (param_3 != 2) {
    uVar13 = 0x40;
  }
  else {
    uVar13 = 0x80;
  }
  param_1[3] = 1;
  uVar11 = 0x8f655684;
  if (param_3 != 2) {
    uVar11 = 0x8f6558b0;
  }
  iVar10 = param_1[0xc];
  iVar2 = memalign(0x40,uVar13);
  if (iVar2 == 0) {
    _panic();
  }
  if (((*(char *)(iVar10 + 8) == '\0') || (*(char *)(iVar10 + 9) != '\0')) || (param_1[2] != 3)) {
    iVar10 = sdhci_msm_init_dll(param_1);
    if (iVar10 == 0) {
      uVar12 = 0;
      bVar1 = false;
      do {
        local_568 = 0;
        memset(auStack_4c0,0,0x48);
        memset(auStack_478,0,0x48);
        iVar10 = 0;
        local_544[0] = uVar12;
        do {
          while( true ) {
            iVar3 = sdhci_msm_config_dll.isra.5(param_1,iVar10);
            if (iVar3 != 0) goto LAB_8f60be5c;
            local_4b7 = 0;
            local_4a4 = 1;
            local_4b8 = 1;
            local_484 = 1;
            local_4bc = iVar3;
            local_48c = iVar2;
            local_488 = uVar13;
            iVar3 = sdhci_send_command(param_1,auStack_4c0);
            if (iVar3 == 0) break;
            local_46f = 0;
            iVar3 = 0x32;
            uStack_46e = 1;
            local_474 = *param_2 << 0x10;
            auStack_478[0] = 0xd;
            do {
              iVar4 = sdhci_send_command(param_1,auStack_478);
              if ((iVar4 == 0) && ((uint)(local_46c << 0x13) >> 0x1c == 4)) break;
              udelay(10);
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
LAB_8f60bbc8:
            iVar10 = iVar10 + 1;
            if (iVar10 == 0x10) goto LAB_8f60bbd4;
          }
          iVar3 = memcmp(iVar2,uVar11,uVar13);
          if (iVar3 != 0) goto LAB_8f60bbc8;
          uVar12 = local_568 + 1;
          local_544[local_568 + 1] = iVar10;
          iVar10 = iVar10 + 1;
          local_568 = uVar12;
        } while (iVar10 != 0x10);
LAB_8f60bbd4:
        uVar12 = local_544[0];
        if (local_568 != 0x10) goto LAB_8f60bc20;
        while( true ) {
          uVar12 = uVar12 + 1 & 0xff;
          if (3 < uVar12) goto LAB_8f60bc20;
          iVar10 = mmc_set_drv_type(param_1,param_2,uVar12);
          if (iVar10 != 0) break;
          bVar1 = true;
        }
        bVar1 = true;
      } while( true );
    }
  }
  else {
    iVar3 = sdhci_msm_init_dll(param_1);
    if ((iVar3 == 0) &&
       (iVar3 = sdhci_msm_config_dll.isra.5(param_1,*(undefined1 *)(param_1[0xc] + 10)), iVar3 == 0)) {
      *(uint *)(*param_1 + 0x100) = *(uint *)(*param_1 + 0x100) | 1;
      if (param_1[5] == 0) {
        iVar4 = *param_1;
        iVar3 = dpc_init();
        uVar11 = BN_value_one();
        *(undefined4 *)(iVar3 + iVar4) = uVar11;
        iVar3 = 0x32;
        *(uint *)(*param_1 + 0x1b4) = *(uint *)(*param_1 + 0x1b4) | 1;
        do {
          iVar4 = *param_1;
          if ((*(uint *)(iVar4 + 0x108) & 0x800) != 0) {
            *(uint *)(iVar4 + 0x1b0) = *(uint *)(iVar4 + 0x1b0) | 8;
LAB_8f60c000:
            uVar11 = 0;
            *(undefined1 *)(iVar10 + 9) = 1;
            goto LAB_8f60be68;
          }
          qgic_dist_init(1);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        _dprintf(s_Error__DLL_lock_for_hs400_operat_8f6557e0);
      }
      else {
        *(uint *)(*param_1 + 0x184) = *(uint *)(*param_1 + 0x184) & 0xfffffffe;
        *(uint *)(*param_1 + 0x184) = *(uint *)(*param_1 + 0x184) & 0xffffffbf;
        *(uint *)(*param_1 + 0x178) = *(uint *)(*param_1 + 0x178) & 0xfffffffe;
        *(uint *)(*param_1 + 0x178) = *(uint *)(*param_1 + 0x178) | 2;
        *(uint *)(*param_1 + 0x184) = *(uint *)(*param_1 + 0x184) & 0xffffffbf;
        iVar3 = 0x32;
        *(undefined4 *)(*param_1 + 0x130) = 0x11800ec;
        *(undefined4 *)(*param_1 + 0x134) = 0x3011111;
        *(undefined4 *)(*param_1 + 0x138) = 0x1201000;
        *(undefined4 *)(*param_1 + 0x13c) = 4;
        *(undefined4 *)(*param_1 + 0x140) = 0xcb732020;
        *(undefined4 *)(*param_1 + 0x144) = 0xb19;
        *(undefined4 *)(*param_1 + 0x150) = 0x4e2;
        *(undefined4 *)(*param_1 + 0x14c) = 0;
        *(undefined4 *)(*param_1 + 0x160) = 0x16334;
        *(uint *)(*param_1 + 0x130) = *(uint *)(*param_1 + 0x130) | 0x10000;
        *(uint *)(*param_1 + 0x130) = *(uint *)(*param_1 + 0x130) & 0xfffeffff;
        *(uint *)(*param_1 + 0x130) = *(uint *)(*param_1 + 0x130) | 0x20000;
        *(uint *)(*param_1 + 0x138) = *(uint *)(*param_1 + 0x138) | 0x10000;
        do {
          iVar4 = *param_1;
          if ((*(uint *)(iVar4 + 0x164) & 1) != 0) {
            if ((*(uint *)(iVar4 + 0x164) & 0x7000000) == 0) {
              *(uint *)(iVar4 + 0x184) = *(uint *)(iVar4 + 0x184) | 0x40;
              goto LAB_8f60c000;
            }
            _dprintf(s_CDC_error_set_during_calibration_8f6557b8);
            goto LAB_8f60be5c;
          }
          qgic_dist_init(1);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        _dprintf(s_Error__Calibration_done_in_CDC_s_8f655788);
      }
    }
  }
LAB_8f60be5c:
  uVar11 = 1;
LAB_8f60be68:
  if (iRam8f688c40 != 0) {
    uStack_4b6 = 1;
    auStack_4c0[0] = 0x15;
    local_4a4 = 1;
    local_4b8 = 1;
    local_484 = 1;
    local_4bc = 0;
    local_4b7 = 0;
    local_48c = iVar2;
    local_488 = uVar13;
    sdhci_send_command(param_1,auStack_4c0);
  }
  app_info_LHASH_COMP(iVar2);
  iVar2 = iRam8f69d50c;
  param_1[3] = 0;
  *(undefined1 *)(param_1[0xc] + 8) = 1;
  if (local_2c == iVar2) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar11);
LAB_8f60bc20:
  if (bVar1) {
    mmc_set_drv_type(param_1,param_2,0);
  }
  if (local_568 == 0x10) {
    iRam8f688c40 = 1;
    _dprintf(s_WARNING__All_phase_passed_The_se_8f655810);
  }
  else if (local_568 == 0) {
    _dprintf(s_Failed_to_get_tuned_phase_8f65587c);
    goto LAB_8f60be5c;
  }
  memset(local_42c,0,0x400);
  memset(local_500,0,0x40);
  if (local_544[1] == 0) {
    uVar12 = local_568;
    if (local_568 < 0x10) {
      uVar12 = local_544[local_568];
    }
    if (uVar12 == 0xf) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  else {
    bVar1 = false;
  }
  uVar12 = local_568;
  if (local_568 == 0) {
    uVar9 = 0;
  }
  else {
    uVar6 = 1;
    local_42c[0] = local_544[1];
    local_500[0] = 1;
    if (local_568 == 1) {
      uVar9 = 0;
    }
    else {
      puVar7 = local_544 + 1;
      iVar10 = 1;
      uVar9 = 0;
      do {
        uVar12 = local_544[1] + 1;
        puVar7 = puVar7 + 1;
        local_544[1] = *puVar7;
        if (uVar12 != local_544[1]) {
          uVar9 = uVar9 + 1;
          iVar10 = 0;
        }
        uVar12 = local_500[0];
        if (uVar6 == local_568) break;
        iVar3 = iVar10 + uVar9 * 0x10;
        uVar6 = uVar6 + 1;
        iVar10 = iVar10 + 1;
        uVar12 = local_500[uVar9];
        local_42c[iVar3] = local_544[1];
        local_500[uVar9] = uVar12 + 1;
        uVar12 = local_500[0];
      } while (local_568 != uVar6);
    }
  }
  if (bVar1) {
    uVar6 = local_500[uVar9];
    if ((uVar6 < 0x10) && (local_42c[uVar6 + uVar9 * 0x10] = local_42c[0], 1 < uVar12)) {
      puVar7 = local_42c;
      uVar8 = 1;
      do {
        if (uVar8 == 0x10 - uVar6) break;
        puVar7 = puVar7 + 1;
        uVar8 = uVar8 + 1;
        puVar7[uVar9 * 0x10 + uVar6] = *puVar7;
      } while (uVar8 != uVar12);
    }
    uVar6 = uVar6 + uVar12;
    uVar12 = 0;
    local_500[uVar9] = uVar6;
    local_500[0] = 0;
  }
  uVar8 = 0;
  puVar7 = local_500;
  uVar5 = 0;
  uVar6 = 0;
  while( true ) {
    if (uVar5 < uVar12) {
      uVar5 = uVar12;
      uVar8 = uVar6;
    }
    uVar6 = uVar6 + 1;
    if (uVar9 < uVar6) break;
    puVar7 = puVar7 + 1;
    uVar12 = *puVar7;
  }
  uVar12 = uVar5 * 3 >> 2;
  if (uVar12 != 0) {
    uVar12 = uVar12 - 1;
  }
  uVar12 = local_42c[uVar12 + uVar8 * 0x10];
  if ((int)uVar12 < 0) {
    _dprintf(s_Failed_in_selecting_the_tuning_p_8f655854);
    uVar11 = 1;
  }
  else {
    iVar10 = sdhci_msm_config_dll.isra.5(param_1,uVar12);
    if (iVar10 == 0) {
      *(char *)(param_1[0xc] + 10) = (char)uVar12;
    }
    uVar11 = 0;
  }
  goto LAB_8f60be68;
}



/* 0x8f60c220 | 72 bytes | sdhci_mode_disable | matched */
void sdhci_mode_disable(param_1)
int param_1;
{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = iRam8f69d50c;
  *(uint *)(**(int **)(param_1 + 0x30) + 0x78) =
       *(uint *)(**(int **)(param_1 + 0x30) + 0x78) & 0xfffffffe;
  if (iVar1 == iRam8f69d50c) {
                    /* WARNING: Could not recover jumptable at 0x8f60c260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



