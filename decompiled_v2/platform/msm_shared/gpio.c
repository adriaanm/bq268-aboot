/* Decompiled from stock aboot.bin — platform/msm_shared/gpio.c
 * 3 functions (3 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/gpio.c
 */

/* 0x8f619a80 | 160 bytes | tlmm_set_hdrive_ctrl | matched */
void tlmm_set_hdrive_ctrl(param_1, param_2)
int param_1; int param_2;
{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = iRam8f69d50c;
  if (param_2 != 0) {
    iVar2 = param_1 + 8;
    iVar4 = param_1;
    do {
      puVar3 = *(uint **)(iVar4 + 8);
      iVar5 = iVar4 + 0xc;
      if (puVar3 == (uint *)0x0) {
        *(undefined4 *)(iVar4 + 8) = 0x110a000;
      }
      if (puVar3 == (uint *)0x0) {
        puVar3 = (uint *)0x110a000;
      }
      *puVar3 = *puVar3 & ~((uint)*(byte *)(iVar2 + -3) << (*(uint *)(iVar2 + -8) & 0xff)) |
                (uint)*(byte *)(iVar2 + -4) << (*(uint *)(iVar2 + -8) & 0xff);
      iVar2 = iVar2 + 0xc;
      iVar4 = iVar5;
    } while (iVar5 != (short)((short)param_2 - 1U & 0xff) * 0xc + param_1 + 0xc);
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* 0x8f619b20 | 160 bytes | tlmm_set_hdrive_ctrl | matched */
void tlmm_set_hdrive_ctrl(param_1, param_2)
int param_1; int param_2;
{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = iRam8f69d50c;
  if (param_2 != 0) {
    iVar2 = param_1 + 8;
    iVar4 = param_1;
    do {
      puVar3 = *(uint **)(iVar4 + 8);
      iVar5 = iVar4 + 0xc;
      if (puVar3 == (uint *)0x0) {
        *(undefined4 *)(iVar4 + 8) = 0x110a000;
      }
      if (puVar3 == (uint *)0x0) {
        puVar3 = (uint *)0x110a000;
      }
      *puVar3 = *puVar3 & ~((uint)*(byte *)(iVar2 + -3) << (*(uint *)(iVar2 + -8) & 0xff)) |
                (uint)*(byte *)(iVar2 + -4) << (*(uint *)(iVar2 + -8) & 0xff);
      iVar2 = iVar2 + 0xc;
      iVar4 = iVar5;
    } while (iVar5 != (short)((short)param_2 - 1U & 0xff) * 0xc + param_1 + 0xc);
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}




/* 0x8f619cb8 | 152 bytes | tlmm_set_pull_ctrl | matched */
void tlmm_set_pull_ctrl()
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uStack_40;
  undefined4 local_3c [8];
  int local_1c;
  
  puVar2 = &uStack_40;
  local_3c[0] = *puRam8f619d50;
  local_3c[1] = puRam8f619d50[1];
  local_3c[2] = puRam8f619d50[2];
  local_3c[3] = puRam8f619d50[3];
  uRam8f68b084 = 0;
  uRam8f68b088 = 0;
  local_3c[4] = puRam8f619d50[4];
  local_3c[5] = puRam8f619d50[5];
  local_3c[6] = puRam8f619d50[6];
  local_3c[7] = puRam8f619d50[7];
  local_1c = iRam8f69d50c;
  memset(0x8f68b08c,0,0x40);
  puVar1 = (undefined4 *)0x8f68b0d4;
  do {
    puVar2 = puVar2 + 1;
    puVar1 = puVar1 + 1;
    *puVar1 = *puVar2;
  } while (puVar2 != local_3c + 7);
  uRam8f68b0cc = 0;
  if (local_1c == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0);
}



