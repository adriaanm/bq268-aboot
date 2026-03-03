/* Decompiled from stock aboot.bin — dev/keys/keys.c
 * 3 functions (2 matched + 1 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/dev/keys/keys.c
 */

/* 0x8f62d020 | 72 bytes | keys_init | matched */
void keys_init()
{
  if (true) {
    memset(0x8f69d3e0,0,0x40);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f62d068 | 224 bytes | FUN_8f62d068 | unmatched */
uint FUN_8f62d068(param_1, param_2)
uint param_1; int param_2;
{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 < 0x1ff) {
    if (param_2 == 0) {
      if (true) {
        puVar2 = (uint *)((param_1 >> 5) * 4 + -0x70962c20);
        do {
          uVar3 = *puVar2;
          bVar1 = (bool)hasExclusiveAccess(puVar2);
        } while (!bVar1);
        *puVar2 = uVar3 & ~(1 << (param_1 & 0x1f));
        return uVar3;
      }
    }
    else if (true) {
      puVar2 = (uint *)((param_1 >> 5) * 4 + -0x70962c20);
      do {
        uVar3 = *puVar2;
        bVar1 = (bool)hasExclusiveAccess(puVar2);
      } while (!bVar1);
      *puVar2 = uVar3 | 1 << (param_1 & 0x1f);
      return uVar3;
    }
  }
  else if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f62d108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*UNRECOVERED_JUMPTABLE)();
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f62d110 | 108 bytes | keys_get_state | matched */
void keys_get_state(param_1)
uint param_1;
{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 < 0x1ff) {
    if ((*(uint *)((param_1 >> 5) * 4 + -0x70962c20) & 1 << (param_1 & 0x1f)) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x8f62d16c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



