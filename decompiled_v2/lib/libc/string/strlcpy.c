/* Decompiled from stock aboot.bin — lib/libc/string/strlcpy.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libc/string/strlcpy.c
 */

/* 0x8f630094 | 200 bytes | strlcpy | matched */
undefined4 strlcpy(param_1, param_2, param_3)
int param_1; char * param_2; int param_3;
{
  int iVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  
  iVar1 = iRam8f69d50c;
  if (param_3 == 0) {
    if (true) {
      strlen(param_2);
      return 0;
    }
  }
  else {
    pcVar2 = param_2;
    if (param_3 == 1) {
      iVar4 = 0;
    }
    else {
      cVar3 = *param_2;
      if (cVar3 == '\0') {
        iVar4 = 0;
      }
      else {
        iVar4 = 0;
        do {
          pcVar2 = pcVar2 + 1;
          *(char *)(param_1 + iVar4) = cVar3;
          iVar4 = iVar4 + 1;
          if (iVar4 == param_3 + -1) {
            pcVar2 = param_2 + iVar4;
            break;
          }
          cVar3 = *pcVar2;
        } while (cVar3 != '\0');
      }
    }
    *(undefined1 *)(param_1 + iVar4) = 0;
    param_1 = strlen(pcVar2);
    param_1 = iVar4 + param_1;
    if (iVar1 == iRam8f69d50c) {
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1);
}



