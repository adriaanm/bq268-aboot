/* Decompiled from stock aboot.bin — lib/libc/string/strtok.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libc/string/strtok.c
 */

/* 0x8f630520 | 200 bytes | strtok_r | matched */
undefined4 strtok_r(param_1, param_2, param_3)
char * param_1; char * param_2; undefined4 * param_3;
{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar2 = iRam8f69d50c;
  if ((param_1 != (char *)0x0) ||
     (pcVar3 = (char *)*param_3, param_1 = pcVar3, pcVar3 != (char *)0x0)) {
    do {
      pcVar3 = param_1;
      pcVar5 = param_2;
      do {
        cVar1 = *pcVar5;
        if (cVar1 == '\0') {
          pcVar5 = pcVar3 + 1;
          if (*pcVar3 != '\0') goto LAB_8f630574;
          *param_3 = 0;
          pcVar3 = (char *)0x0;
          goto LAB_8f6305ac;
        }
        param_1 = pcVar3 + 1;
        pcVar5 = pcVar5 + 1;
      } while (*pcVar3 != cVar1);
    } while( true );
  }
LAB_8f6305ac:
  if (iVar2 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pcVar3);
LAB_8f630574:
  pcVar4 = pcVar5;
  pcVar5 = pcVar4 + 1;
  pcVar6 = param_2;
  do {
    cVar1 = *pcVar6;
    if (cVar1 == *pcVar4) {
      if (*pcVar4 == '\0') {
        pcVar5 = (char *)0x0;
      }
      else {
        *pcVar4 = '\0';
      }
      *param_3 = pcVar5;
      goto LAB_8f6305ac;
    }
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  goto LAB_8f630574;
}



