/* Decompiled from stock aboot.bin — arch/arm/asm.S
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/arch/arm/asm.S
 */

/* 0x8f620ed0 | 84 bytes | arm_save_mode_regs | matched */
undefined8 arm_save_mode_regs(param_1)
int param_1;
{
  undefined4 unaff_lr = 0;
  char in_NG = 0;
  char in_ZR = 0;
  char in_CY = 0;
  char in_OV = 0;
  byte in_Q = 0;
  
  setFIQMode();
  *(BADSPACEBASE **)param_1 = register0x00000054;
  *(undefined4 *)(param_1 + 4) = unaff_lr;
  setIRQMode();
  *(BADSPACEBASE **)(param_1 + 8) = register0x00000054;
  *(undefined4 *)(param_1 + 0xc) = unaff_lr;
  setSupervisorMode();
  *(BADSPACEBASE **)(param_1 + 0x10) = register0x00000054;
  *(undefined4 *)(param_1 + 0x14) = unaff_lr;
  setAbortMode();
  *(BADSPACEBASE **)(param_1 + 0x18) = register0x00000054;
  *(undefined4 *)(param_1 + 0x1c) = unaff_lr;
  setUndefinedMode();
  *(BADSPACEBASE **)(param_1 + 0x20) = register0x00000054;
  *(undefined4 *)(param_1 + 0x24) = unaff_lr;
  setSystemMode();
  *(BADSPACEBASE **)(param_1 + 0x28) = register0x00000054;
  *(undefined4 *)(param_1 + 0x2c) = unaff_lr;
  return CONCAT44((uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b,
                  param_1 + 0x30);
}



