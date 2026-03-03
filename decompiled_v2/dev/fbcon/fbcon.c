/* Decompiled from stock aboot.bin — dev/fbcon/fbcon.c
 * 5 functions (4 matched + 1 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/dev/fbcon/fbcon.c
 */

/* 0x8f629530 | 288 bytes | fbcon_draw_msg_background | matched */
void fbcon_draw_msg_background(param_1, param_2, param_3, param_4)
int param_1; int param_2; uint param_3; int param_4;
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint unaff_r11 = 0;
  
  iVar3 = iRam8f69d50c;
  piVar2 = piRam8f69ccd8;
  if (param_4 == 0) {
    unaff_r11 = param_3;
  }
  uVar11 = piRam8f69ccd8[4];
  uVar6 = uVar11 >> 3;
  iVar13 = piRam8f69ccd8[1] * ((param_2 - param_1) * 0xc + -1);
  uVar1 = uRam8f69ccd4;
  if (param_4 == 0) {
    param_3 = uRam8f69ccd4;
    uVar1 = unaff_r11;
  }
  puVar10 = (undefined1 *)(param_1 * uVar6 * piRam8f69ccd8[1] * 0xc + *piRam8f69ccd8);
  if (iVar13 != 0) {
    iVar12 = 0;
    if (uVar6 == 0) goto LAB_8f6295f8;
LAB_8f6295b4:
    uVar5 = 0;
    uVar9 = 0;
    do {
      uVar8 = uVar9 + 1;
      uVar5 = uVar5 | (uint)(byte)puVar10[uVar9] << ((uVar9 & 0x1f) << 3);
      uVar9 = uVar8;
    } while (uVar8 != uVar6);
    if (uVar5 == param_3) {
      uVar9 = 0;
      puVar4 = puVar10;
      uVar6 = uVar1;
      do {
        puVar10 = puVar4 + 1;
        *puVar4 = (char)uVar6;
        uVar9 = uVar9 + 1;
        uVar11 = piVar2[4];
        uVar6 = uVar6 >> 8;
        puVar4 = puVar10;
        if (uVar11 >> 3 <= uVar9) goto LAB_8f6295e0;
      } while( true );
    }
    do {
      puVar10 = puVar10 + uVar6;
LAB_8f6295e0:
      do {
        iVar12 = iVar12 + 1;
        if (iVar12 == iVar13) goto LAB_8f629604;
        uVar6 = uVar11 >> 3;
        if (uVar6 != 0) goto LAB_8f6295b4;
LAB_8f6295f8:
      } while (param_3 == 0);
    } while( true );
  }
LAB_8f629604:
  iVar13 = iRam8f69d50c;
  if (iVar3 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if ((code *)piRam8f69ccd8[6] != (code *)0x0) {
    ((code *)piRam8f69ccd8[6])();
  }
  pcVar7 = (code *)piRam8f69ccd8[7];
  if (pcVar7 != (code *)0x0) {
    while (iVar3 = (*pcVar7)(), iVar3 == 0) {
      pcVar7 = (code *)piRam8f69ccd8[7];
    }
  }
  if (iVar13 == iRam8f69d50c) {
    arch_clean_invalidate_cache_range(*piRam8f69ccd8,((uint)piRam8f69ccd8[4] >> 3) * piRam8f69ccd8[1] * piRam8f69ccd8[2])
    ;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f629650 | 488 bytes | FUN_8f629650 | unmatched */
void FUN_8f629650(param_1)
int param_1;
{
  undefined2 uVar1;
  int *piVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined2 *puVar14;
  uint uVar15;
  
  iVar7 = iRam8f69d50c;
  piVar2 = piRam8f69ccd8;
  iVar10 = piRam8f69ccd8[1];
  uVar15 = piRam8f69ccd8[4];
  uVar8 = uVar15 >> 3;
  uVar13 = *(uint *)(iRam8f69ccd0 + param_1 * 8);
  puVar4 = (undefined1 *)
           (uVar8 * iRam8f69ccc4 * iVar10 * 0xc + *piRam8f69ccd8 + iRam8f69ccc0 * uVar8 * 6);
  if (0 < iVar10) {
    iVar11 = 0;
    while( true ) {
      if (uVar8 != 0) {
        iVar10 = 0;
        puVar6 = puVar4;
        uVar8 = uVar13;
        do {
          puVar4 = puVar6 + 1;
          *puVar6 = (char)uVar8;
          iVar10 = iVar10 + 1;
          uVar15 = piVar2[4];
          uVar8 = uVar8 >> 8;
          puVar6 = puVar4;
        } while (iVar10 < (int)(uVar15 >> 3));
        iVar10 = piVar2[1];
      }
      iVar11 = iVar11 + 1;
      if (iVar10 <= iVar11) break;
      uVar8 = uVar15 >> 3;
    }
  }
  iVar10 = iRam8f69d50c;
  iRam8f69ccc4 = iRam8f69ccc4 + 1;
  iRam8f69ccc0 = 0;
  if (iRam8f69ccc4 < iRam8f69cce0) {
    if (iVar7 != iRam8f69d50c) {
LAB_8f62977c:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    iRam8f69ccc4 = iRam8f69cce0 + -1;
    if (iVar7 != iRam8f69d50c) goto LAB_8f62977c;
    iVar11 = piRam8f69ccd8[1];
    puVar5 = (undefined2 *)*piRam8f69ccd8;
    iVar12 = iVar11 * (piRam8f69ccd8[2] + -0xc);
    puVar3 = puVar5 + iVar11 * 0xc;
    iVar7 = iVar12 + -1;
    puVar14 = puVar5;
    if (iVar12 != 0) {
      do {
        iVar7 = iVar7 + -1;
        *puVar14 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar14 = puVar14 + 1;
      } while (iVar7 != -1);
      puVar5 = puVar5 + iVar12;
    }
    uVar1 = uRam8f69ccc8;
    iVar7 = iVar11 * 0xc + -1;
    if (iVar11 * 0xc != 0) {
      do {
        iVar7 = iVar7 + -1;
        *puVar5 = uVar1;
        puVar5 = puVar5 + 1;
      } while (iVar7 != -1);
    }
    if (iVar10 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  iVar7 = iRam8f69d50c;
  if ((code *)piRam8f69ccd8[6] != (code *)0x0) {
    ((code *)piRam8f69ccd8[6])();
  }
  pcVar9 = (code *)piRam8f69ccd8[7];
  if (pcVar9 != (code *)0x0) {
    while (iVar10 = (*pcVar9)(), iVar10 == 0) {
      pcVar9 = (code *)piRam8f69ccd8[7];
    }
  }
  if (iVar7 == iRam8f69d50c) {
    arch_clean_invalidate_cache_range(*piRam8f69ccd8,((uint)piRam8f69ccd8[4] >> 3) * piRam8f69ccd8[1] * piRam8f69ccd8[2])
    ;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f629780 | 216 bytes | fbcon_clear | matched */
void fbcon_clear()
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  
  iVar2 = iRam8f69d50c;
  puVar1 = puRam8f69ccd8;
  iVar10 = puRam8f69ccd8[2];
  iVar8 = puRam8f69ccd8[1];
  uRam8f69cccc = *puRam8f69ccd0;
  uVar9 = puRam8f69ccd0[1];
  puVar11 = (undefined1 *)*puRam8f69ccd8;
  uRam8f69ccc8 = uVar9;
  if (iVar8 * iVar10 != 0) {
    uVar3 = puRam8f69ccd8[4];
    iVar7 = 0;
    do {
      if (uVar3 >> 3 != 0) {
        uVar6 = 0;
        puVar4 = puVar11;
        uVar5 = uVar9;
        do {
          puVar11 = puVar4 + 1;
          *puVar4 = (char)uVar5;
          uVar6 = uVar6 + 1;
          uVar3 = puVar1[4];
          uVar5 = uVar5 >> 8;
          puVar4 = puVar11;
        } while (uVar6 < uVar3 >> 3);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != iVar8 * iVar10);
  }
  uRam8f69ccc0 = 0;
  uRam8f69ccc4 = 0;
  if (iVar2 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f629858 | 872 bytes | fbcon_putc_factor | matched */
/* WARNING: Restarted to delay deadcode elimination for space: ram */void fbcon_putc_factor(param_1, param_2, param_3)
uint param_1; int param_2; int param_3;
{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  code *pcVar10;
  undefined1 *puVar11;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined2 *puVar18;
  undefined1 *puVar19;
  int local_44;
  undefined1 *puVar12;
  
  iVar3 = iRam8f69d50c;
  iVar8 = iRam8f69ccc4;
  if ((piRam8f69ccd8 != (int *)0x0) && ((param_1 & 0x80) == 0)) {
    if (param_1 < 0x20) {
      if (param_1 == 10) {
LAB_8f629ab4:
        iVar16 = iRam8f69d50c;
        iRam8f69ccc4 = iVar8 + param_3;
        iRam8f69ccc0 = 0;
        if (iRam8f69ccc4 < iRam8f69cce0) {
          if (iVar3 == iRam8f69d50c) {
LAB_8f6293dc:
            iVar8 = iRam8f69d50c;
            if ((code *)piRam8f69ccd8[6] != (code *)0x0) {
              ((code *)piRam8f69ccd8[6])();
            }
            pcVar10 = (code *)piRam8f69ccd8[7];
            if (pcVar10 != (code *)0x0) {
              while (iVar3 = (*pcVar10)(), iVar3 == 0) {
                pcVar10 = (code *)piRam8f69ccd8[7];
              }
            }
            if (iVar8 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            arch_clean_invalidate_cache_range(*piRam8f69ccd8,
                         ((uint)piRam8f69ccd8[4] >> 3) * piRam8f69ccd8[1] * piRam8f69ccd8[2]);
            return;
          }
        }
        else {
          iRam8f69ccc4 = iRam8f69cce0 + -1;
          if (iVar3 == iRam8f69d50c) {
            iVar3 = piRam8f69ccd8[1];
            puVar6 = (undefined2 *)*piRam8f69ccd8;
            iVar14 = iVar3 * (piRam8f69ccd8[2] + -0xc);
            puVar4 = puVar6 + iVar3 * 0xc;
            iVar8 = iVar14 + -1;
            puVar18 = puVar6;
            if (iVar14 != 0) {
              do {
                iVar8 = iVar8 + -1;
                *puVar18 = *puVar4;
                puVar4 = puVar4 + 1;
                puVar18 = puVar18 + 1;
              } while (iVar8 != -1);
              puVar6 = puVar6 + iVar14;
            }
            iVar8 = iVar3 * 0xc + -1;
            if (iVar3 * 0xc != 0) {
              uVar2 = (undefined2)uRam8f69ccc8;
              do {
                iVar8 = iVar8 + -1;
                *puVar6 = uVar2;
                puVar6 = puVar6 + 1;
              } while (iVar8 != -1);
            }
            if (iVar16 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            goto LAB_8f6293dc;
          }
        }
        goto LAB_8f629ba8;
      }
      if (param_1 == 0xd) {
        iRam8f69ccc0 = 0;
      }
    }
    else if (((iRam8f69ccc0 != 0) || (param_1 != 0x20)) || (param_2 - 2U < 2)) {
      uVar1 = (uint)piRam8f69ccd8[4] >> 3;
      uRam8f69ccc8 = *(undefined4 *)(iRam8f69ccd0 + param_2 * 8 + 4);
      uVar9 = *(uint *)(iRam8f69ccd0 + param_2 * 8);
      iVar16 = uVar1 * (piRam8f69ccd8[3] + param_3 * -5);
      puVar19 = (undefined1 *)
                (param_3 * iRam8f69ccc0 * uVar1 * 6 +
                uVar1 * iRam8f69ccc4 * piRam8f69ccd8[1] * 0xc + *piRam8f69ccd8);
      uVar17 = *(uint *)((param_1 - 0x20) * 8 + -0x709815d8);
      local_44 = 6;
      uRam8f69cccc = uVar9;
      do {
        uVar13 = uVar17;
        if (param_3 != 0) {
          iVar14 = 0;
          do {
            iVar15 = 5;
            uVar13 = uVar17;
            do {
              if ((uVar13 & 1) == 0) {
                puVar19 = puVar19 + uVar1 * param_3;
              }
              else {
                iVar5 = 0;
                puVar12 = puVar19;
                do {
                  puVar19 = puVar12;
                  if (uVar1 != 0) {
                    puVar19 = puVar12 + uVar1;
                    uVar7 = uVar9;
                    do {
                      puVar11 = puVar12 + 1;
                      *puVar12 = (char)uVar7;
                      uVar7 = uVar7 >> 8;
                      puVar12 = puVar11;
                    } while (puVar11 != puVar19);
                  }
                  iVar5 = iVar5 + 1;
                  puVar12 = puVar19;
                } while (iVar5 != param_3);
              }
              iVar15 = iVar15 + -1;
              uVar13 = uVar13 >> 1;
            } while (iVar15 != 0);
            iVar14 = iVar14 + 1;
            puVar19 = puVar19 + iVar16;
          } while (iVar14 != param_3);
        }
        uVar17 = uVar13;
        local_44 = local_44 + -1;
      } while (local_44 != 0);
      local_44 = 6;
      uVar17 = *(uint *)((param_1 - 0x20) * 8 + -0x709815d4);
      do {
        uVar13 = uVar17;
        if (param_3 != 0) {
          iVar14 = 0;
          do {
            iVar15 = 5;
            uVar13 = uVar17;
            do {
              if ((uVar13 & 1) == 0) {
                puVar19 = puVar19 + uVar1 * param_3;
              }
              else {
                iVar5 = 0;
                puVar12 = puVar19;
                do {
                  puVar19 = puVar12;
                  if (uVar1 != 0) {
                    puVar19 = puVar12 + uVar1;
                    uVar7 = uVar9;
                    do {
                      puVar11 = puVar12 + 1;
                      *puVar12 = (char)uVar7;
                      uVar7 = uVar7 >> 8;
                      puVar12 = puVar11;
                    } while (puVar11 != puVar19);
                  }
                  iVar5 = iVar5 + 1;
                  puVar12 = puVar19;
                } while (iVar5 != param_3);
              }
              iVar15 = iVar15 + -1;
              uVar13 = uVar13 >> 1;
            } while (iVar15 != 0);
            iVar14 = iVar14 + 1;
            puVar19 = puVar19 + iVar16;
          } while (iVar14 != param_3);
        }
        uVar17 = uVar13;
        local_44 = local_44 + -1;
      } while (local_44 != 0);
      iVar14 = iRam8f69ccc0 + 1;
      iRam8f69ccc0 = iVar14;
      iVar16 = __udivsi3(uRam8f69ccdc,param_3);
      if (iVar16 <= iVar14) goto LAB_8f629ab4;
    }
  }
  if (iVar3 == iRam8f69d50c) {
    return;
  }
LAB_8f629ba8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f629c80 | 368 bytes | fbcon_setup | matched */
void fbcon_setup(param_1)
int param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == 0) {
    _panic();
  }
  iRam8f69ccd8 = param_1;
  if (*(int *)(param_1 + 0x14) == 0) {
    puRam8f69ccd0 = (undefined4 *)0x8f674998;
  }
  else if (*(int *)(param_1 + 0x14) == 3) {
    puRam8f69ccd0 = (undefined4 *)0x8f6749e0;
  }
  else {
    _dprintf(s_unknown_framebuffer_pixel_format_8f65c9ec);
    _panic();
  }
  uRam8f69ccd4 = puRam8f69ccd0[0x11];
  uRam8f69cccc = *puRam8f69ccd0;
  uRam8f69ccc8 = puRam8f69ccd0[1];
  uRam8f69cce0 = (*(int *)(iRam8f69ccd8 + 8) - 1U) / 0xc;
  uRam8f69ccdc = *(uint *)(iRam8f69ccd8 + 4) / 6;
  uRam8f69ccc0 = 0;
  uRam8f69ccc4 = 0;
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




