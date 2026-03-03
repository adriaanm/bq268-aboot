/* Decompiled from stock aboot.bin — lib/libfdt/fdt_ro.c
 * 11 functions (9 matched + 2 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libfdt/fdt_ro.c
 */

/* 0x8f6307cc | 304 bytes | FUN_8f6307cc | unmatched */
undefined4 FUN_8f6307cc(param_1, param_2, param_3)
undefined4 param_1; int param_2; uint * param_3;
{
  int iVar1;
  uint *puVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  iVar1 = iRam8f69d50c;
  *param_3 = 0xfffffff8;
  puVar2 = (uint *)fdt_offset_ptr(param_1,param_2,4);
  if (puVar2 == (uint *)0x0) goto switchD_8f630840_caseD_5;
  uVar5 = *puVar2;
  *param_3 = 0xfffffff5;
  iVar7 = param_2 + 4;
  uVar5 = ((uVar5 << 0x10) >> 0x18) << 0x10 | uVar5 << 0x18 | uVar5 >> 0x18 |
          ((uVar5 << 8) >> 0x18) << 8;
  if (false) goto switchD_8f630840_caseD_5;
  iVar4 = iVar7;
  switch(uVar5) {
  case 1:
    do {
      iVar7 = iVar4 + 1;
      pcVar3 = (char *)fdt_offset_ptr(param_1,iVar4);
      if (pcVar3 == (char *)0x0) goto switchD_8f630840_caseD_5;
      iVar4 = iVar7;
    } while (*pcVar3 != '\0');
  case 2:
  case 4:
  case 9:
switchD_8f630840_caseD_2:
    iVar4 = fdt_offset_ptr(param_1,param_2,iVar7 - param_2);
    if (iVar4 != 0) {
      *param_3 = iVar7 + 3U & 0xfffffffc;
      goto LAB_8f630898;
    }
    break;
  case 3:
    puVar2 = (uint *)fdt_offset_ptr(param_1,iVar7,4);
    if (puVar2 != (uint *)0x0) {
      uVar6 = *puVar2;
      iVar7 = (((uVar6 << 0x10) >> 0x18) << 0x10 | uVar6 << 0x18 | uVar6 >> 0x18 |
              ((uVar6 << 8) >> 0x18) << 8) + 8 + iVar7;
      goto switchD_8f630840_caseD_2;
    }
  }
switchD_8f630840_caseD_5:
  uVar5 = 9;
LAB_8f630898:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return 0;
}



/* 0x8f630c90 | 328 bytes | fdt_num_mem_rsv | matched */
undefined4 fdt_num_mem_rsv(param_1)
int param_1;
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 uStack_32;
  undefined1 uStack_31;
  
  iVar1 = 0;
  uVar2 = *(uint *)(param_1 + 0x10);
  while( true ) {
    iVar4 = param_1 + iVar1 * 0x10 +
            (((uVar2 << 0x10) >> 0x18) << 0x10 | uVar2 << 0x18 | uVar2 >> 0x18 |
            ((uVar2 << 8) >> 0x18) << 8);
    uVar5 = *(uint *)(iVar4 + 8);
    uVar3 = *(uint *)(iVar4 + 0xc);
    uStack_31 = (char)(uVar3 >> 0x18);
    uStack_32 = (char)(uVar3 >> 0x10);
    if ((((uStack_31 == '\0' && (uVar3 & 0xff) == 0) && (uVar3 >> 8 & 0xff) == 0) &&
        uStack_32 == '\0') &&
        ((((uVar5 & 0xff00) == 0 && (uVar5 & 0xff) == 0) && (uVar5 >> 0x10 & 0xff) == 0) &&
        uVar5 >> 0x18 == 0)) break;
    iVar1 = iVar1 + 1;
  }
  if (true) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f630dd8 | 248 bytes | fdt_subnode_offset_namelen | matched */
undefined4 fdt_subnode_offset_namelen(param_1, param_2, param_3, param_4)
undefined4 param_1; int param_2; undefined4 param_3; int param_4;
{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_28;
  int local_24;
  
  local_24 = iRam8f69d50c;
  iVar2 = fdt_check_header();
  if ((iVar2 == 0) && (local_28 = 0, iVar2 = param_2, -1 < param_2)) {
    while (iVar2 = fdt_next_node(param_1,iVar2,&local_28), -1 < iVar2 && -1 < local_28) {
      if ((((local_28 == 1) && (iVar3 = fdt_offset_ptr(param_1,iVar2 + 4,param_4 + 1), iVar3 != 0)) &&
          (iVar4 = memcmp(iVar3,param_3,param_4), iVar4 == 0)) &&
         ((cVar1 = *(char *)(iVar3 + param_4), cVar1 == '\0' ||
          ((iVar3 = memchr(param_3,0x40,param_4), iVar3 == 0 && (cVar1 == '@'))))))
      goto LAB_8f630ea4;
    }
    if (local_28 < 0) {
      iVar2 = -1;
    }
  }
LAB_8f630ea4:
  if (local_24 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f630ed0 | 224 bytes | FUN_8f630ed0 | unmatched */
undefined4 FUN_8f630ed0(param_1)
undefined4 param_1;
{
  int iVar1;
  int iVar2;
  int local_18;
  int local_14;
  
  local_14 = iRam8f69d50c;
  iVar2 = _fdt_check_node_offset();
  if (iVar2 < 0) {
    if (local_14 == iRam8f69d50c) {
      return 0;
    }
  }
  else if (local_14 == iRam8f69d50c) {
    local_14 = iRam8f69d50c;
    do {
      iVar1 = FUN_8f6307cc(param_1,iVar2,&local_18);
      if (iVar1 == 3) goto LAB_8f630c58;
      iVar2 = local_18;
      if (iVar1 == 9) {
        if (-1 < local_18) {
          iVar2 = -0xb;
        }
        goto LAB_8f630c58;
      }
    } while (iVar1 == 4);
    iVar2 = -1;
LAB_8f630c58:
    if (local_14 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(iVar2);
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f630f2c | 92 bytes | fdt_first_property_offset | matched */
undefined4 fdt_first_property_offset(param_1)
undefined4 param_1;
{
  int iVar1;
  int iVar2;
  int iStack_18;
  int local_14;
  
  local_14 = iRam8f69d50c;
  iVar2 = _fdt_check_prop_offset();
  if (iVar2 < 0) {
    if (local_14 == iRam8f69d50c) {
      return 0;
    }
  }
  else if (local_14 == iRam8f69d50c) {
    local_14 = iRam8f69d50c;
    do {
      iVar1 = FUN_8f6307cc(param_1,iVar2,&iStack_18);
      if (iVar1 == 3) goto LAB_8f630c58;
      iVar2 = iStack_18;
      if (iVar1 == 9) {
        if (-1 < iStack_18) {
          iVar2 = -0xb;
        }
        goto LAB_8f630c58;
      }
    } while (iVar1 == 4);
    iVar2 = -1;
LAB_8f630c58:
    if (local_14 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(iVar2);
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f630f88 | 180 bytes | fdt_get_property_by_offset | matched */
undefined4 fdt_get_property_by_offset(param_1, param_2, param_3)
int param_1; int param_2; uint * param_3;
{
  int iVar1;
  uint uVar2;
  
  iVar1 = iRam8f69d50c;
  uVar2 = _fdt_check_prop_offset();
  if ((int)uVar2 < 0) {
    if (param_3 != (uint *)0x0) {
      *param_3 = uVar2;
    }
    param_1 = 0;
  }
  else {
    uVar2 = *(uint *)(param_1 + 8);
    param_1 = param_1 + (((uVar2 << 0x10) >> 0x18) << 0x10 | uVar2 << 0x18 | uVar2 >> 0x18 |
                        ((uVar2 << 8) >> 0x18) << 8) + param_2;
    if (param_3 != (uint *)0x0) {
      uVar2 = *(uint *)(param_1 + 4);
      *param_3 = ((uVar2 << 0x10) >> 0x18) << 0x10 | uVar2 << 0x18 | uVar2 >> 0x18 |
                 ((uVar2 << 8) >> 0x18) << 8;
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1);
}



/* 0x8f63103c | 268 bytes | fdt_get_property_namelen | matched */
undefined4 fdt_get_property_namelen(param_1, param_2, param_3, param_4, param_5)
int param_1; undefined4 param_2; undefined4 param_3; int param_4; int * param_5;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  iVar1 = iRam8f69d50c;
  iVar2 = FUN_8f630ed0();
  do {
    if (iVar2 < 0) {
LAB_8f631130:
      if (param_5 != (int *)0x0) {
        *param_5 = iVar2;
      }
      iVar3 = 0;
LAB_8f631114:
      if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(iVar3);
      }
      return 0;
    }
    iVar3 = fdt_get_property_by_offset(param_1,iVar2,param_5);
    if (iVar3 == 0) {
      iVar2 = -0xd;
      goto LAB_8f631130;
    }
    uVar6 = *(uint *)(param_1 + 0xc);
    uVar7 = *(uint *)(iVar3 + 8);
    iVar5 = param_1 + (((uVar6 << 0x10) >> 0x18) << 0x10 | uVar6 << 0x18 | uVar6 >> 0x18 |
                      ((uVar6 << 8) >> 0x18) << 8) +
                      (((uVar7 << 0x10) >> 0x18) << 0x10 | uVar7 << 0x18 | uVar7 >> 0x18 |
                      ((uVar7 << 8) >> 0x18) << 8);
    iVar4 = strlen(iVar5);
    if ((iVar4 == param_4) && (iVar4 = memcmp(iVar5,param_3,param_4), iVar4 == 0))
    goto LAB_8f631114;
    iVar2 = fdt_first_property_offset(param_1,iVar2);
  } while( true );
}



/* 0x8f631148 | 100 bytes | fdt_get_property | matched */
undefined4 fdt_get_property(param_1, param_2, param_3, param_4)
undefined4 param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4;
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam8f69d50c;
  uVar2 = strlen(param_3);
  fdt_get_property_namelen(param_1,param_2,param_3,uVar2,param_4);
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f6311ac | 108 bytes | fdt_getprop | matched */
undefined4 fdt_getprop(param_1, param_2, param_3, param_4)
undefined4 param_1; undefined4 param_2; undefined4 param_3; undefined4 param_4;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  uVar2 = strlen(param_3);
  iVar3 = fdt_get_property_namelen(param_1,param_2,param_3,uVar2,param_4);
  if (iVar3 != 0) {
    iVar3 = iVar3 + 0xc;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}



/* 0x8f631218 | 128 bytes | fdt_get_alias_namelen | matched */
undefined4 fdt_get_alias_namelen(param_1, param_2, param_3)
undefined4 param_1; undefined4 param_2; undefined4 param_3;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = fdt_path_offset(param_1,s__aliases_8f65d554);
  if (-1 < iVar2) {
    iVar2 = fdt_get_property_namelen(param_1,iVar2,param_2,param_3,0);
    if (iVar2 != 0) {
      iVar2 = iVar2 + 0xc;
      goto LAB_8f631274;
    }
  }
  iVar2 = 0;
LAB_8f631274:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f631298 | 296 bytes | fdt_path_offset | matched */
undefined4 fdt_path_offset(param_1, param_2)
undefined4 param_1; char * param_2;
{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char cVar5;
  char *pcVar6;
  
  iVar1 = iRam8f69d50c;
  iVar2 = strlen(param_2);
  iVar3 = fdt_check_header(param_1);
  if (iVar3 == 0) {
    pcVar6 = param_2 + iVar2;
    if (*param_2 == '/') {
      cVar5 = '/';
    }
    else {
      pcVar4 = (char *)strchr(param_2,0x2f);
      if (pcVar4 == (char *)0x0) {
        pcVar4 = pcVar6;
      }
      iVar2 = fdt_get_alias_namelen(param_1,param_2,(int)pcVar4 - (int)param_2);
      if (iVar2 == 0) {
        iVar3 = -5;
        goto LAB_8f631394;
      }
      iVar3 = fdt_path_offset(param_1);
      cVar5 = *pcVar4;
      param_2 = pcVar4;
    }
    if (cVar5 != '\0') {
      do {
        pcVar4 = param_2;
        if (cVar5 == '/') {
          do {
            pcVar4 = param_2 + 1;
            param_2 = pcVar4;
          } while (*pcVar4 == '/');
          if (*pcVar4 == '\0') break;
        }
        param_2 = (char *)strchr(pcVar4,0x2f);
        if (param_2 == (char *)0x0) {
          param_2 = pcVar6;
        }
        iVar3 = fdt_subnode_offset_namelen(param_1,iVar3,pcVar4,(int)param_2 - (int)pcVar4);
        if ((iVar3 < 0) || (cVar5 = *param_2, cVar5 == '\0')) break;
      } while( true );
    }
  }
LAB_8f631394:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}



