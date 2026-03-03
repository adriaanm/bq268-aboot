/* Decompiled from stock aboot.bin — platform/msm_shared/boot_stats.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/boot_stats.c
 */

/* 0x8f609128 | 228 bytes | bs_set_timestamp | matched */
void bs_set_timestamp(param_1)
uint param_1;
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  iVar2 = get_bs_info_addr();
  if (iVar2 == 0) goto LAB_8f609178;
  if (param_1 < 6) {
    if (param_1 == 4) {
      iRam8f687eac = platform_get_sclk_count();
      goto LAB_8f609178;
    }
    if (param_1 == 5) {
      iVar3 = platform_get_sclk_count();
      if (iVar3 != 0) {
        *(int *)(iVar2 + 0xc) = iVar3 - iRam8f687eac;
      }
      goto LAB_8f609178;
    }
  }
  else {
    _dprintf(s_bad_bs_id___u__max___u_8f654bc4,param_1,6);
    _panic();
  }
  iVar3 = platform_get_sclk_count();
  if (iVar3 != 0) {
    *(int *)(iVar2 + param_1 * 4) = iVar3;
  }
LAB_8f609178:
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



