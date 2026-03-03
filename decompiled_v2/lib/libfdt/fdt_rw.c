/* Decompiled from stock aboot.bin — lib/libfdt/fdt_rw.c
 * 13 functions (13 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libfdt/fdt_rw.c
 */

/* 0x8f602930 | 264 bytes | fdt_pack | matched */
void fdt_pack(param_1)
uint param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if ((param_1 & 2) != 0) {
    rpm_send_data(PTR_DAT_8f602a50,0x24,0);
  }
  if ((param_1 & 0x10000) != 0) {
    rpm_send_data(PTR_DAT_8f602a4c,0x24,0);
  }
  if ((param_1 & 0x20) != 0) {
    rpm_send_data(PTR_DAT_8f602a48,0x24,0);
  }
  if ((param_1 & 0x10) != 0) {
    rpm_send_data(PTR_DAT_8f602a44,0x24,0);
  }
  if ((param_1 & 0x400) != 0) {
    rpm_send_data(PTR_DAT_8f602a40,0x24,0);
  }
  if ((param_1 & 0x800) != 0) {
    rpm_send_data(PTR_DAT_8f602a3c,0x24,0);
  }
  if ((param_1 & 0x20000) == 0) {
    if (iVar1 == iRam8f69d50c) {
      return;
    }
  }
  else if (iVar1 == iRam8f69d50c) {
    rpm_send_data(PTR_DAT_8f602a38,0x24,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f602acc | 188 bytes | _fdt_splice_struct | matched */
void _fdt_splice_struct()
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  clk_get_set_enable();
  iVar3 = platform_boot_dev_isemmc();
  iVar2 = iRam8f69d50c;
  if (iVar3 == 0) {
    if (iVar1 == iRam8f69d50c) {
      bam_pipe_reset(0x8f689280,1);
      bam_pipe_reset(0x8f689280,0);
      if (iVar2 == iRam8f69d50c) {
        bam_pipe_reset(0x8f689280,2);
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f6313c0 | 348 bytes | _fdt_blocks_misordered | matched */
undefined4 _fdt_blocks_misordered(param_1, param_2, param_3)
int param_1; int param_2; int param_3;
{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  if (0x27 < (((uVar2 << 0x10) >> 0x18) << 0x10 | uVar2 << 0x18 | uVar2 >> 0x18 |
             ((uVar2 << 8) >> 0x18) << 8)) {
    uVar5 = *(uint *)(param_1 + 8);
    uVar4 = (uVar5 << 8) >> 0x18;
    if ((((uVar2 << 0x10) >> 0x18) << 0x10 | uVar2 << 0x18 | uVar2 >> 0x18 |
        ((uVar2 << 8) >> 0x18) << 8) + param_2 <=
        (((uVar5 << 0x10) >> 0x18) << 0x10 | uVar5 << 0x18 | uVar5 >> 0x18 | uVar4 << 8)) {
      uVar2 = *(uint *)(param_1 + 0xc);
      uVar3 = (uVar2 << 8) >> 0x18;
      if ((((uVar5 << 0x10) >> 0x18) << 0x10 | uVar5 << 0x18 | uVar5 >> 0x18 | uVar4 << 8) + param_3
          <= (((uVar2 << 0x10) >> 0x18) << 0x10 | uVar2 << 0x18 | uVar2 >> 0x18 | uVar3 << 8)) {
        uVar5 = *(uint *)(param_1 + 0x20);
        uVar4 = *(uint *)(param_1 + 4);
        bVar1 = (((uVar4 << 0x10) >> 0x18) << 0x10 | uVar4 << 0x18 | uVar4 >> 0x18 |
                ((uVar4 << 8) >> 0x18) << 8) <
                (((uVar5 << 0x10) >> 0x18) << 0x10 | uVar5 << 0x18 | uVar5 >> 0x18 |
                ((uVar5 << 8) >> 0x18) << 8) +
                (((uVar2 << 0x10) >> 0x18) << 0x10 | uVar2 << 0x18 | uVar2 >> 0x18 | uVar3 << 8);
        goto LAB_8f631500;
      }
    }
  }
  bVar1 = true;
LAB_8f631500:
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar1);
  }
  return 0;
}



/* 0x8f63151c | 408 bytes | _fdt_packblocks | matched */
void _fdt_packblocks(param_1, param_2, param_3, param_4)
int param_1; int param_2; int param_3; uint param_4;
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  iVar1 = iRam8f69d50c;
  uVar6 = *(uint *)(param_1 + 0x10);
  uVar2 = ((uVar6 << 0x10) >> 0x18) << 0x10 | uVar6 << 0x18;
  uVar4 = param_3 + 0x28;
  memmove(param_2 + 0x28,param_1 + (uVar2 | uVar6 >> 0x18 | ((uVar6 << 8) >> 0x18) << 8),
               param_3,uVar2,uVar6);
  uVar2 = *(uint *)(param_1 + 8);
  *(undefined4 *)(param_2 + 0x10) = 0x28000000;
  uVar3 = ((uVar2 << 0x10) >> 0x18) << 0x10 | uVar2 << 0x18 | uVar2 >> 0x18;
  uVar5 = uVar4 + param_4;
  memmove(param_2 + uVar4,param_1 + (uVar3 | ((uVar2 << 8) >> 0x18) << 8),param_4,uVar3,uVar6,
               uVar2);
  uVar3 = *(uint *)(param_1 + 0xc);
  uVar2 = *(uint *)(param_1 + 0x20);
  *(uint *)(param_2 + 8) =
       (uVar4 * 0x10000 >> 0x18) << 0x10 | uVar4 * 0x1000000 | uVar4 >> 0x18 |
       (uVar4 * 0x100 >> 0x18) << 8;
  *(uint *)(param_2 + 0x24) =
       ((param_4 << 0x10) >> 0x18) << 0x10 | param_4 << 0x18 | param_4 >> 0x18 |
       ((param_4 << 8) >> 0x18) << 8;
  memmove(param_2 + uVar5,
               param_1 + (((uVar3 << 0x10) >> 0x18) << 0x10 | uVar3 << 0x18 | uVar3 >> 0x18 |
                         ((uVar3 << 8) >> 0x18) << 8),
               ((uVar2 << 0x10) >> 0x18) << 0x10 | uVar2 << 0x18 | uVar2 >> 0x18 |
               ((uVar2 << 8) >> 0x18) << 8);
  uVar2 = *(uint *)(param_1 + 0x20);
  bVar7 = iVar1 == iRam8f69d50c;
  *(uint *)(param_2 + 0xc) =
       (uVar5 * 0x10000 >> 0x18) << 0x10 | uVar5 * 0x1000000 | uVar5 >> 0x18 |
       (uVar5 * 0x100 >> 0x18) << 8;
  *(uint *)(param_2 + 0x20) =
       ((uVar2 << 8) >> 0x18) << 0x10 | uVar2 & 0xff000000 | uVar2 & 0xff |
       ((uVar2 << 0x10) >> 0x18) << 8;
  if (bVar7) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f6316b4 | 216 bytes | _fdt_rw_check_header | matched */
undefined4 _fdt_rw_check_header(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = iRam8f69d50c;
  iVar2 = fdt_check_header();
  if (iVar2 == 0) {
    uVar4 = *(uint *)(param_1 + 0x14);
    if ((((uVar4 << 0x10) >> 0x18) << 0x10 | uVar4 << 0x18 | uVar4 >> 0x18 |
        ((uVar4 << 8) >> 0x18) << 8) < 0x11) {
      iVar2 = -10;
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x24);
      iVar2 = _fdt_blocks_misordered(param_1,0x10,
                           ((uVar3 << 0x10) >> 0x18) << 0x10 | uVar3 << 0x18 | uVar3 >> 0x18 |
                           ((uVar3 << 8) >> 0x18) << 8);
      if (iVar2 == 0) {
        iVar2 = 0;
        if (0x11 < (((uVar4 << 0x10) >> 0x18) << 0x10 | uVar4 << 0x18 | uVar4 >> 0x18 |
                   ((uVar4 << 8) >> 0x18) << 8)) {
          *(undefined4 *)(param_1 + 0x14) = 0x11000000;
        }
      }
      else {
        iVar2 = -0xc;
      }
    }
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return 0;
}



/* 0x8f63178c | 232 bytes | _fdt_splice | matched */
undefined4 _fdt_splice(param_1, param_2, param_3, param_4)
int param_1; uint param_2; uint param_3; int param_4;
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = iRam8f69d50c;
  uVar3 = *(uint *)(param_1 + 0xc);
  uVar5 = *(uint *)(param_1 + 0x20);
  uVar4 = param_1 + (((uVar5 << 0x10) >> 0x18) << 0x10 | uVar5 << 0x18 | uVar5 >> 0x18 |
                    ((uVar5 << 8) >> 0x18) << 8) +
                    (((uVar3 << 0x10) >> 0x18) << 0x10 | uVar3 << 0x18 | uVar3 >> 0x18 |
                    ((uVar3 << 8) >> 0x18) << 8);
  if ((CARRY4(param_2,param_3)) || (uVar4 < param_2 + param_3)) {
    uVar2 = 0xfffffffc;
  }
  else {
    uVar6 = *(uint *)(param_1 + 4);
    if (param_1 + (((uVar6 << 0x10) >> 0x18) << 0x10 | uVar6 << 0x18 | uVar6 >> 0x18 |
                  ((uVar6 << 8) >> 0x18) << 8) < uVar4 + (param_4 - param_3)) {
      uVar2 = 0xfffffffd;
    }
    else {
      memmove(param_2 + param_4,param_2 + param_3,(uVar4 - param_2) - param_3,param_4,uVar6,
                   uVar5,uVar3);
      uVar2 = 0;
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



/* 0x8f631874 | 216 bytes | _fdt_splice_struct | matched */
undefined4 _fdt_splice_struct(param_1, param_2, param_3, param_4)
int param_1; undefined4 param_2; int param_3; int param_4;
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = iRam8f69d50c;
  iVar2 = _fdt_splice();
  if (iVar2 == 0) {
    uVar4 = *(uint *)(param_1 + 0x24);
    uVar3 = *(uint *)(param_1 + 0xc);
    uVar4 = (param_4 - param_3) +
            (((uVar4 << 0x10) >> 0x18) << 0x10 | uVar4 << 0x18 | uVar4 >> 0x18 |
            ((uVar4 << 8) >> 0x18) << 8);
    uVar3 = (param_4 - param_3) +
            (((uVar3 << 0x10) >> 0x18) << 0x10 | uVar3 << 0x18 | uVar3 >> 0x18 |
            ((uVar3 << 8) >> 0x18) << 8);
    *(uint *)(param_1 + 0x24) =
         (uVar4 * 0x10000 >> 0x18) << 0x10 | uVar4 * 0x1000000 | uVar4 >> 0x18 |
         (uVar4 * 0x100 >> 0x18) << 8;
    *(uint *)(param_1 + 0xc) =
         (uVar3 * 0x10000 >> 0x18) << 0x10 | uVar3 * 0x1000000 | uVar3 >> 0x18 |
         (uVar3 * 0x100 >> 0x18) << 8;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f63194c | 628 bytes | _fdt_add_property | matched */
undefined4 _fdt_add_property(param_1, param_2, param_3, param_4, param_5)
int param_1; undefined4 param_2; undefined4 param_3; uint param_4; int * param_5;
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  
  iVar1 = iRam8f69d50c;
  uVar2 = _fdt_check_node_offset();
  uVar5 = uVar2;
  if (-1 < (int)uVar2) {
    uVar5 = *(uint *)(param_1 + 0xc);
    iVar3 = strlen(param_3);
    uVar6 = *(uint *)(param_1 + 0x20);
    iVar8 = param_1 + (((uVar5 << 0x10) >> 0x18) << 0x10 | uVar5 << 0x18 | uVar5 >> 0x18 |
                      ((uVar5 << 8) >> 0x18) << 8);
    iVar4 = _fdt_find_string(iVar8,((uVar6 << 0x10) >> 0x18) << 0x10 | uVar6 << 0x18 | uVar6 >> 0x18 |
                               ((uVar6 << 8) >> 0x18) << 8,param_3);
    if (iVar4 == 0) {
      uVar5 = *(uint *)(param_1 + 0x20);
      uVar6 = *(uint *)(param_1 + 0xc);
      uVar6 = _fdt_splice(param_1,param_1 + (((uVar5 << 0x10) >> 0x18) << 0x10 | uVar5 << 0x18 |
                                              uVar5 >> 0x18 | ((uVar5 << 8) >> 0x18) << 8) +
                                             (((uVar6 << 0x10) >> 0x18) << 0x10 | uVar6 << 0x18 |
                                              uVar6 >> 0x18 | ((uVar6 << 8) >> 0x18) << 8),0,
                           iVar3 + 1);
      if (uVar6 == 0) {
        uVar6 = *(uint *)(param_1 + 0x20);
        uVar6 = iVar3 + 1 +
                (((uVar6 << 0x10) >> 0x18) << 0x10 | uVar6 << 0x18 | uVar6 >> 0x18 |
                ((uVar6 << 8) >> 0x18) << 8);
        iVar3 = iVar8 + (((uVar5 << 0x10) >> 0x18) << 0x10 | uVar5 << 0x18 | uVar5 >> 0x18 |
                        ((uVar5 << 8) >> 0x18) << 8);
        *(uint *)(param_1 + 0x20) =
             (uVar6 * 0x10000 >> 0x18) << 0x10 | uVar6 * 0x1000000 | uVar6 >> 0x18 |
             (uVar6 * 0x100 >> 0x18) << 8;
        uVar6 = iVar3 - iVar8;
        memmove(iVar3,param_3);
      }
    }
    else {
      uVar6 = iVar4 - iVar8;
    }
    uVar5 = uVar6;
    if (-1 < (int)uVar6) {
      uVar5 = *(uint *)(param_1 + 8);
      iVar3 = param_1 + uVar2 + (((uVar5 << 0x10) >> 0x18) << 0x10 | uVar5 << 0x18 | uVar5 >> 0x18 |
                                ((uVar5 << 8) >> 0x18) << 8);
      *param_5 = iVar3;
      uVar5 = _fdt_splice_struct(param_1,iVar3,0,(param_4 + 3 & 0xfffffffc) + 0xc);
      if (uVar5 == 0) {
        puVar7 = (undefined4 *)*param_5;
        *puVar7 = 0x3000000;
        puVar7[2] = ((uVar6 << 0x10) >> 0x18) << 0x10 | uVar6 << 0x18 | uVar6 >> 0x18 |
                    ((uVar6 << 8) >> 0x18) << 8;
        puVar7[1] = ((param_4 << 0x10) >> 0x18) << 0x10 | param_4 << 0x18 | param_4 >> 0x18 |
                    ((param_4 << 8) >> 0x18) << 8;
      }
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}



/* 0x8f631bc0 | 276 bytes | fdt_setprop | matched */
undefined4 fdt_setprop(param_1, param_2, param_3, param_4, param_5)
undefined4 param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4; uint param_5;
{
  int iVar1;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  
  local_24 = iRam8f69d50c;
  iVar1 = _fdt_rw_check_header();
  if (iVar1 == 0) {
    local_30 = fdt_get_property(param_1,param_2,param_3,&local_2c);
    iVar1 = local_2c;
    if ((local_30 == 0) ||
       (iVar1 = _fdt_splice_struct(param_1,local_30 + 0xc,local_2c + 3U & 0xfffffffc,
                             param_5 + 3 & 0xfffffffc), iVar1 != 0)) {
      if (iVar1 == -1) {
        iVar1 = _fdt_add_property(param_1,param_2,param_3,param_5,&local_30);
      }
      if (iVar1 != 0) goto LAB_8f631bf8;
    }
    else {
      local_28 = param_5;
      *(uint *)(local_30 + 4) =
           ((param_5 << 0x10) >> 0x18) << 0x10 | param_5 << 0x18 | param_5 >> 0x18 |
           ((param_5 << 8) >> 0x18) << 8;
    }
    memmove(local_30 + 0xc,param_4,param_5);
    iVar1 = 0;
  }
LAB_8f631bf8:
  if (local_24 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}



/* 0x8f631cd4 | 304 bytes | fdt_appendprop | matched */
undefined4 fdt_appendprop(param_1, param_2, param_3, param_4, param_5)
undefined4 param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4; int param_5;
{
  int iVar1;
  uint uVar2;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  
  local_24 = iRam8f69d50c;
  iVar1 = _fdt_rw_check_header();
  if (iVar1 == 0) {
    local_30 = fdt_get_property(param_1,param_2,param_3,&local_2c);
    if (local_30 == 0) {
      iVar1 = _fdt_add_property(param_1,param_2,param_3,param_5,&local_30);
      if (iVar1 == 0) {
        memmove(local_30 + 0xc,param_4,param_5);
      }
    }
    else {
      uVar2 = param_5 + local_2c;
      iVar1 = _fdt_splice_struct(param_1,local_30 + 0xc,local_2c + 3U & 0xfffffffc,uVar2 + 3 & 0xfffffffc)
      ;
      if (iVar1 == 0) {
        *(uint *)(local_30 + 4) =
             (uVar2 * 0x10000 >> 0x18) << 0x10 | uVar2 * 0x1000000 | uVar2 >> 0x18 |
             (uVar2 * 0x100 >> 0x18) << 8;
        local_28 = uVar2;
        memmove(local_30 + local_2c + 0xc,param_4,param_5);
      }
    }
  }
  if (local_24 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}



/* 0x8f631e04 | 312 bytes | fdt_appendprop_str | matched */
undefined4 fdt_appendprop_str(param_1, param_2, param_3, param_4, param_5)
undefined4 param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4; int param_5;
{
  int iVar1;
  uint uVar2;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  
  local_24 = iRam8f69d50c;
  iVar1 = _fdt_rw_check_header();
  if (iVar1 == 0) {
    local_30 = fdt_get_property(param_1,param_2,param_3,&local_2c);
    if (local_30 == 0) {
      iVar1 = _fdt_add_property(param_1,param_2,param_3,param_5,&local_30);
      if (iVar1 == 0) {
        memmove(local_30 + 0xc,param_4,param_5);
      }
    }
    else {
      uVar2 = param_5 + local_2c;
      iVar1 = _fdt_splice_struct(param_1,local_30 + 0xc,local_2c + 3U & 0xfffffffc,uVar2 + 3 & 0xfffffffc)
      ;
      if (iVar1 == 0) {
        *(uint *)(local_30 + 4) =
             (uVar2 * 0x10000 >> 0x18) << 0x10 | uVar2 * 0x1000000 | uVar2 >> 0x18 |
             (uVar2 * 0x100 >> 0x18) << 8;
        *(undefined1 *)(local_30 + local_2c + 0xb) = 0x20;
        local_28 = uVar2;
        memmove(local_30 + local_2c + 0xc,param_4,param_5);
      }
    }
  }
  if (local_24 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}



/* 0x8f631f3c | 860 bytes | fdt_open_into | matched */
undefined4 fdt_open_into(param_1, param_2, param_3)
uint param_1; undefined4 * param_2; uint param_3;
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  
  uVar4 = *(uint *)(param_1 + 4);
  local_2c = iRam8f69d50c;
  local_58 = uVar4;
  if (!CARRY4(param_1,((uVar4 << 0x10) >> 0x18) << 0x10 | uVar4 << 0x18 | uVar4 >> 0x18 |
                      ((uVar4 << 8) >> 0x18) << 8)) {
    local_54 = uVar4;
    uVar2 = fdt_check_header();
    if (uVar2 != 0) goto LAB_8f631fbc;
    iVar3 = fdt_num_mem_rsv(param_1);
    if (iVar3 == 0xffffffe || iVar3 + 1 < 0xfffffff) {
      iVar3 = fdt_num_mem_rsv(param_1);
      local_50 = *(uint *)(param_1 + 0x14);
      uVar1 = (iVar3 + 1) * 0x10;
      if ((((local_50 << 0x10) >> 0x18) << 0x10 | local_50 << 0x18 | local_50 >> 0x18 |
          ((local_50 << 8) >> 0x18) << 8) < 0x11) {
        local_5c = uVar2;
        do {
          iVar3 = FUN_8f6307cc(param_1,local_5c,&local_5c);
          uVar2 = local_5c;
        } while (iVar3 != 9);
      }
      else {
        local_4c = *(uint *)(param_1 + 0x24);
        uVar2 = ((local_4c << 0x10) >> 0x18) << 0x10 | local_4c << 0x18 | local_4c >> 0x18 |
                ((local_4c << 8) >> 0x18) << 8;
      }
      local_5c = uVar2;
      if ((int)uVar2 < 0) goto LAB_8f631fbc;
      iVar3 = _fdt_blocks_misordered(param_1,uVar1,uVar2);
      if (iVar3 == 0) {
        uVar2 = fdt_move(param_1,param_2,param_3);
        if (uVar2 == 0) {
          local_48 = local_5c;
          param_2[1] = ((param_3 << 0x10) >> 0x18) << 0x10 | param_3 << 0x18 | param_3 >> 0x18 |
                       ((param_3 << 8) >> 0x18) << 8;
          param_2[9] = ((local_5c << 0x10) >> 0x18) << 0x10 | local_5c << 0x18 | local_5c >> 0x18 |
                       ((local_5c << 8) >> 0x18) << 8;
          param_2[5] = 0x11000000;
          local_44 = param_3;
        }
        goto LAB_8f631fbc;
      }
      local_40 = *(uint *)(param_1 + 0x20);
      uVar5 = ((local_40 << 0x10) >> 0x18) << 0x10 | local_40 << 0x18 | local_40 >> 0x18 |
              ((local_40 << 8) >> 0x18) << 8;
      uVar6 = uVar5 + 0x28;
      if ((uint)(0xffffffd7 < uVar5) + (uint)CARRY4(uVar6,uVar1) + ((int)uVar2 >> 0x1f) +
          (uint)CARRY4(uVar6 + uVar1,uVar2) == 0) {
        uVar5 = (((local_40 << 0x10) >> 0x18) << 0x10 | local_40 << 0x18 | local_40 >> 0x18 |
                ((local_40 << 8) >> 0x18) << 8) + 0x28 + uVar1 + uVar2;
        local_3c = local_40;
        if ((int)uVar5 <= (int)param_3) {
          if ((CARRY4((uint)param_2,uVar5)) || (CARRY4((uint)param_2,param_3))) goto LAB_8f632214;
          puVar8 = param_2;
          if (((int)param_2 + uVar5 <= param_1) ||
             ((puVar7 = (undefined4 *)
                        (param_1 +
                        (((uVar4 << 0x10) >> 0x18) << 0x10 | uVar4 << 0x18 | uVar4 >> 0x18 |
                        ((uVar4 << 8) >> 0x18) << 8)), puVar7 <= param_2 ||
              (puVar8 = puVar7, (int)puVar7 + uVar5 <= (int)param_2 + param_3)))) {
            _fdt_packblocks(param_1,puVar8,uVar1,uVar2);
            memmove(param_2,puVar8,uVar5);
            local_34 = *(uint *)(param_1 + 0x1c);
            local_30 = ((local_34 << 0x10) >> 0x18) << 0x10 | local_34 << 0x18 | local_34 >> 0x18 |
                       ((local_34 << 8) >> 0x18) << 8;
            *param_2 = 0xedfe0dd0;
            param_2[1] = ((param_3 << 0x10) >> 0x18) << 0x10 | param_3 << 0x18 | param_3 >> 0x18 |
                         ((param_3 << 8) >> 0x18) << 8;
            param_2[7] = ((local_30 << 0x10) >> 0x18) << 0x10 | (local_34 >> 0x18) << 0x18 |
                         local_34 & 0xff | ((local_30 << 8) >> 0x18) << 8;
            uVar2 = 0;
            param_2[5] = 0x11000000;
            param_2[6] = 0x10000000;
            local_38 = param_3;
            goto LAB_8f631fbc;
          }
        }
        uVar2 = 0xfffffffd;
        goto LAB_8f631fbc;
      }
    }
  }
LAB_8f632214:
  uVar2 = 0xffffffff;
LAB_8f631fbc:
  if (local_2c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



/* 0x8f632298 | 232 bytes | fdt_pack | matched */
void fdt_pack(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = iRam8f69d50c;
  iVar2 = _fdt_rw_check_header();
  if (iVar2 == 0) {
    iVar3 = fdt_num_mem_rsv(param_1);
    uVar4 = *(uint *)(param_1 + 0x24);
    _fdt_packblocks(param_1,param_1,(iVar3 + 1) * 0x10,
                 ((uVar4 << 0x10) >> 0x18) << 0x10 | uVar4 << 0x18 | uVar4 >> 0x18 |
                 ((uVar4 << 8) >> 0x18) << 8);
    uVar5 = *(uint *)(param_1 + 0x20);
    uVar4 = *(uint *)(param_1 + 0xc);
    uVar4 = (((uVar5 << 0x10) >> 0x18) << 0x10 | uVar5 << 0x18 | uVar5 >> 0x18 |
            ((uVar5 << 8) >> 0x18) << 8) +
            (((uVar4 << 0x10) >> 0x18) << 0x10 | uVar4 << 0x18 | uVar4 >> 0x18 |
            ((uVar4 << 8) >> 0x18) << 8);
    *(uint *)(param_1 + 4) =
         (uVar4 * 0x10000 >> 0x18) << 0x10 | uVar4 * 0x1000000 | uVar4 >> 0x18 |
         (uVar4 * 0x100 >> 0x18) << 8;
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



