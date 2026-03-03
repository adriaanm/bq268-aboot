/* Decompiled from stock aboot.bin — lib/libfdt/fdt.c
 * 7 functions (7 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libfdt/fdt.c
 */

/* 0x8f6305e8 | 284 bytes | fdt_check_header | matched */
undefined4 fdt_check_header(param_1)
uint * param_1;
{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  if ((((uVar2 << 0x10) >> 0x18) << 0x10 | uVar2 << 0x18 | uVar2 >> 0x18 |
      ((uVar2 << 8) >> 0x18) << 8) == 0xd00dfeed) {
    uVar2 = param_1[5];
    if (((((uVar2 << 0x10) >> 0x18) << 0x10 | uVar2 << 0x18 | uVar2 >> 0x18 |
         ((uVar2 << 8) >> 0x18) << 8) < 0x10) ||
       (uVar2 = param_1[6],
       0x11 < (((uVar2 << 0x10) >> 0x18) << 0x10 | uVar2 << 0x18 | uVar2 >> 0x18 |
              ((uVar2 << 8) >> 0x18) << 8))) {
      uVar1 = 0xfffffff6;
      goto LAB_8f630688;
    }
  }
  else {
    if ((((uVar2 << 0x10) >> 0x18) << 0x10 | uVar2 << 0x18 | uVar2 >> 0x18 |
        ((uVar2 << 8) >> 0x18) << 8) != 0x2ff20112) {
      uVar1 = 0xfffffff7;
      goto LAB_8f630688;
    }
    uVar2 = param_1[9];
    if ((((uVar2 << 0x10) >> 0x18 == 0 && (uVar2 & 0xff) == 0) && uVar2 >> 0x18 == 0) &&
        (uVar2 << 8) >> 0x18 == 0) {
      uVar1 = 0xfffffff9;
      goto LAB_8f630688;
    }
  }
  uVar1 = 0;
LAB_8f630688:
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return 0;
}



/* 0x8f630704 | 200 bytes | fdt_offset_ptr | matched */
undefined4 fdt_offset_ptr(param_1, param_2, param_3)
int param_1; int param_2; uint param_3;
{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  if ((((uVar1 << 0x10) >> 0x18) << 0x10 | uVar1 << 0x18 | uVar1 >> 0x18 |
      ((uVar1 << 8) >> 0x18) << 8) < 0x11) {
LAB_8f630778:
    uVar1 = *(uint *)(param_1 + 8);
    uVar1 = param_1 + (((uVar1 << 0x10) >> 0x18) << 0x10 | uVar1 << 0x18 | uVar1 >> 0x18 |
                      ((uVar1 << 8) >> 0x18) << 8) + param_2;
    if (CARRY4(uVar1,param_3)) {
      uVar1 = 0;
    }
  }
  else {
    if (param_2 <= (int)(param_2 + param_3)) {
      uVar1 = *(uint *)(param_1 + 0x24);
      if (param_2 + param_3 <=
          (((uVar1 << 0x10) >> 0x18) << 0x10 | uVar1 << 0x18 | uVar1 >> 0x18 |
          ((uVar1 << 8) >> 0x18) << 8)) goto LAB_8f630778;
    }
    uVar1 = 0;
  }
  if (true) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar1);
}



/* 0x8f630920 | 100 bytes | _fdt_check_node_offset | matched */
undefined4 _fdt_check_node_offset(param_1, param_2)
undefined4 param_1; uint param_2;
{
  int iVar1;
  uint uVar2;
  uint local_14 [2];
  int local_c;
  
  local_c = iRam8f69d50c;
  local_14[0] = param_2;
  if ((((int)param_2 < 0) || ((param_2 & 3) != 0)) ||
     (iVar1 = FUN_8f6307cc(param_1,param_2,local_14), uVar2 = local_14[0], iVar1 != 1)) {
    uVar2 = 0xfffffffc;
  }
  if (local_c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f630984 | 100 bytes | _fdt_check_prop_offset | matched */
undefined4 _fdt_check_prop_offset(param_1, param_2)
undefined4 param_1; uint param_2;
{
  int iVar1;
  uint uVar2;
  uint local_14 [2];
  int local_c;
  
  local_c = iRam8f69d50c;
  local_14[0] = param_2;
  if ((((int)param_2 < 0) || ((param_2 & 3) != 0)) ||
     (iVar1 = FUN_8f6307cc(param_1,param_2,local_14), uVar2 = local_14[0], iVar1 != 3)) {
    uVar2 = 0xfffffffc;
  }
  if (local_c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f6309e8 | 236 bytes | fdt_next_node | matched */
undefined4 fdt_next_node(param_1, param_2, param_3)
undefined4 param_1; int param_2; int * param_3;
{
  int iVar1;
  int iVar2;
  int local_20;
  int local_1c;
  
  local_20 = 0;
  local_1c = iRam8f69d50c;
  if (param_2 < 0) goto LAB_8f630a2c;
  local_20 = _fdt_check_node_offset();
  iVar1 = local_20;
  do {
    iVar2 = local_20;
    if (iVar1 < 0) {
LAB_8f630a6c:
      if (local_1c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(iVar2);
      }
      return 0;
    }
LAB_8f630a2c:
    do {
      while (iVar2 = local_20, iVar1 = FUN_8f6307cc(param_1,local_20,&local_20), iVar1 != 2) {
        if (iVar1 == 9) {
          if ((-1 < local_20) || ((iVar2 = local_20, local_20 == -8 && (param_3 == (int *)0x0)))) {
            iVar2 = -1;
          }
          goto LAB_8f630a6c;
        }
        if (iVar1 == 1) {
          if (param_3 != (int *)0x0) {
            *param_3 = *param_3 + 1;
          }
          goto LAB_8f630a6c;
        }
      }
    } while (param_3 == (int *)0x0);
    iVar1 = *param_3 + -1;
    *param_3 = iVar1;
  } while( true );
}



/* 0x8f630ad4 | 140 bytes | _fdt_find_string | matched */
undefined4 _fdt_find_string(param_1, param_2, param_3)
uint param_1; int param_2; undefined4 param_3;
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = iRam8f69d50c;
  iVar2 = strlen(param_3);
  uVar4 = param_2 - (iVar2 + 1);
  uVar5 = param_1 + uVar4;
  if (!CARRY4(param_1,uVar4)) {
    do {
      iVar3 = memcmp(param_1,param_3,iVar2 + 1);
      if (iVar3 == 0) goto LAB_8f630b44;
      param_1 = param_1 + 1;
    } while (param_1 <= uVar5);
  }
  param_1 = 0;
LAB_8f630b44:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return 0;
}



/* 0x8f630b60 | 172 bytes | fdt_move | matched */
undefined4 fdt_move(param_1, param_2, param_3)
int param_1; undefined4 param_2; uint param_3;
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = iRam8f69d50c;
  iVar2 = fdt_check_header();
  if (iVar2 == 0) {
    uVar4 = *(uint *)(param_1 + 4);
    uVar3 = (uVar4 << 8) >> 0x18;
    if (param_3 < (((uVar4 << 0x10) >> 0x18) << 0x10 | uVar4 << 0x18 | uVar4 >> 0x18 | uVar3 << 8))
    {
      iVar2 = -3;
    }
    else {
      memmove(param_2,param_1,
                   ((uVar4 << 0x10) >> 0x18) << 0x10 | uVar4 << 0x18 | uVar4 >> 0x18 | uVar3 << 8);
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



