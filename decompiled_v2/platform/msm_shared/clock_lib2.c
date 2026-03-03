/* Decompiled from stock aboot.bin — platform/msm_shared/clock_lib2.c
 * 2 functions (2 matched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/clock_lib2.c
 */

/* 0x8f612260 | 148 bytes | clock_lib2_branch_clk_enable | matched */
void clock_lib2_branch_clk_enable(param_1)
int param_1;
{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  
  iVar1 = iRam8f69d50c;
  puVar3 = *(uint **)(param_1 + -0xc);
  *puVar3 = *puVar3 | 1;
  if ((*(int *)(param_1 + 0x20) == 0) || (-1 < (int)*puVar3)) {
LAB_8f6122cc:
    uVar2 = 0;
  }
  else {
    iVar4 = 100;
    do {
      qgic_dist_init(1);
      if (-1 < **(int **)(param_1 + -0xc)) goto LAB_8f6122cc;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    uVar2 = 1;
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}



/* 0x8f6123ec | 216 bytes | clock_lib2_rcg_set_rate | matched */
void clock_lib2_rcg_set_rate(param_1, param_2)
int param_1; int param_2;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  
  iVar1 = iRam8f69d50c;
  piVar5 = *(int **)(param_1 + -8);
  iVar3 = *piVar5;
  do {
    if (iVar3 == -2) {
      uVar2 = 0xfffffff8;
LAB_8f612470:
      if (iVar1 == iRam8f69d50c) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar2);
    }
    if (iVar3 == param_2) {
      if (*(int **)(param_1 + -4) == piVar5) {
        uVar2 = 0;
      }
      else {
        clk_enable(piVar5[1]);
        pcVar4 = *(code **)(param_1 + -0xc);
        if (pcVar4 == (code *)0x0) {
          _panic();
          pcVar4 = *(code **)(param_1 + -0xc);
        }
        (*pcVar4)(param_1 + -0x20,piVar5);
        *(int **)(param_1 + -4) = piVar5;
        uVar2 = 0;
      }
      goto LAB_8f612470;
    }
    piVar5 = piVar5 + 6;
    iVar3 = *piVar5;
  } while( true );
}




