/* Decompiled from stock aboot.bin — lib/libc/string/strnicmp.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libc/string/strnicmp.c
 */

/* 0x8f6302bc | 168 bytes | strnicmp | matched */
undefined4 strnicmp(param_1, param_2, param_3)
int param_1; byte * param_2; int param_3;
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  
  iVar1 = iRam8f69d50c;
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    pbVar4 = (byte *)(param_1 + -1);
    do {
      pbVar4 = pbVar4 + 1;
      uVar2 = (uint)*pbVar4;
      uVar3 = (uint)*param_2;
      if (uVar2 == 0) {
        uVar2 = -uVar3;
        goto LAB_8f630338;
      }
      if (uVar3 == 0) goto LAB_8f630338;
      if (uVar2 != uVar3) {
        uVar2 = tolower(uVar2);
        uVar2 = uVar2 & 0xff;
        uVar3 = tolower(uVar3);
        uVar3 = uVar3 & 0xff;
        if (uVar2 != uVar3) break;
      }
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
    } while (param_3 != 0);
    uVar2 = uVar2 - uVar3;
  }
LAB_8f630338:
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



