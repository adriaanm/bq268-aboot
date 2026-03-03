/* Decompiled from stock aboot.bin — lib/libc/gcd_lcm.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libc/gcd_lcm.c
 */

/* 0x8f62efec | 132 bytes | lcm | matched */
undefined4 lcm(param_1, param_2)
uint param_1; uint param_2;
{
  int iVar1;
  uint extraout_r1;
  uint uVar2;
  int iVar3;
  
  iVar1 = iRam8f69d50c;
  uVar2 = param_1;
  if (param_2 <= param_1) {
    uVar2 = param_2;
  }
  iVar3 = param_2 * param_1;
  if (param_2 > param_1) {
    param_1 = param_2;
  }
  while (uVar2 != 0) {
    __aeabi_uidivmod(param_1,uVar2);
    param_1 = uVar2;
    uVar2 = extraout_r1;
  }
  __udivsi3(iVar3,param_1);
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



