/* Decompiled from stock aboot.bin — lib/libc/string/strncmp.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libc/string/strncmp.c
 */

/* 0x8f630214 | 168 bytes | strncmp | matched */
undefined4 strncmp(param_1, param_2, param_3)
char * param_1; char * param_2; int param_3;
{
  int iVar1;
  char cVar2;
  char *pcVar3;
  
  if (param_3 != 0) {
    cVar2 = *param_1 - *param_2;
    if (cVar2 != '\0') {
      iVar1 = (int)cVar2;
      goto LAB_8f630288;
    }
    if (*param_1 == '\0') {
      iVar1 = 0;
      goto LAB_8f630288;
    }
    pcVar3 = param_1 + param_3 + -1;
    do {
      if (param_1 == pcVar3) {
        iVar1 = 0;
        goto LAB_8f630288;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      cVar2 = *param_1 - *param_2;
      if (cVar2 != '\0') {
        iVar1 = (int)cVar2;
        goto LAB_8f630288;
      }
    } while (*param_1 != '\0');
  }
  iVar1 = 0;
LAB_8f630288:
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return 0;
}



