/* Decompiled from stock aboot.bin — dev/gcdb/display/gcdb_autopll.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/dev/gcdb/display/gcdb_autopll.c
 */

/* 0x8f62c8c0 | 1888 bytes | calculate_clock_config | matched */
undefined4 calculate_clock_config(param_1)
uint * param_1;
{
  byte bVar1;
  ulonglong uVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 local_3c;
  int local_38;
  uint local_34;
  
  iVar3 = iRam8f69d50c;
  uVar13 = *param_1;
  if (*(char *)((int)param_1 + 0x28b) != '\0') {
    uVar13 = uVar13 >> 1;
  }
  if (param_1[8] == 1) {
    uVar13 = param_1[0x51];
  }
  else if ((param_1[8] == 2) && (param_1[0x27] != 0)) {
    uVar13 = __udivsi3(uVar13);
  }
  uVar12 = param_1[2];
  bVar1 = *(byte *)((int)param_1 + 0x247);
  uVar11 = (uint)bVar1;
  uVar7 = param_1[0x1c];
  uVar10 = param_1[0x1a];
  uVar14 = param_1[0x1b];
  iVar5 = __udivsi3(uVar12,uVar11);
  uVar8 = param_1[0x90];
  if (uVar8 == 0) {
    uVar8 = (uVar14 + uVar10 + uVar7 + param_1[0x23] + uVar13) *
            (param_1[0x1d] + param_1[1] + param_1[0x1e] + param_1[0x1f] + param_1[0x24]) *
            (uint)*(byte *)((int)param_1 + 0x27b) * iVar5;
  }
  uRam8f69d390 = uVar8;
  iVar5 = __udivsi3(uVar8);
  uRam8f69d38c = uVar8 >> 3;
  uRam8f69d394 = uVar8 >> 1;
  iVar9 = *(int *)(param_1[0x97] + 0x128);
  iRam8f69d384 = iVar5;
  if (iVar9 == 1) {
    uRam8f69d3a0 = 300000000;
    uRam8f69d3a4 = 1500000000;
    uVar13 = 1;
    uVar7 = uVar13;
    uVar8 = uVar11;
    if ((uVar12 & 0xff) == 0x12) {
      if (uVar11 == 2) {
        local_3c = 0xf6;
        uVar4 = 0xf8;
        uVar7 = 0;
        local_34 = 4;
        local_38 = 9;
      }
      else if (uVar11 == 4) {
        local_3c = 0xf6;
        uVar4 = 0xfa;
        local_38 = 9;
        local_34 = 4;
      }
      else {
        local_34 = 4;
        uVar4 = 0xff;
        local_3c = 0xfe;
        local_38 = 9;
        uVar7 = 4;
        uVar8 = uVar13;
      }
    }
    else {
      local_34 = uVar13;
      if ((uVar12 & 0xff) == 0x10) {
        if (uVar11 == 3) {
          local_3c = 0xf7;
          uVar4 = 0xfa;
          local_38 = 2;
        }
        else {
          local_3c = 0xfe;
          uVar4 = 0xff;
          local_38 = 2;
          uVar7 = 4;
          uVar8 = uVar13;
        }
      }
      else {
        uVar4 = 0xff;
        local_3c = 0xfe;
        local_38 = 3;
        uVar7 = 4;
        uVar8 = uVar13;
      }
    }
    iRam8f69d3a8 = iVar9;
    if (uRam8f69d394 < 150000000) {
      iVar5 = uRam8f69d394 * 4;
      iVar9 = __udivsi3(300000000,iVar5);
      __aeabi_uidivmod(300000000,iVar5);
      uRam8f69d3d2 = 1;
      uRam8f69d3ac = 2;
      if (extraout_r1_06 != 0) {
        iVar9 = iVar9 + 1;
      }
      uVar13 = iVar5 * iVar9;
      uRam8f69d38c = __udivsi3(uVar13 >> 4,iVar9);
      uVar6 = __divsi3(uVar7 * iVar9 * 2 * local_38,local_34);
      cRam8f69d3d1 = __divsi3(uVar6,uVar11);
      uRam8f69d3d3 = (undefined1)iVar9;
    }
    else {
      uVar13 = uRam8f69d394 << 1;
      if (1499999999 < uVar13) {
        uVar13 = 1500000000;
      }
      uRam8f69d3ac = 0;
      uRam8f69d3d2 = 0;
      uRam8f69d38c = uVar13 >> 3;
      uVar6 = __divsi3(uVar7 * local_38,local_34);
      cRam8f69d3d1 = __divsi3(uVar6,uVar11);
      uRam8f69d3d3 = 1;
    }
    uVar7 = uVar13 >> 1;
    cRam8f69d3d1 = cRam8f69d3d1 + -1;
    uRam8f69d3c4 = uVar7 / 19200000;
    uRam8f69d3b1 = local_3c;
    bRam8f69d3af = (byte)uVar8;
    uVar6 = 0;
    uRam8f69d3d0 = 3;
    uVar2 = (ulonglong)((uVar7 << 1) / 0x4b00 << 10) / 1000;
    iVar5 = (int)(uVar2 * 0xcccccccd);
    iRam8f69d3cc = (int)(uVar2 / 10) + -1;
    uRam8f69d3c8 = (((uVar7 % 19200000) / 0xc0 << 10) / 100 << 10) / 1000;
    uRam8f69d398 = uVar13;
    uRam8f69d3b0 = uVar4;
    goto LAB_8f62ca20;
  }
  if (iVar9 == 2) {
    uVar4 = __udivsi3(uVar12 & 0xff,uVar11);
    __aeabi_uidivmod(uVar8,uVar4);
    uRam8f69d3a0 = 1300000000;
    uRam8f69d3a4 = 2600000000;
    if (extraout_r1_00 != 0) {
      iRam8f69d384 = iVar5 + 1;
    }
    if (uVar8 < 1300000000) {
      uRam8f69d3d3 = 1;
      uVar13 = 1300000000;
      if (uVar8 == 0) {
        _dprintf(s__s__bit_clock_is_0__divider_calc_8f65d1f0,s_calculate_vco_thulium_8f65d280);
        uVar6 = 0xffffffff;
        iVar5 = extraout_r1_04;
        goto LAB_8f62ca20;
      }
    }
    else {
      uVar13 = uVar8;
      if (2599999999 < uVar8) {
        uVar13 = 2600000000;
      }
    }
    uRam8f69d3d3 = 1;
    iVar5 = __udivsi3(uVar13,uVar8);
    __aeabi_uidivmod(uVar13,uVar8);
    if (extraout_r1_01 != 0) {
      iVar5 = iVar5 + 1;
    }
    iRam8f69d3d8 = iVar5;
    if (iVar5 - 1U < 0xf) {
      uRam8f69d398 = uVar8 * iVar5;
      uVar13 = __udivsi3(uRam8f69d398);
      iVar5 = iRam8f69d384;
      iVar9 = __udivsi3(uVar13 >> 1,iRam8f69d384);
      __aeabi_uidivmod(uVar13 >> 1,iVar5);
      if (extraout_r1_02 != 0) {
        iVar9 = iVar9 + 1;
      }
      iRam8f69d3dc = iVar9;
      if (iVar9 - 1U < 0xf) {
        uVar6 = 0;
        iVar5 = extraout_r1_02;
      }
      else {
        _dprintf(s__s__n2div_is_out_of_ranget__d_8f65d240,s_calculate_vco_thulium_8f65d280);
        uVar6 = 0xffffffff;
        iVar5 = extraout_r1_03;
      }
    }
    else {
      _dprintf(s__s__n1div_is_out_of_ranget__d_8f65d220,s_calculate_vco_thulium_8f65d280,iVar5);
      uVar6 = 0xffffffff;
      iVar5 = extraout_r1_08;
    }
    goto LAB_8f62ca20;
  }
  if (uRam8f69d394 < 0x14dc9381) {
    uRam8f69d3ac = 2;
    if (uRam8f69d394 < 0xa6e49c1) {
      if (uRam8f69d394 < 0x53ec601) {
        if (uRam8f69d394 < 0x29f6301) {
          if (uRam8f69d394 < 0x2625a01) {
            _dprintf(s_Not_able_to_calculate_posdiv1_8f65d260);
          }
          else {
            uRam8f69d3ad = 4;
            uRam8f69d398 = uRam8f69d394 * 10;
          }
        }
        else {
          uRam8f69d398 = uRam8f69d394 << 3;
          uRam8f69d3ad = 3;
        }
      }
      else {
        uRam8f69d398 = uRam8f69d394 << 2;
        uRam8f69d3ad = 1;
      }
    }
    else {
      uRam8f69d398 = uRam8f69d394 << 1;
      uRam8f69d3ad = 0;
    }
  }
  else {
    uRam8f69d398 = uRam8f69d394;
    if (750000000 < uRam8f69d394) {
      uRam8f69d398 = 750000000;
    }
    uRam8f69d3ac = 0;
    uRam8f69d3ad = 0;
  }
  bRam8f69d3af = 1;
  uRam8f69d3b0 = 0xff;
  uRam8f69d3b1 = 0xff;
  if ((uVar12 & 0xff) == 0x10) {
    if (uVar11 != 3) goto LAB_8f62ca0c;
    cRam8f69d3ae = __udivsi3((uint)(iRam8f69d384 * 3) >> 3,uRam8f69d398);
    uRam8f69d3b1 = 0xf7;
    uRam8f69d3b0 = 0xfa;
    iVar5 = extraout_r1_07;
    bRam8f69d3af = bVar1;
  }
  else if (((uVar12 & 0xff) == 0x12) && (uVar11 != 3)) {
    cRam8f69d3ae = __udivsi3((uint)(iRam8f69d384 << 1) / 9,uRam8f69d398);
    uRam8f69d3b0 = 0xf8;
    bRam8f69d3af = 2;
    uRam8f69d3b1 = 0xf6;
    iVar5 = extraout_r1_05;
  }
  else {
LAB_8f62ca0c:
    cRam8f69d3ae = __udivsi3();
    iVar5 = extraout_r1;
  }
  uVar6 = 0;
  cRam8f69d3ae = cRam8f69d3ae + -1;
LAB_8f62ca20:
  iVar9 = iRam8f69d50c;
  param_1[0x98] = 0x8f69d384;
  if (iVar3 == iVar9) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6,iVar5);
}




