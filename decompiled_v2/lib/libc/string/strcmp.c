/* Decompiled from stock aboot.bin — lib/libc/string/strcmp.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/libc/string/strcmp.c
 */

/* 0x8f62ff58 | 100 bytes | strcmp | matched */
undefined4 strcmp(param_1, param_2)
int param_1; char * param_2;
{
  char *pcVar1;
  int iVar2;
  char cVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  pcVar1 = (char *)(param_1 + -1);
  do {
    pcVar1 = pcVar1 + 1;
    cVar3 = *pcVar1 - *param_2;
    if (cVar3 != '\0') {
      iVar2 = (int)cVar3;
      goto LAB_8f62ff98;
    }
    param_2 = param_2 + 1;
  } while (*pcVar1 != '\0');
  iVar2 = 0;
LAB_8f62ff98:
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f62ffac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



