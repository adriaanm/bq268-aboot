/* Decompiled from stock aboot.bin — platform/msm_shared/smem_ptable.c
 * 7 functions (7 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/smem_ptable.c
 */

/* 0x8f604318 | 488 bytes | smem_copy_ram_ptable | matched */
void smem_copy_ram_ptable(param_1)
undefined4 * param_1;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar2 = iRam8f69d50c;
  iRam8f685094 = param_1[2];
  uRam8f68508c = *param_1;
  puVar5 = (undefined4 *)0x8f68508c;
  uRam8f685090 = param_1[1];
  uRam8f685098 = param_1[3];
  uRam8f68509c = param_1[4];
  if (iRam8f685094 == 2) {
    if (true) {
      memmove(0x8f68508c,param_1,0x918);
      return;
    }
  }
  else {
    if (iRam8f685094 == 1) {
      iVar6 = param_1[4];
      if (iVar6 != 0) {
        iVar3 = 0;
        do {
          iVar4 = iVar3 + 1;
          iVar1 = iVar3 * 0x48;
          uVar7 = param_1[iVar3 * 0x10 + 0xb];
          *(undefined4 *)(iVar1 + -0x7097af4c) = param_1[iVar3 * 0x10 + 10];
          *(undefined4 *)(iVar1 + -0x7097af48) = uVar7;
          uVar7 = param_1[iVar3 * 0x10 + 0xd];
          *(undefined4 *)(iVar1 + -0x7097af44) = param_1[iVar3 * 0x10 + 0xc];
          *(undefined4 *)(iVar1 + -0x7097af40) = uVar7;
          puVar5[0xe] = param_1[iVar3 * 0x10 + 0xe];
          puVar5[0xf] = param_1[iVar3 * 0x10 + 0xf];
          puVar5[0x10] = param_1[iVar3 * 0x10 + 0x10];
          puVar5[0x11] = param_1[iVar3 * 0x10 + 0x11];
          puVar5 = puVar5 + 0x12;
          *puVar5 = param_1[iVar3 * 0x10 + 0x12];
          iVar3 = iVar4;
        } while (iVar4 != iVar6);
      }
    }
    else if (iRam8f685094 == 0) {
      iVar6 = param_1[4];
      if (iVar6 != 0) {
        iVar3 = 0;
        do {
          iVar4 = iVar3 + 1;
          iVar1 = iVar3 * 0x48;
          uVar7 = param_1[iVar3 * 0xe + 9];
          *(undefined4 *)(iVar1 + -0x7097af48) = 0;
          *(undefined4 *)(iVar1 + -0x7097af4c) = uVar7;
          uVar7 = param_1[iVar3 * 0xe + 10];
          *(undefined4 *)(iVar1 + -0x7097af40) = 0;
          *(undefined4 *)(iVar1 + -0x7097af44) = uVar7;
          puVar5[0xe] = param_1[iVar3 * 0xe + 0xb];
          puVar5[0xf] = param_1[iVar3 * 0xe + 0xc];
          puVar5[0x10] = param_1[iVar3 * 0xe + 0xd];
          puVar5[0x11] = param_1[iVar3 * 0xe + 0xe];
          puVar5 = puVar5 + 0x12;
          *puVar5 = param_1[iVar4 * 0xe + 1];
          iVar3 = iVar4;
        } while (iVar4 != iVar6);
      }
    }
    else {
      _dprintf(s_ERROR__Unknown_smem_ram_ptable_v_8f65419c);
      _panic();
    }
    if (iVar2 == iRam8f69d50c) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f604500 | 512 bytes | smem_ptable_init | matched */
void smem_ptable_init()
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = iRam8f69d50c;
  iVar3 = smem_read_alloc_entry_offset(9,0x8f684cfc,0x10,0);
  if (iVar3 != 0) {
    _dprintf(s_Failed_to_read_ptable_hdr___d__8f6541ec);
    _panic();
  }
  if ((iRam8f684cfc == 0x55ee73aa) && (iRam8f684d00 == -0x1ca14225)) {
    if (0x20 < uRam8f684d08) {
      _panic();
    }
    if ((3 < uRam8f684d04) && (uRam8f684d04 != 4)) {
      _dprintf(s_Unknown_ptable_version___d__8f654238);
      _panic();
    }
    iVar3 = smem_read_alloc_entry(9,0x8f684cfc);
    if (iVar3 != 0) {
      _dprintf(s_Failed_to_read_ptable___d__8f654254);
      _panic();
    }
    uVar1 = uRam8f684d08;
    if (uRam8f684d08 != 0) {
      uVar5 = 0;
      iVar3 = iRam8f604700;
      do {
        iVar4 = strcmp(iVar3,0x8f654270);
        if (iVar4 == 0) {
          if (uVar5 != uVar1) {
            uRam8f6739d8 = *(undefined4 *)(uVar5 * 0x1c + -0x7097b2e4);
          }
          break;
        }
        uVar5 = uVar5 + 1;
        iVar3 = iVar3 + 0x1c;
      } while (uVar5 != uVar1);
    }
  }
  if (iVar2 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f604704 | 272 bytes | smem_add_modem_partitions | matched */
void smem_add_modem_partitions(param_1)
undefined4 param_1;
{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_28 [4];
  int local_24;
  
  local_24 = iRam8f69d50c;
  if (((iRam8f684cfc == 0x55ee73aa) && (iRam8f684d00 == -0x1ca14225)) && (uRam8f684d08 != 0)) {
    pcVar2 = (char *)0x8f684d0c;
    uVar4 = 0;
    do {
      if ((*pcVar2 != '\0') &&
         (iVar1 = strtok_r(pcVar2,s_download__8f65c65c + 8,auStack_28), iVar1 != 0)) {
        do {
          iVar3 = iVar1;
          iVar1 = strtok_r(0,s_download__8f65c65c + 8,auStack_28);
        } while (iVar1 != 0);
        if (iVar3 != 0) {
          ptable_add(param_1,iVar3,*(undefined4 *)(pcVar2 + 0x10),*(undefined4 *)(pcVar2 + 0x14),0
                       ,1,1);
        }
      }
      uVar4 = uVar4 + 1;
      pcVar2 = pcVar2 + 0x1c;
    } while (uVar4 < uRam8f684d08);
  }
  if (local_24 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}




/* 0x8f604814 | 272 bytes | smem_ram_ptable_init_v1 | matched */
undefined4 smem_ram_ptable_init_v1()
{
  int iVar1;
  undefined4 uVar2;
  int local_18;
  int local_14;
  
  local_14 = iRam8f69d50c;
  iVar1 = smem_read_alloc_entry_offset(0x192,&local_18,4,8);
  if (iVar1 == 0) {
    if (((local_18 != 2) && (local_18 != 1)) && (local_18 != 0)) {
      _dprintf(s_ERROR__Wrong_smem_ram_ptable_ver_8f654278);
      _panic();
    }
    iVar1 = smem_read_alloc_entry(0x192,0x8f6859a4);
    if ((iVar1 == 0) && (iRam8f6859a4 == -0x625a1f58)) {
      uVar2 = 0;
      if (iRam8f6859a8 == -0x50613b1e) {
        smem_copy_ram_ptable(0x8f6859a4);
        uVar2 = 1;
      }
      goto LAB_8f6048a8;
    }
  }
  uVar2 = 0;
LAB_8f6048a8:
  if (local_14 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



/* 0x8f604924 | 80 bytes | smem_get_ram_ptable_entry | matched */
void smem_get_ram_ptable_entry(param_1, param_2)
undefined4 param_1; int param_2;
{
  if (true) {
    memmove(param_1,param_2 * 0x48 + -0x7097af5c,0x48);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f6049f4 | 300 bytes | get_ddr_start | matched */
void get_ddr_start()
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_64 [16];
  uint local_54;
  int local_40;
  int local_38;
  int local_1c;
  
  local_1c = iRam8f69d50c;
  iVar1 = smem_ram_ptable_init_v1();
  if (iVar1 == 0) {
    _panic();
  }
  iVar1 = iRam8f68509c;
  if (iRam8f68509c != 0) {
    iVar2 = -0x7097af5c;
    iVar3 = 0;
    do {
      memmove(auStack_64,iVar2,0x48);
      if ((local_38 == 1) && (local_40 == 0xe || local_40 == 5)) {
        if ((local_54 & 0xfffff) != 0) {
          _panic();
        }
        goto LAB_8f604aa8;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x48;
    } while (iVar3 != iVar1);
  }
  local_54 = 0;
LAB_8f604aa8:
  if (local_1c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_54);
  }
  return;
}




/* 0x8f604b20 | 260 bytes | smem_get_ddr_size | matched */
undefined4 smem_get_ddr_size()
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined1 auStack_6c [24];
  uint local_54;
  int local_50;
  int local_48;
  int local_40;
  int local_24;
  
  local_24 = iRam8f69d50c;
  iVar1 = smem_ram_ptable_init_v1();
  if (iVar1 == 0) {
    _panic();
  }
  iVar1 = iRam8f68509c;
  if (iRam8f68509c == 0) {
    uVar2 = 0;
    iVar3 = 0;
  }
  else {
    iVar5 = -0x7097af5c;
    uVar2 = 0;
    iVar3 = 0;
    iVar4 = 0;
    do {
      while ((memmove(auStack_6c,iVar5,0x48), local_40 == 1 && (local_48 == 0xe))) {
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0x48;
        bVar6 = CARRY4(uVar2,local_54);
        uVar2 = uVar2 + local_54;
        iVar3 = iVar3 + local_50 + (uint)bVar6;
        if (iVar4 == iVar1) goto LAB_8f604bc8;
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x48;
    } while (iVar4 != iVar1);
  }
LAB_8f604bc8:
  if (local_24 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2,iVar3);
}



