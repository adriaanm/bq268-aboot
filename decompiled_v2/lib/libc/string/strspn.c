/* Decompiled from stock aboot.bin — lib/libc/string/strspn.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libc/string/strspn.c
 */

/* 0x8f6303f0 | 152 bytes | strspn | matched */
undefined4 strspn(param_1, param_2)
char * param_1; char * param_2;
{
  char cVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char cVar5;
  
  cVar5 = *param_1;
  if (cVar5 == '\0') {
    iVar3 = 0;
  }
  else {
    cVar1 = *param_2;
    if (cVar1 == '\0') {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      pcVar4 = param_2;
      cVar2 = cVar1;
      do {
        while (cVar2 == cVar5) {
          param_1 = param_1 + 1;
          cVar5 = *param_1;
          iVar3 = iVar3 + 1;
          pcVar4 = param_2;
          cVar2 = cVar1;
          if (cVar5 == '\0') goto LAB_8f630450;
        }
        pcVar4 = pcVar4 + 1;
        cVar2 = *pcVar4;
      } while (cVar2 != '\0');
    }
  }
LAB_8f630450:
  if (true) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}



