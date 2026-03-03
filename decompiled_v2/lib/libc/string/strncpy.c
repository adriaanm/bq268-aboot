/* Decompiled from stock aboot.bin — lib/libc/string/strncpy.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libc/string/strncpy.c
 */

/* 0x8f6301bc | 88 bytes | strncpy | matched */
void strncpy(param_1, param_2, param_3)
char * param_1; char * param_2; int param_3;
{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = iRam8f69d50c;
  pcVar3 = param_2;
  do {
    if (pcVar3 == param_2 + param_3) break;
    cVar1 = *pcVar3;
    *param_1 = cVar1;
    pcVar3 = pcVar3 + 1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  if (iVar2 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



