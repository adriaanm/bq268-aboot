/* Decompiled from stock aboot.bin — _gcc/bpabi.c
 * 2 functions (2 matched)
 */

/* 0x8f652480 | 60 bytes | __gnu_ldivmod_helper | matched */
void __gnu_ldivmod_helper(param_1, param_2, param_3, param_4, param_5)
uint param_1; int param_2; undefined4 param_3; undefined4 param_4; int * param_5;
{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = __divdi3();
  lVar2 = lVar2 * CONCAT44(param_4,param_3);
  uVar1 = (uint)lVar2;
  *param_5 = param_1 - uVar1;
  param_5[1] = param_2 - ((int)((ulonglong)lVar2 >> 0x20) + (uint)(param_1 < uVar1));
  return;
}



/* 0x8f6524bc | 60 bytes | __gnu_uldivmod_helper | matched */
undefined4 __gnu_uldivmod_helper(param_1, param_2, param_3, param_4, param_5)
uint param_1; int param_2; undefined4 param_3; undefined4 param_4; int * param_5;
{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = __udivdi3();
  lVar2 = lVar2 * CONCAT44(param_4,param_3);
  uVar1 = (uint)lVar2;
  *param_5 = param_1 - uVar1;
  param_5[1] = param_2 - ((int)((ulonglong)lVar2 >> 0x20) + (uint)(param_1 < uVar1));
  return 0;
}



