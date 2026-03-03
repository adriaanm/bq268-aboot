/* Decompiled from stock aboot.bin — lib/libc/string/strlcat.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libc/string/strlcat.c
 */

/* 0x8f62ffbc | 216 bytes | strlcat | matched */
undefined4 strlcat(param_1, param_2, param_3)
int param_1; char * param_2; int param_3;
{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  
  iVar1 = iRam8f69d50c;
  iVar2 = strnlen(param_1,param_3);
  if (param_3 == 0) {
    iVar3 = strlen(param_2);
  }
  else {
    pcVar6 = param_2;
    if (param_3 == iVar2) {
      iVar5 = 0;
    }
    else {
      cVar4 = *param_2;
      if (cVar4 == '\0') {
        iVar5 = 0;
      }
      else {
        iVar5 = 0;
        do {
          pcVar6 = pcVar6 + 1;
          *(char *)(param_1 + iVar2 + iVar5) = cVar4;
          iVar5 = iVar5 + 1;
          if (iVar5 == param_3 - iVar2) {
            pcVar6 = param_2 + iVar5;
            break;
          }
          cVar4 = *pcVar6;
        } while (cVar4 != '\0');
      }
    }
    *(undefined1 *)(param_1 + iVar2 + iVar5) = 0;
    iVar3 = strlen(pcVar6);
    iVar3 = iVar3 + iVar5;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3 + iVar2);
}



