/* Decompiled from stock aboot.bin — lib/libc/itoa.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libc/itoa.c
 */

/* 0x8f62f070 | 184 bytes | itoa | matched */
void itoa(param_1, param_2, param_3, param_4)
int param_1; int param_2; int param_3; undefined4 param_4;
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r1;
  char cVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = iRam8f69d50c;
  if (param_3 != 0) {
    iVar5 = 0;
    iVar2 = 1;
    do {
      iVar6 = iVar2;
      __aeabi_idivmod(param_1,param_4);
      if (extraout_r1 < 10) {
        cVar4 = (char)extraout_r1 + '0';
      }
      else {
        cVar4 = (char)extraout_r1 + '7';
      }
      *(char *)(param_2 + iVar5) = cVar4;
      param_1 = __divsi3(param_1,param_4);
      if (param_1 == 0) goto LAB_8f62f0f4;
      iVar5 = iVar5 + 1;
      iVar2 = iVar6 + 1;
    } while (iVar6 < param_3 + -1);
    if (param_3 + -1 != iVar6) {
LAB_8f62f0f4:
      uVar3 = 0;
      *(undefined1 *)(param_2 + iVar6) = 0;
      goto LAB_8f62f0fc;
    }
  }
  uVar3 = 0xffffffff;
LAB_8f62f0fc:
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}



