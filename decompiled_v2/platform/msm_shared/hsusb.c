/* Decompiled from stock aboot.bin — platform/msm_shared/hsusb.c
 * 11 functions (10 matched + 1 file_known)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/hsusb.c
 */

/* 0x8f607bb4 | 164 bytes | endpoint_enable | matched */
void endpoint_enable(param_1, param_2)
int param_1; int param_2;
{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  
  iVar1 = iRam8f69d50c;
  puVar3 = (uint *)((*(byte *)(param_1 + 0x10) + 0x1e36470) * 4);
  uVar2 = *puVar3;
  if (param_2 != 0) {
    if (*(char *)(param_1 + 0x11) == '\0') {
      uVar2 = uVar2 | 200;
    }
    else {
      uVar2 = uVar2 | 0xc80000;
    }
    if (*(byte *)(param_1 + 0x10) != 0) {
      if (iRam8f687ea0 == 0) {
        uVar4 = 0x20400000;
      }
      else {
        uVar4 = 0x22000000;
      }
      **(undefined4 **)(param_1 + 8) = uVar4;
      puVar3 = (uint *)((*(byte *)(param_1 + 0x10) + 0x1e36470) * 4);
    }
  }
  *puVar3 = uVar2;
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x8f607c58 | 256 bytes | handle_ept_complete | matched */
void handle_ept_complete(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = iRam8f69d50c;
  arch_invalidate_cache_range(param_1,0x14);
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar2 = ERR_put_error();
    arch_invalidate_cache_range(*(undefined4 *)(param_1 + 0xc),0x14);
    if (iVar2 != 0) {
      piVar3 = (int *)ERR_put_error(*(undefined4 *)(iVar2 + 0x10));
      iVar6 = 0;
      iVar7 = *(int *)(iVar2 + 4);
      *(undefined4 *)(param_1 + 0xc) = 0;
      while( true ) {
        do {
          arch_invalidate_cache_range(piVar3,0x20);
        } while ((piVar3[1] & 0x80U) != 0);
        uVar5 = piVar3[1];
        if ((uVar5 & 0xff) != 0) {
          uVar4 = 0xffffffff;
          goto LAB_8f607d14;
        }
        if (*piVar3 == 1) break;
        uVar5 = 0x4000 - (uVar5 >> 0x10) & 0x7fff;
        iVar6 = iVar6 + uVar5;
        iVar7 = iVar7 - uVar5;
        piVar3 = (int *)ERR_put_error();
      }
      iVar6 = iVar6 + (iVar7 - (uVar5 >> 0x10) & 0x7fff);
      uVar4 = 0;
LAB_8f607d14:
      if (*(code **)(iVar2 + 8) != (code *)0x0) {
        (**(code **)(iVar2 + 8))(iVar2,iVar6,uVar4);
      }
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f607de4 | 240 bytes | udc_descriptor_alloc | matched */
undefined4 udc_descriptor_alloc(param_1, param_2, param_3)
uint param_1; uint param_2; int param_3;
{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = iRam8f69d50c;
  if (param_3 - 2U < 0xfe) {
    uVar1 = param_1;
    if (param_1 < 0x100) {
      uVar1 = param_2;
    }
    if (uVar1 < 0x100) goto LAB_8f607e24;
  }
  _dprintf(s_Invalid_parameters_for_descripto_8f654acc);
  _panic();
LAB_8f607e24:
  puVar4 = (undefined4 *)malloc(param_3 + 8);
  if (puVar4 == (undefined4 *)0x0) {
    _panic();
  }
  iVar3 = iRam8f69d50c;
  *(ushort *)(puVar4 + 1) = (ushort)param_2 | (ushort)(param_1 << 8);
  *(short *)((int)puVar4 + 6) = (short)param_3;
  *(char *)(puVar4 + 2) = (char)param_3;
  *(char *)((int)puVar4 + 9) = (char)param_1;
  *puVar4 = 0;
  if (iVar2 == iVar3) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar4);
}



/* 0x8f607ed4 | 208 bytes | udc_string_desc_alloc | matched */
void udc_string_desc_alloc(param_1)
undefined1 * param_1;
{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  
  iVar2 = iRam8f69d50c;
  uVar1 = uRam8f673a04;
  if ((uRam8f673a04 < 0x100) && (param_1 != (undefined1 *)0x0)) {
    iVar4 = strlen();
    puVar5 = (undefined4 *)udc_descriptor_alloc(3,uVar1,(iVar4 + 1) * 2);
    if (puVar5 != (undefined4 *)0x0) {
      uVar1 = uRam8f673a04 + 1;
      uRam8f673a04 = uRam8f673a04 + 1;
      if (iVar4 != 0) {
        puVar6 = (undefined1 *)((int)puVar5 + 10);
        puVar8 = param_1;
        uRam8f673a04 = uVar1;
        do {
          puVar7 = puVar8 + 1;
          uVar3 = *puVar8;
          puVar6[1] = 0;
          *puVar6 = uVar3;
          puVar6 = puVar6 + 2;
          puVar8 = puVar7;
        } while (puVar7 != param_1 + iVar4);
      }
      uVar3 = *(undefined1 *)(puVar5 + 1);
      *puVar5 = puRam8f687ea4;
      puRam8f687ea4 = puVar5;
      goto LAB_8f607f88;
    }
  }
  uVar3 = 0;
LAB_8f607f88:
  if (iVar2 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}



/* 0x8f607fa4 | 300 bytes | _udc_endpoint_alloc | matched */
undefined4 _udc_endpoint_alloc(param_1, param_2, param_3)
uint param_1; int param_2; ushort param_3;
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar2 = iRam8f69d50c;
  puVar3 = (undefined4 *)memalign(0x40,0x40);
  if (puVar3 == (undefined4 *)0x0) {
    _panic();
  }
  *(ushort *)((int)puVar3 + 0x12) = param_3;
  uVar4 = (uint)(param_2 != 0);
  *(bool *)((int)puVar3 + 0x11) = param_2 != 0;
  uVar6 = (uint)param_3 << 0x10 | 0x20000000;
  *(char *)(puVar3 + 4) = (char)param_1;
  puVar3[3] = 0;
  if (uVar4 == 0) {
    if (param_1 == 0) {
      uVar6 = (uint)param_3 << 0x10 | 0x20008000;
    }
    puVar3[1] = 1 << (param_1 & 0xff);
  }
  else {
    puVar3[1] = 1 << ((param_1 & 0xff) + 0x10 & 0xff);
  }
  iVar1 = iRam8f687e8c;
  iVar5 = uVar4 + param_1 * 2;
  puVar3[2] = iRam8f687e8c + iVar5 * 0x40;
  *(uint *)(iVar1 + iVar5 * 0x40) = uVar6;
  *puVar3 = puRam8f687e90;
  puRam8f687e90 = puVar3;
  arch_clean_invalidate_cache_range(puVar3,0x14);
  arch_clean_invalidate_cache_range(puVar3[2],0x40);
  if (iVar2 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar3);
}



/* 0x8f6080d0 | 168 bytes | udc_endpoint_alloc | matched */
void udc_endpoint_alloc(param_1, param_2)
int param_1; undefined4 param_2;
{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == 1) {
    iVar3 = 1;
  }
  else {
    if (param_1 != 2) goto LAB_8f608138;
    iVar3 = 0;
  }
  uVar2 = 1;
  do {
    uVar4 = uVar2;
    if (iVar3 != 0) {
      uVar4 = uVar2 + 0x10;
    }
    uVar4 = 1 << (uVar4 & 0xff);
    if ((uVar4 & uRam8f673a08) == 0) {
      iVar3 = _udc_endpoint_alloc(uVar2,iVar3,param_2);
      if (iVar3 != 0) {
        uRam8f673a08 = uVar4 | uRam8f673a08;
      }
      goto LAB_8f608154;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 0x10);
LAB_8f608138:
  iVar3 = 0;
LAB_8f608154:
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}




/* 0x8f608178 | 152 bytes | udc_request_alloc | matched */
undefined4 udc_request_alloc()
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  bool bVar4;
  
  iVar1 = iRam8f69d50c;
  puVar2 = (undefined4 *)memalign(0x40,0x40);
  if (puVar2 == (undefined4 *)0x0) {
    _panic();
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  uVar3 = memalign(0x40,0x40);
  bVar4 = iVar1 == iRam8f69d50c;
  puVar2[4] = uVar3;
  if (bVar4) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar2);
}




/* 0x8f608470 | 704 bytes | FUN_8f608470 | file_known */
/* WARNING: Restarted to delay deadcode elimination for space: ram */void FUN_8f608470(param_1, param_2)
undefined4 param_1; uint param_2;
{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  
  iVar2 = iRam8f69d50c;
  memmove(*puRam8f687e9c,param_1,param_2);
  puVar3 = puRam8f687e9c;
  uVar8 = ERR_put_error(*puRam8f687e9c);
  puVar4 = puRam8f687e9c;
  *puVar3 = uVar8;
  arch_clean_invalidate_cache_range(*puVar4,param_2);
  puVar3 = puRam8f687e9c;
  bVar16 = iVar2 != iRam8f69d50c;
  puRam8f687e9c[1] = param_2;
  puVar3[2] = 0x8f608508;
  iVar5 = iRam8f69d50c;
  iVar2 = iRam8f687e94;
  if (bVar16) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar8 = puVar3[1];
  uVar9 = *puVar3;
  uVar14 = uVar8;
  if (0x3fff < uVar8) {
    uVar14 = 0x4000;
  }
  piVar12 = (int *)puVar3[4];
  uVar11 = uVar9 & 0xfffff000;
  uVar10 = uVar14 << 0x10 | 0x80;
  uVar15 = uVar14 + uVar9;
  piVar12[2] = uVar9;
  piVar12[1] = uVar10;
  piVar12[3] = uVar11 + 0x1000;
  piVar12[4] = uVar11 + 0x2000;
  piVar12[5] = uVar11 + 0x3000;
  piVar12[6] = uVar11 + 0x4000;
  for (uVar8 = uVar8 - uVar14; uVar8 != 0; uVar8 = uVar8 - uVar14) {
    uVar14 = uVar8;
    if (0x3fff < uVar8) {
      uVar14 = 0x4000;
    }
    if (*piVar12 == 1) {
      iVar6 = ERR_put_error(&uRam8f687e40);
      *piVar12 = iVar6;
      piVar12 = &uRam8f687e40;
      uRam8f687e40 = 1;
    }
    else {
      piVar12 = (int *)ERR_put_error(*piVar12);
    }
    uVar9 = uVar15 & 0xfffff000;
    piVar12[2] = uVar15;
    uVar10 = uVar14 << 0x10 | 0x80;
    piVar12[3] = uVar9 + 0x1000;
    uVar15 = uVar15 + uVar14;
    piVar12[1] = uVar10;
    piVar12[4] = uVar9 + 0x2000;
    piVar12[5] = uVar9 + 0x3000;
    piVar12[6] = uVar9 + 0x4000;
  }
  piVar12[1] = uVar10 | 0x8000;
  iRam8f673d1c = iRam8f673d1c + 1;
  *piVar12 = 1;
  if (iRam8f673d1c == 1) {
    arch_disable_ints();
  }
  iVar13 = *(int *)(iVar2 + 8);
  uVar7 = ERR_put_error(puVar3[4]);
  iVar6 = *(int *)(iVar2 + 8);
  *(undefined4 *)(iVar13 + 8) = uVar7;
  *(undefined4 *)(iVar6 + 0xc) = 0;
  *(uint **)(iVar2 + 0xc) = puVar3;
  arch_clean_invalidate_cache_range(iVar2,0x14);
  arch_clean_invalidate_cache_range(*(undefined4 *)(iVar2 + 8),0x40);
  arch_clean_invalidate_cache_range(*(undefined4 *)(iVar2 + 0xc),0x14);
  uVar7 = ERR_put_error(*puVar3);
  arch_clean_invalidate_cache_range(uVar7,puVar3[1]);
  piVar12 = (int *)puVar3[4];
  if (piVar12 != (int *)0x0) {
    for (piVar1 = (int *)*piVar12; piVar1 != (int *)0x1; piVar1 = (int *)*piVar1) {
      arch_clean_invalidate_cache_range(piVar12,0x20);
      if (piVar1 == (int *)0x0) goto LAB_8f60841c;
      piVar12 = piVar1;
    }
    arch_clean_invalidate_cache_range(piVar12,0x20);
  }
LAB_8f60841c:
  uRam078d91b0 = *(undefined4 *)(iVar2 + 4);
  iRam8f673d1c = iRam8f673d1c + -1;
  if (iRam8f673d1c == 0) {
    arch_enable_ints();
  }
  if (iVar5 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}



/* WARNING: Restarted to delay deadcode elimination for space: ram */


/* 0x8f608578 | 100 bytes | setup_ack | matched */
void setup_ack()
{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  puVar3 = puRam8f687e9c;
  puRam8f687e9c[2] = 0x8f607d58;
  puVar3[1] = 0;
  iVar4 = iRam8f69d50c;
  iVar2 = iRam8f687e94;
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar13 = puVar3[1];
  uVar7 = *puVar3;
  uVar12 = uVar13;
  if (0x3fff < uVar13) {
    uVar12 = 0x4000;
  }
  piVar10 = (int *)puVar3[4];
  uVar9 = uVar7 & 0xfffff000;
  uVar8 = uVar12 << 0x10 | 0x80;
  uVar14 = uVar12 + uVar7;
  piVar10[2] = uVar7;
  piVar10[1] = uVar8;
  piVar10[3] = uVar9 + 0x1000;
  piVar10[4] = uVar9 + 0x2000;
  piVar10[5] = uVar9 + 0x3000;
  piVar10[6] = uVar9 + 0x4000;
  for (uVar13 = uVar13 - uVar12; uVar13 != 0; uVar13 = uVar13 - uVar12) {
    uVar12 = uVar13;
    if (0x3fff < uVar13) {
      uVar12 = 0x4000;
    }
    if (*piVar10 == 1) {
      iVar5 = ERR_put_error(&uRam8f687e40);
      *piVar10 = iVar5;
      piVar10 = &uRam8f687e40;
      uRam8f687e40 = 1;
    }
    else {
      piVar10 = (int *)ERR_put_error(*piVar10);
    }
    uVar7 = uVar14 & 0xfffff000;
    piVar10[2] = uVar14;
    uVar8 = uVar12 << 0x10 | 0x80;
    piVar10[3] = uVar7 + 0x1000;
    uVar14 = uVar14 + uVar12;
    piVar10[1] = uVar8;
    piVar10[4] = uVar7 + 0x2000;
    piVar10[5] = uVar7 + 0x3000;
    piVar10[6] = uVar7 + 0x4000;
  }
  piVar10[1] = uVar8 | 0x8000;
  iRam8f673d1c = iRam8f673d1c + 1;
  *piVar10 = 1;
  if (iRam8f673d1c == 1) {
    arch_disable_ints();
  }
  iVar11 = *(int *)(iVar2 + 8);
  uVar6 = ERR_put_error(puVar3[4]);
  iVar5 = *(int *)(iVar2 + 8);
  *(undefined4 *)(iVar11 + 8) = uVar6;
  *(undefined4 *)(iVar5 + 0xc) = 0;
  *(uint **)(iVar2 + 0xc) = puVar3;
  arch_clean_invalidate_cache_range(iVar2,0x14);
  arch_clean_invalidate_cache_range(*(undefined4 *)(iVar2 + 8),0x40);
  arch_clean_invalidate_cache_range(*(undefined4 *)(iVar2 + 0xc),0x14);
  uVar6 = ERR_put_error(*puVar3);
  arch_clean_invalidate_cache_range(uVar6,puVar3[1]);
  piVar10 = (int *)puVar3[4];
  if (piVar10 != (int *)0x0) {
    for (piVar1 = (int *)*piVar10; piVar1 != (int *)0x1; piVar1 = (int *)*piVar1) {
      arch_clean_invalidate_cache_range(piVar10,0x20);
      if (piVar1 == (int *)0x0) goto LAB_8f60841c;
      piVar10 = piVar1;
    }
    arch_clean_invalidate_cache_range(piVar10,0x20);
  }
LAB_8f60841c:
  uRam078d91b0 = *(undefined4 *)(iVar2 + 4);
  iRam8f673d1c = iRam8f673d1c + -1;
  if (iRam8f673d1c == 0) {
    arch_enable_ints();
  }
  if (iVar4 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}


/* decompile failed: 
Low-level Error: Forced merge caused intersection */


/* 0x8f608adc | 96 bytes | ulpi_write | matched */
void ulpi_write(param_1, param_2)
uint param_1; uint param_2;
{
  uRam078d9170 = param_1 & 0xff | 0x60000000 | (param_2 & 0xff) << 0x10;
  do {
  } while (true);
  if (true) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f608b3c | 460 bytes | udc_init | matched */
void udc_init(param_1)
undefined4 param_1;
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  bool bVar5;
  
  iVar1 = iRam8f69d50c;
  hsusb_clock_init();
  uRam078d9140 = 0x80002;
  thread_sleep(0x14);
  do {
    uVar4 = uRam078d9140 & 2;
  } while (uVar4 != 0);
  uRam078d9184 = 0x80000000;
  target_usb_init();
  uRam078d9098 = 8;
  uRam078d9090 = uVar4;
  uVar2 = lcm(0x1000,0x40);
  iRam8f687e8c = memalign(uVar2,0x1000);
  if (iRam8f687e8c == 0) {
    _panic();
  }
  memset(iRam8f687e8c,0,0x800);
  arch_clean_invalidate_cache_range(iRam8f687e8c,0x800);
  uRam078d9158 = ERR_put_error(iRam8f687e8c);
  uRam078d91a8 = 2;
  uRam078d91b4 = 0xffffffff;
  thread_sleep(0x14);
  uRam8f687e34 = _udc_endpoint_alloc(0,0,0x40);
  uRam8f687e94 = _udc_endpoint_alloc(0,1,0x40);
  puVar3 = (undefined4 *)udc_request_alloc();
  puRam8f687e9c = puVar3;
  uVar2 = memalign(0x40,0x1000);
  *puVar3 = uVar2;
  puVar3 = (undefined4 *)udc_descriptor_alloc(3,0,4);
  uVar2 = puRam8f687ea4;
  bVar5 = iVar1 == iRam8f69d50c;
  puRam8f687ea4 = puVar3;
  uRam8f687ea8 = param_1;
  *(undefined1 *)((int)puVar3 + 10) = 9;
  *puVar3 = uVar2;
  *(undefined1 *)((int)puVar3 + 0xb) = 4;
  if (bVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}



