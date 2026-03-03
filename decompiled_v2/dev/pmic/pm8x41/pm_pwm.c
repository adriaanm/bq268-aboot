/* Decompiled from stock aboot.bin — dev/pmic/pm8x41/pm_pwm.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/dev/pmic/pm8x41/pm_pwm.c
 */

/* 0x8f62af00 | 936 bytes | pm_pwm_config | matched */
void pm_pwm_config(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  
  iVar1 = iRam8f69d50c;
  iVar2 = strspn(param_1,s___sNumber_s__8f66bf30 + 0xc);
  puVar9 = (undefined1 *)(param_1 + iVar2);
  iVar2 = strstr(puVar9,0x8f65cddc);
  if (iVar2 == 0) {
    iVar2 = strstr(puVar9,0x8f65cde4);
    if (iVar2 == 0) {
      puVar3 = (undefined1 *)get_panel_token_end(puVar9);
      if (puVar3 == (undefined1 *)0x0) {
        strlcpy(0x8f67ed28,puVar9,0x40);
      }
      else {
        if (puVar9 < puVar3) {
          iVar2 = 0;
          puVar10 = puVar9;
          do {
            *(undefined1 *)(iVar2 + -0x709812d8) = *puVar10;
            iVar2 = iVar2 + 1;
            puVar10 = puVar9 + iVar2;
          } while (iVar2 != (int)puVar3 - (int)puVar9);
          iVar2 = (int)puVar3 - (int)puVar9;
        }
        else {
          iVar2 = 0;
        }
        *(undefined1 *)(iVar2 + -0x709812d8) = 0;
      }
      goto LAB_8f62afa0;
    }
LAB_8f62afb8:
    puVar10 = (undefined1 *)(iVar2 + 4);
    puVar3 = (undefined1 *)get_panel_token_end(puVar10);
    if (puVar3 == (undefined1 *)0x0) {
      iVar5 = strlen(puVar10);
      puVar3 = puVar10 + iVar5;
    }
    if (puVar10 < puVar3) {
      puVar6 = puVar10;
      puVar7 = (undefined1 *)(iVar2 + 5);
      puVar11 = puRam8f62b2a8;
      do {
        puVar8 = puVar7 + 1;
        puVar11 = puVar11 + 1;
        *puVar11 = *puVar6;
        puVar6 = puVar7;
        puVar7 = puVar8;
      } while (puVar8 != puVar3 + 1);
      puVar3 = puVar3 + (1 - (iVar2 + 5));
    }
    else {
      puVar3 = (undefined1 *)0x0;
    }
    puVar3[-0x70981298] = 0;
    iVar2 = strstr(puVar10,0x8f65cdec);
    if (iVar2 != 0) {
      uRam8f67edd0 = FUN_8f62edfc(iVar2 + 4);
    }
    puVar3 = (undefined1 *)strstr(puVar9,0x8f65cdec);
    if ((puVar3 != (undefined1 *)0x0) && ((puVar10 == (undefined1 *)0x0 || (puVar3 < puVar10)))) {
LAB_8f62b150:
      uRam8f67edcc = FUN_8f62edfc(puVar3 + 4);
    }
  }
  else {
    puVar10 = (undefined1 *)(iVar2 + 5);
    puVar3 = (undefined1 *)get_panel_token_end(puVar10);
    if (puVar3 == (undefined1 *)0x0) {
      iVar5 = strlen(puVar10);
      puVar3 = puVar10 + iVar5;
    }
    if (puVar10 < puVar3) {
      puVar7 = (undefined1 *)0x0;
      puVar6 = puVar10;
      do {
        puVar7[-0x709812d8] = *puVar6;
        puVar7 = puVar7 + 1;
        puVar6 = puVar10 + (int)puVar7;
      } while (puVar7 != puVar3 + (-5 - iVar2));
      puVar3 = puVar3 + (-5 - iVar2);
    }
    else {
      puVar3 = (undefined1 *)0x0;
    }
    puVar3[-0x709812d8] = 0;
LAB_8f62afa0:
    iVar2 = strstr(puVar9,0x8f65cde4);
    if (iVar2 != 0) goto LAB_8f62afb8;
    uRam8f67ed68 = 0;
    puVar3 = (undefined1 *)strstr(puVar9,0x8f65cdec);
    if (puVar3 != (undefined1 *)0x0) goto LAB_8f62b150;
  }
  iVar2 = strstr(puVar9,0x8f65cdf4);
  uRam8f67edac = (uint)(iVar2 != 0);
  uVar4 = strstr(puVar9,s__disable_8f65cdfc);
  iRam8f67eda8 = 1 - uVar4;
  if (1 < uVar4) {
    iRam8f67eda8 = 0;
  }
  iVar2 = strstr(puVar9,0x8f65ce08);
  uRam8f67edb0 = (uint)(iVar2 != 0);
  iVar2 = strstr(puVar9,0x8f65ce10);
  if (iVar2 == 0) {
    iVar2 = strstr(puVar9,0x8f65ce18);
    if (iVar2 != 0) {
      uRam8f67edc8 = 2;
    }
  }
  else {
    uRam8f67edc8 = 1;
  }
  uRam8f67edb4 = 0;
  iVar2 = strstr(puVar9,0x8f65ce20);
  if (iVar2 == 0) {
    iVar2 = strstr(puVar9,s__sim_swte_8f65ce2c);
    if (iVar2 == 0) {
      iVar2 = strstr(puVar9,0x8f65ce38);
      if (iVar2 == 0) goto LAB_8f62b11c;
      uRam8f67edb4 = 1;
    }
    else {
      uRam8f67edb4 = 2;
    }
  }
  else {
    uRam8f67edb4 = 3;
  }
  iRam8f67eda8 = 0;
LAB_8f62b11c:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}




