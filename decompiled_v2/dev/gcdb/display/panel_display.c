/* Decompiled from stock aboot.bin — dev/gcdb/display/panel_display.c
 * 6 functions (4 matched + 2 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/dev/gcdb/display/panel_display.c
 */

/* 0x8f62bbe8 | 172 bytes | FUN_8f62bbe8 | unmatched */
void FUN_8f62bbe8()
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  iVar3 = bam_interrupt_handler();
  iVar2 = iRam8f69d50c;
  if (iVar3 == 0) {
    if (iVar1 == iRam8f69d50c) {
      if (iRam8f684c08 == 4) {
        qgic_dist_init(0x44);
      }
      if (iVar2 == iRam8f69d50c) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(0);
    }
  }
  else if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f62bc3c | 140 bytes | FUN_8f62bc3c | unmatched */
void FUN_8f62bc3c()
{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = iRam8f69d50c;
  iVar2 = bam_interrupt_handler();
  if (iVar2 == 0) {
    if (iVar1 == iRam8f69d50c) {
      if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f601ec4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(0);
    }
  }
  else if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f62bcc8 | 1796 bytes | dsi_panel_init | matched */
undefined4 dsi_panel_init(param_1, param_2)
int * param_1; int * param_2;
{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined1 *puVar20;
  undefined1 uVar21;
  ushort *puVar22;
  int iVar23;
  int *piVar24;
  undefined4 uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  
  iVar12 = iRam8f69d50c;
  iVar28 = *param_2;
  puVar22 = (ushort *)param_2[1];
  uVar13 = *(uint *)(iVar28 + 0x30);
  uVar2 = puVar22[4];
  uVar3 = puVar22[2];
  uVar4 = *puVar22;
  uVar5 = puVar22[1];
  uVar6 = puVar22[7];
  uVar7 = puVar22[6];
  uVar8 = puVar22[8];
  uVar9 = puVar22[5];
  param_1[0x1a] = (uint)puVar22[3];
  uVar10 = puVar22[9];
  param_1[0x1b] = (uint)uVar3;
  uVar3 = puVar22[10];
  param_1[0x1c] = (uint)uVar2;
  uVar2 = puVar22[0xb];
  uVar11 = puVar22[0xc];
  param_1[0xe] = (uint)uVar3;
  param_1[0x1d] = (uint)uVar6;
  param_1[0xc] = (uint)uVar11;
  param_1[0x1e] = (uint)uVar7;
  param_1[0x1f] = (uint)uVar8;
  param_1[0x22] = (uint)uVar9;
  param_1[1] = (uint)uVar2 + (uint)uVar5 + (uint)uVar11;
  param_1[0xb] = (uint)uVar2;
  param_1[0xd] = (uint)uVar10;
  *param_1 = (uint)uVar10 + (uint)uVar4 + (uint)uVar3;
  if ((uVar13 & 2) != 0) {
    *(undefined1 *)(param_1 + 0x25) = 1;
    iVar28 = *param_2;
  }
  uVar13 = *(uint *)(iVar28 + 0x30);
  if ((uVar13 & 4) != 0) {
    *(undefined1 *)((int)param_1 + 0x96) = 1;
    uVar13 = *(uint *)(*param_2 + 0x30);
  }
  if ((uVar13 & 8) != 0) {
    *(undefined1 *)((int)param_1 + 0x95) = 1;
    uVar13 = *(uint *)(*param_2 + 0x30);
  }
  if ((uVar13 & 0x10) != 0) {
    *(undefined1 *)((int)param_1 + 0x97) = 1;
    uVar13 = *(uint *)(*param_2 + 0x30);
  }
  if ((uVar13 & 1) != 0) {
    *(undefined1 *)((int)param_1 + 0x28b) = 1;
    uVar13 = *(uint *)(*param_2 + 0x30);
  }
  if ((uVar13 & 0x20) != 0) {
    *(undefined1 *)(param_1 + 0xa3) = 1;
  }
  iVar28 = param_2[2];
  param_1[0x20] = (uint)*(byte *)(iVar28 + 3);
  param_1[0x21] = (uint)*(byte *)(iVar28 + 2);
  *(undefined1 *)((int)param_1 + 0x24d) = *(undefined1 *)(iVar28 + 1);
  pbVar14 = (byte *)param_2[2];
  uVar13 = (uint)*pbVar14;
  param_1[2] = uVar13;
  if (uVar13 == 0x10) {
    *(undefined1 *)((int)param_1 + 0x246) = 0;
  }
  else if (uVar13 == 0x12) {
    if (pbVar14[4] == 0) {
      uVar21 = 1;
    }
    else {
      uVar21 = 2;
    }
    *(undefined1 *)((int)param_1 + 0x246) = uVar21;
  }
  else {
    *(undefined1 *)((int)param_1 + 0x246) = 3;
  }
  cVar1 = *(char *)(*param_2 + 0xe);
  *(char *)((int)param_1 + 0x239) = cVar1;
  if (cVar1 == '\0') {
    iVar28 = 8;
  }
  else {
    iVar28 = 9;
  }
  param_1[3] = iVar28;
  iVar23 = *param_2;
  iVar28 = *(int *)(iVar23 + 0x14);
  param_1[5] = *(int *)(iVar23 + 0x18);
  param_1[6] = iVar28;
  *(undefined1 *)((int)param_1 + 0x23a) = *(undefined1 *)(iVar23 + 0x2a);
  *(char *)((int)param_1 + 0x28d) = (char)*(undefined2 *)(*param_2 + 0x22);
  *(char *)((int)param_1 + 0x255) = (char)*(undefined2 *)(*param_2 + 0x20);
  *(char *)((int)param_1 + 0x27b) = (char)*(undefined2 *)(*param_2 + 0x1c);
  *(char *)((int)param_1 + 0x281) = (char)*(undefined2 *)(*param_2 + 0x28);
  *(undefined1 *)((int)param_1 + 0x28e) = *(undefined1 *)(*param_2 + 0x38);
  iVar23 = *param_2;
  iVar28 = *(int *)(iVar23 + 0x2c);
  iVar29 = *(int *)(iVar23 + 0x34);
  uVar25 = *(undefined4 *)(iVar23 + 0x10);
  if (iVar28 != 0) {
    param_1[5] = iVar28;
  }
  param_1[0x90] = iVar28;
  param_1[0xa5] = iVar29;
  iVar28 = bam_interrupt_handler(0x1ac8000);
  iVar23 = bam_interrupt_handler(0x1ac8000);
  iVar29 = bam_interrupt_handler(0x1ac8500);
  iVar15 = bam_interrupt_handler(0x1ac8500);
  iVar16 = bam_interrupt_handler(0x1ac8300);
  iVar17 = bam_interrupt_handler(0x1ac8300);
  iVar18 = bam_interrupt_handler(0x1ac8780);
  iVar19 = strcmp(uVar25,s_DISPLAY_1_8f653510);
  if (iVar19 == 0) {
    param_1[0xa6] = iVar28 + 0x1ac8000;
    param_1[0xa7] = iVar29 + 0x1ac8500;
    param_1[0xa8] = iVar23 + 0x1ac8000;
    param_1[0xa9] = iVar15 + 0x1ac8500;
    param_1[7] = 1;
    if ((char)param_1[0xa3] != '\0') {
      _dprintf(s__s__Invalid_combination__DSI0_co_8f65d104,s_dsi_panel_ctl_base_setup_8f65d1d4);
      *(undefined1 *)(param_1 + 0xa3) = 0;
    }
LAB_8f62bf94:
    param_1[0xac] = iVar16 + 0x1ac8300;
    param_1[0xad] = iVar17 + 0x1ac8300;
  }
  else {
    iVar19 = strcmp(uVar25,s_DISPLAY_2_8f65cc60);
    if (iVar19 != 0) {
      param_1[7] = 0;
      _dprintf(s__s__Unkown_panel_destination___d_8f65d14c,s_dsi_panel_ctl_base_setup_8f65d1d4);
      uVar25 = 0xffffffff;
      goto LAB_8f62c158;
    }
    param_1[0xa6] = iVar23 + 0x1ac8000;
    param_1[0xa7] = iVar15 + 0x1ac8500;
    param_1[0xa8] = iVar28 + 0x1ac8000;
    param_1[0xa9] = iVar29 + 0x1ac8500;
    param_1[7] = 2;
    if ((char)param_1[0xa3] == '\0') goto LAB_8f62bf94;
    param_1[0xac] = iVar17 + 0x1ac8300;
    param_1[0xad] = iVar16 + 0x1ac8300;
  }
  puVar20 = (undefined1 *)param_2[3];
  param_1[0xaa] = iVar18 + 0x1ac8780;
  param_1[0xab] = iVar18 + 0x1ac8780;
  *(undefined1 *)(param_1 + 0x9d) = *puVar20;
  *(undefined1 *)((int)param_1 + 0x275) = *(undefined1 *)(param_2[3] + 1);
  *(undefined1 *)((int)param_1 + 0x276) = *(undefined1 *)(param_2[3] + 2);
  *(undefined1 *)((int)param_1 + 0x277) = *(undefined1 *)(param_2[3] + 3);
  *(undefined1 *)(param_1 + 0x9e) = *(undefined1 *)(param_2[3] + 4);
  *(undefined1 *)((int)param_1 + 0x279) = *(undefined1 *)(param_2[3] + 5);
  *(undefined1 *)((int)param_1 + 0x27a) = *(undefined1 *)(param_2[3] + 6);
  iVar28 = param_2[4];
  param_1[0x8f] = *(int *)(param_2[3] + 8);
  *(undefined1 *)((int)param_1 + 0x27d) = *(undefined1 *)(iVar28 + 0x18);
  *(char *)((int)param_1 + 0x27e) = (char)*(undefined4 *)(param_2[4] + 0xc);
  *(char *)((int)param_1 + 0x27f) = (char)*(undefined4 *)(param_2[4] + 8);
  *(undefined1 *)(param_1 + 0xa0) = *(undefined1 *)(param_2[4] + 1);
  *(undefined1 *)(param_1 + 0x147) = *(undefined1 *)(param_2[4] + 3);
  puVar20 = (undefined1 *)param_2[6];
  param_1[0x148] = *(int *)(param_2[4] + 4);
  *(undefined1 *)((int)param_1 + 0x247) = *puVar20;
  *(undefined1 *)(param_1 + 0x92) = *(undefined1 *)(param_2[6] + 2);
  *(undefined1 *)((int)param_1 + 0x249) = *(undefined1 *)(param_2[6] + 3);
  *(undefined1 *)((int)param_1 + 0x24a) = *(undefined1 *)(param_2[6] + 4);
  *(undefined1 *)((int)param_1 + 0x24b) = *(undefined1 *)(param_2[6] + 5);
  *(undefined1 *)((int)param_1 + 0x28a) = *(undefined1 *)(param_2[6] + 1);
  *(undefined1 *)((int)param_1 + 0x289) = *(undefined1 *)(param_2[6] + 6);
  *(undefined1 *)((int)param_1 + 0x253) = *(undefined1 *)(param_2[7] + 2);
  *(undefined1 *)(param_1 + 0x95) = *(undefined1 *)(param_2[7] + 3);
  *(undefined1 *)((int)param_1 + 0x282) = *(undefined1 *)param_2[7];
  uVar21 = *(undefined1 *)(param_2[7] + 1);
  param_1[0x27] = 1;
  *(undefined1 *)((int)param_1 + 0x283) = uVar21;
  if (param_1[8] == 1) {
    if (param_2[0x1c] == 0) {
      _dprintf(s_ERROR__DSC_cannot_be_used_withou_8f65d170);
      uVar25 = 0xffffffef;
      goto LAB_8f62c158;
    }
    piVar24 = *(int **)(param_2[0x1c] + 0x10);
    if (piVar24 == (int *)0x0) {
      _dprintf(s_ERROR__DSC_params_are_NULL_8f65d1a4);
      uVar25 = 0xfffffff8;
      goto LAB_8f62c158;
    }
    iVar18 = *piVar24;
    iVar17 = piVar24[1];
    iVar16 = piVar24[9];
    iVar15 = piVar24[2];
    iVar29 = piVar24[3];
    param_1[0x4b] = piVar24[4];
    iVar19 = piVar24[6];
    param_1[0x3a] = piVar24[5];
    iVar23 = piVar24[7];
    iVar28 = piVar24[8];
    param_1[0x44] = iVar18;
    param_1[0x43] = iVar23;
    param_1[0x45] = iVar17;
    param_1[0x46] = iVar16;
    param_1[0x47] = iVar15;
    param_1[0x4a] = iVar29;
    param_1[0x3b] = iVar19;
    param_1[0x3e] = iVar28;
    param_1[0x41] = 1;
    param_1[0x40] = 0;
    param_1[0x3f] = 0;
    if ((code *)param_1[0x8a] != (code *)0x0) {
      ((code *)param_1[0x8a])(param_1);
    }
  }
  else if ((param_1[8] == 2) && (iVar28 = param_2[10], param_1[0x26] = iVar28, iVar28 != 0)) {
    iVar19 = param_2[0xb];
    iVar18 = param_2[0xc];
    iVar17 = param_2[0xd];
    iVar29 = param_2[0xe];
    iVar23 = param_2[0x14];
    iVar16 = param_2[0xf];
    iVar15 = param_2[0x11];
    iVar30 = param_2[0x12];
    iVar27 = param_2[0x15];
    param_1[0x2c] = param_2[0x10];
    iVar28 = param_2[0x13];
    param_1[0x30] = iVar23;
    iVar23 = param_2[0x16];
    param_1[0x27] = iVar19;
    iVar26 = param_2[0x17];
    param_1[0x28] = iVar18;
    iVar19 = param_2[0x18];
    param_1[0x29] = iVar17;
    iVar18 = param_2[0x19];
    param_1[0x2a] = iVar29;
    iVar17 = param_2[0x1a];
    iVar29 = param_2[0x1b];
    param_1[0x32] = iVar23;
    param_1[0x2b] = iVar16;
    param_1[0x2d] = iVar15;
    param_1[0x2e] = iVar30;
    param_1[0x2f] = iVar28;
    param_1[0x31] = iVar27;
    param_1[0x33] = iVar26;
    param_1[0x34] = iVar19;
    param_1[0x35] = iVar18;
    param_1[0x36] = iVar17;
    param_1[0x37] = iVar29;
  }
  uVar25 = 0;
  param_1[0x141] = -0x709d4488;
  param_1[0x142] = -0x709d4450;
  param_1[0x13f] = (int)FUN_8f62bbe8;
  param_1[0x140] = (int)FUN_8f62bc3c;
  param_1[0x146] = -0x709d4370;
  param_1[0x145] = -0x709d385c;
LAB_8f62c158:
  if (iVar12 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar25);
  }
  return 0;
}



/* 0x8f62c3cc | 596 bytes | dsi_video_panel_config | matched */
void dsi_video_panel_config(param_1)
uint * param_1;
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  
  iVar2 = iRam8f69d50c;
  uVar8 = *param_1;
  if (*(char *)((int)param_1 + 0x28b) != '\0') {
    uVar8 = uVar8 >> 1;
  }
  bVar13 = (char)param_1[0x92] != '\0';
  if (*(char *)((int)param_1 + 0x249) != '\0') {
    bVar13 = bVar13 | 2;
  }
  if (*(char *)((int)param_1 + 0x24a) != '\0') {
    bVar13 = bVar13 | 4;
  }
  if (*(char *)((int)param_1 + 0x24b) != '\0') {
    bVar13 = bVar13 | 8;
  }
  if (param_1[8] == 1) {
    uVar8 = param_1[0x51];
  }
  uVar10 = uVar8 + param_1[0x23];
  if ((param_1[0x26] != 0) && (uVar6 = param_1[0x27], uVar6 != 0)) {
    uVar8 = __udivsi3(uVar8,uVar6);
    uVar10 = __udivsi3(uVar10,uVar6);
  }
  uVar6 = param_1[0x1e];
  uVar7 = (uint)(ushort)param_1[0x1c];
  uVar4 = param_1[1] & 0xffff;
  uVar9 = param_1[1] + param_1[0x24] & 0xffff;
  uVar5 = uVar7 + param_1[0x1a] & 0xffff;
  uVar11 = (uint)(ushort)param_1[0x1f];
  uVar1 = param_1[0x1b];
  uVar3 = uVar11 + param_1[0x1d] & 0xffff;
  uVar12 = (uint)*(byte *)((int)param_1 + 0x276) << 4 | (uint)*(byte *)((int)param_1 + 0x275) << 8 |
           (uint)*(byte *)((int)param_1 + 0x277);
  mdss_dsi_video_mode_config(param_1,uVar10 & 0xffff,uVar9,uVar8 & 0xffff,uVar4,(short)uVar1,uVar5,(short)uVar6,
               uVar3,uVar7,uVar11,*(undefined1 *)((int)param_1 + 0x246),
               *(undefined1 *)((int)param_1 + 0x27a),bVar13,(char)param_1[0x9d],uVar12,
               (char)param_1[0x8f],*(undefined1 *)((int)param_1 + 0x23a),param_1[0xa6]);
  if (*(char *)((int)param_1 + 0x28b) != '\0') {
    mdss_dsi_video_mode_config(param_1,uVar10 & 0xffff,uVar9,uVar8 & 0xffff,uVar4,(short)uVar1,uVar5,(short)uVar6,
                 uVar3,uVar7,uVar11,*(undefined1 *)((int)param_1 + 0x246),
                 *(undefined1 *)((int)param_1 + 0x27a),bVar13,(char)param_1[0x9d],uVar12,
                 (char)param_1[0x8f],*(undefined1 *)((int)param_1 + 0x23a),param_1[0xa8]);
  }
  if (iVar2 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x8f62c620 | 388 bytes | dsi_cmd_panel_config | matched */
void dsi_cmd_panel_config(param_1)
uint * param_1;
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  
  iVar1 = iRam8f69d50c;
  uVar2 = *param_1;
  if (*(char *)((int)param_1 + 0x28b) != '\0') {
    uVar2 = uVar2 >> 1;
  }
  bVar7 = (char)param_1[0x92] != '\0';
  uVar3 = (param_1[2] << 0x15) >> 0x18;
  if (*(char *)((int)param_1 + 0x249) != '\0') {
    bVar7 = bVar7 | 2;
  }
  if (*(char *)((int)param_1 + 0x24a) != '\0') {
    bVar7 = bVar7 | 4;
  }
  if (*(char *)((int)param_1 + 0x24b) != '\0') {
    bVar7 = bVar7 | 8;
  }
  if (param_1[8] == 1) {
    uVar2 = param_1[0x51];
    uVar6 = uVar2 + param_1[0x23];
  }
  else {
    uVar6 = uVar2 + param_1[0x23];
    if (((param_1[8] == 2) && (param_1[0x26] != 0)) && (uVar4 = param_1[0x27], uVar4 != 0)) {
      uVar2 = __udivsi3(uVar2,uVar4);
      uVar6 = __udivsi3(uVar6,uVar4);
    }
  }
  uVar5 = param_1[1] + param_1[0x24] & 0xffff;
  uVar4 = param_1[1] & 0xffff;
  FUN_8f61f2a0(param_1,uVar6 & 0xffff,uVar5,uVar2 & 0xffff,uVar4,
               *(undefined1 *)((int)param_1 + 0x246),uVar3,bVar7,
               *(undefined1 *)((int)param_1 + 0x23a),param_1[0xa6]);
  if (*(char *)((int)param_1 + 0x28b) != '\0') {
    FUN_8f61f2a0(param_1,uVar6 & 0xffff,uVar5,uVar2 & 0xffff,uVar4,
                 *(undefined1 *)((int)param_1 + 0x246),uVar3,bVar7,
                 *(undefined1 *)((int)param_1 + 0x23a),param_1[0xa8]);
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x8f62c824 | 156 bytes | panel_name_to_id | matched */
undefined4 panel_name_to_id(param_1, param_2, param_3)
int param_1; int param_2; int param_3;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = iRam8f69d50c;
  if (param_3 == 0) {
    _dprintf(s_Invalid_panel_name_8f65d1c0);
    uVar3 = 0xfffffffe;
  }
  else {
    if (param_2 != 0) {
      iVar4 = 0;
      do {
        iVar2 = strncmp(param_3,param_1,0x40);
        if (iVar2 == 0) {
          uVar3 = *(undefined4 *)(param_1 + 0x40);
          goto LAB_8f62c890;
        }
        iVar4 = iVar4 + 1;
        param_1 = param_1 + 0x44;
      } while (iVar4 != param_2);
    }
    uVar3 = 0xfffffffe;
  }
LAB_8f62c890:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}



