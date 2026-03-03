/* Decompiled from stock aboot.bin — platform/msm_shared/qgic_common.c
 * 2 functions (2 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/qgic_common.c
 */

/* 0x8f60920c | 208 bytes | qgic_dist_config | matched */
void qgic_dist_config(param_1)
uint param_1;
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = iRam8f69d50c;
  if (param_1 < 0x21) {
    uRam0b000c04 = 0xffffffff;
    if (param_1 == 0) goto LAB_8f60929c;
  }
  else {
    uVar3 = 0x20;
    do {
      uVar2 = uVar3 << 2;
      uVar3 = uVar3 + 0x10;
      *(undefined4 *)((uVar2 >> 4) + 0xb000c00) = 0xffffffff;
    } while (uVar3 < param_1);
  }
  uRam0b000c04 = 0xffffffff;
  uVar3 = 0;
  do {
    uVar2 = uVar3 & 0x3fffffff;
    uVar3 = uVar3 + 4;
    *(undefined4 *)(uVar2 + 0xb000400) = 0xa0a0a0a0;
  } while (uVar3 < param_1);
  uVar3 = 0;
  do {
    uVar2 = uVar3 << 2;
    uVar3 = uVar3 + 0x20;
    *(undefined4 *)((uVar2 >> 5) + 0xb000180) = 0xffffffff;
  } while (uVar3 < param_1);
LAB_8f60929c:
  uRam0b000100 = 0xffff;
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}




/* 0x8f609318 | 112 bytes | gic_platform_irq | matched */
void gic_platform_irq()
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = iRam8f69d50c;
  uVar2 = qgic_read_iar();
  if (uVar2 < 0x1ad) {
    uVar3 = (**(code **)(uVar2 * 8 + -0x70978150))(*(undefined4 *)(uVar2 * 8 + -0x7097814c));
    qgic_write_eoi(uVar2);
  }
  else {
    uVar3 = 0;
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}



