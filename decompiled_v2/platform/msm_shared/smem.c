/* Decompiled from stock aboot.bin — platform/msm_shared/smem.c
 * 4 functions (4 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/smem.c
 */

/* 0x8f604038 | 224 bytes | smem_read_alloc_entry | matched */
undefined4 smem_read_alloc_entry(param_1, param_2, param_3)
int param_1; uint param_2; uint param_3;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar1 = iRam8f69d50c;
  iRam8f684cf8 = platform_get_smem_base_addr();
  if (((((param_3 & 3) == 0) && ((param_2 & 3) == 0)) && ((param_1 - 7U & 0xffff) < 0x19c)) &&
     ((iVar3 = iRam8f684cf8 + (param_1 + 0xd) * 0x10,
      *(int *)(iRam8f684cf8 + (param_1 + 0xd) * 0x10) != 0 &&
      ((param_3 + 7 & 0xfffffff8) <= *(uint *)(iVar3 + 8))))) {
    puVar4 = (undefined4 *)(iRam8f684cf8 + *(int *)(iVar3 + 4));
    uVar2 = 0;
    if (0 < (int)param_3) {
      iVar3 = param_2 - (int)puVar4;
      puVar5 = (undefined4 *)((param_3 - 1 & 0xfffffffc) + 4 + (int)puVar4);
      do {
        *(undefined4 *)(iVar3 + (int)puVar4) = *puVar4;
        puVar4 = puVar4 + 1;
      } while (puVar4 != puVar5);
    }
  }
  else {
    uVar2 = 1;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f604118 | 152 bytes | smem_get_alloc_entry | matched */
undefined4 smem_get_alloc_entry(param_1, param_2)
int param_1; undefined4 * param_2;
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = iRam8f69d50c;
  iVar2 = platform_get_smem_base_addr();
  iRam8f684cf8 = iVar2;
  if ((param_1 - 7U & 0xffff) < 0x19c) {
    iVar4 = iVar2 + (param_1 + 0xd) * 0x10;
    iVar3 = 0;
    if (*(int *)(iVar2 + (param_1 + 0xd) * 0x10) != 0) {
      *param_2 = *(undefined4 *)(iVar4 + 8);
      if (*(int *)(iVar4 + 0xc) == 0) {
        iVar3 = iVar2 + *(int *)(iVar4 + 4);
      }
      else {
        iVar3 = *(int *)(iVar4 + 4) + *(int *)(iVar4 + 0xc);
      }
    }
  }
  else {
    iVar3 = 0;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return 0;
}



/* 0x8f6041b0 | 192 bytes | smem_read_alloc_entry_offset | matched */
undefined4 smem_read_alloc_entry_offset(param_1, param_2, param_3, param_4)
int param_1; uint param_2; uint param_3; int param_4;
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = iRam8f69d50c;
  iRam8f684cf8 = platform_get_smem_base_addr();
  if (((((param_3 & 3) == 0) && ((param_2 & 3) == 0)) && ((param_1 - 7U & 0xffff) < 0x19c)) &&
     (*(int *)(iRam8f684cf8 + (param_1 + 0xd) * 0x10) != 0)) {
    puVar3 = (undefined4 *)
             (param_4 + *(int *)(iRam8f684cf8 + (param_1 + 0xd) * 0x10 + 4) + iRam8f684cf8);
    uVar2 = 0;
    if (param_3 != 0) {
      iVar4 = param_2 - (int)puVar3;
      do {
        param_3 = param_3 - 4;
        *(undefined4 *)(iVar4 + (int)puVar3) = *puVar3;
        puVar3 = puVar3 + 1;
      } while (param_3 != 0);
    }
  }
  else {
    uVar2 = 1;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return 0;
}



/* 0x8f604270 | 168 bytes | smem_get_hw_platform_name | matched */
void smem_get_hw_platform_name(param_1, param_2)
int param_1; uint param_2;
{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == 0) {
    _dprintf(s_ERROR__buf_is_NULL_8f654120);
  }
  else {
    iVar2 = board_hardware_id();
    puVar3 = (&PTR_s_Unknown_8f673974)[iVar2];
    iVar2 = strlen(puVar3);
    if (iVar2 + 1U <= param_2) {
      if (iVar1 == iRam8f69d50c) {
        BIO_snprintf(param_1,iVar2 + 1U,s_SERIAL_NUMBER____s_8f657c80 + 0x10,puVar3);
        return;
      }
      goto LAB_8f604314;
    }
  }
  iVar2 = 1;
  if (iVar1 == iRam8f69d50c) {
    return;
  }
LAB_8f604314:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



