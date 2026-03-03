/* Decompiled from stock aboot.bin — lib/openssl/crypto/bn/bn_div.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/bn/bn_div.c
 */

/* 0x8f63fe14 | 2940 bytes | BN_div | matched */
undefined4 BN_div(param_1, param_2, param_3, param_4, param_5)
int * param_1; int param_2; int * param_3; int param_4; undefined4 param_5;
{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int *piVar21;
  uint *puVar22;
  uint uVar24;
  bool bVar25;
  uint local_a4;
  uint *local_9c;
  uint *local_90;
  uint *local_88;
  uint local_6c;
  int local_40;
  uint local_3c;
  int local_38;
  uint local_34;
  int local_2c;
  uint *puVar23;
  
  local_2c = iRam8f69d50c;
  if ((0 < param_3[1]) && (*(int *)(*param_3 + (param_3[1] + 0x3fffffff) * 4) == 0)) {
    ERR_put_error(3,0x6b,0x6b,s_lib_openssl_crypto_bn_bn_div_c_8f65e73c,0xc3);
    uVar16 = 0;
    goto LAB_8f63ff00;
  }
  if (((param_3[4] & 4U) == 0) && ((*(uint *)(param_4 + 0x10) & 4) == 0)) {
    if (*(int *)(param_4 + 4) == 0) {
      ERR_put_error(3,0x6b,0x67,s_lib_openssl_crypto_bn_bn_div_c_8f65e73c,0xd5);
      uVar16 = 0;
      goto LAB_8f63ff00;
    }
    iVar2 = BN_ucmp(param_3,param_4);
    if (iVar2 < 0) {
      if ((param_2 == 0) || (iVar2 = BN_copy(param_2,param_3), iVar2 != 0)) {
        if (param_1 != (int *)0x0) {
          BN_set_word(param_1,0);
        }
        uVar16 = 1;
      }
      else {
        uVar16 = 0;
      }
      goto LAB_8f63ff00;
    }
    BN_CTX_start(param_5);
    piVar3 = (int *)BN_CTX_get(param_5);
    piVar4 = (int *)BN_CTX_get(param_5);
    puVar5 = (uint *)BN_CTX_get(param_5);
    if (param_1 == (int *)0x0) {
      param_1 = (int *)BN_CTX_get(param_5);
    }
    if ((param_1 != (int *)0x0 && puVar5 != (uint *)0x0) &&
       (uVar17 = (uint)(piVar4 == (int *)0x0 || piVar3 == (int *)0x0),
       piVar4 != (int *)0x0 && piVar3 != (int *)0x0)) {
      iVar2 = BN_num_bits(param_4);
      iVar6 = BN_lshift(puVar5,param_4,0x20 - iVar2 % 0x20);
      if (iVar6 != 0) {
        iVar6 = 0x40 - iVar2 % 0x20;
        puVar5[3] = uVar17;
        iVar2 = BN_lshift(piVar4,param_3,iVar6);
        if (iVar2 != 0) {
          uVar24 = puVar5[1];
          iVar7 = piVar4[1];
          iVar14 = iVar7 - uVar24;
          piVar4[3] = uVar17;
          local_40 = *piVar4 + iVar14 * 4;
          uVar10 = *puVar5;
          local_38 = piVar4[2] - iVar14;
          iVar2 = (uVar24 + 0x3fffffff) * 4;
          uVar20 = *(uint *)(uVar10 + (uVar24 + 0x3fffffff) * 4);
          if (uVar24 != 1) {
            uVar10 = *(uint *)(uVar10 + iVar2 + -4);
          }
          local_a4 = uVar17;
          if (uVar24 != 1) {
            local_a4 = uVar10;
          }
          iVar8 = *piVar4;
          param_1[3] = *(uint *)(param_4 + 0xc) ^ param_3[3];
          local_3c = uVar24;
          local_34 = uVar17;
          if ((iVar14 + 1 <= param_1[2]) || (iVar9 = bn_expand2(param_1), iVar9 != 0)) {
            iVar13 = piVar3[2];
            iVar11 = uVar24 + 1;
            iVar9 = *param_1;
            param_1[1] = iVar14;
            if ((iVar11 <= iVar13) || (iVar13 = bn_expand2(piVar3,iVar11), iVar13 != 0)) {
              iVar13 = BN_ucmp(&local_40,puVar5);
              iVar15 = iVar14 * 4 + -4;
              local_90 = (uint *)(iVar9 + iVar15);
              if (iVar13 < 0) {
                iVar9 = param_1[1] + -1;
                param_1[1] = iVar9;
              }
              else {
                bn_sub_words(local_40,local_40,*puVar5,uVar24);
                *(undefined4 *)(iVar9 + iVar15) = 1;
                iVar9 = param_1[1];
              }
              if (iVar9 == 0) {
                param_1[3] = 0;
              }
              else {
                local_90 = local_90 + -1;
              }
              if (0 < iVar14 + -1) {
                local_9c = (uint *)0x0;
                puVar22 = (uint *)(iVar8 + iVar7 * 4);
                do {
                  puVar23 = puVar22 + -1;
                  uVar17 = puVar22[-2];
                  if (*puVar23 == uVar20) {
                    uVar10 = 0xffffffff;
                  }
                  else {
                    uVar10 = bn_div_words(*puVar23,uVar17,uVar20);
                    uVar17 = uVar17 - uVar20 * uVar10;
                    lVar1 = (ulonglong)local_a4 * (ulonglong)uVar10;
                    uVar18 = (uint)((ulonglong)lVar1 >> 0x20);
                    bVar25 = uVar18 <= uVar17;
                    if (uVar17 == uVar18) {
                      bVar25 = (uint)lVar1 <= puVar22[-3];
                    }
                    while ((!bVar25 && (uVar10 = uVar10 - 1, !CARRY4(uVar17,uVar20)))) {
                      uVar17 = uVar17 + uVar20;
                      uVar18 = (uint)lVar1 - local_a4;
                      uVar19 = (int)((ulonglong)lVar1 >> 0x20) - (uint)((uint)lVar1 < local_a4);
                      lVar1 = CONCAT44(uVar19,uVar18);
                      bVar25 = uVar19 <= uVar17;
                      if (uVar17 == uVar19) {
                        bVar25 = uVar18 <= puVar22[-3];
                      }
                    }
                  }
                  uVar16 = bn_mul_words(*piVar3,*puVar5,uVar24,uVar10);
                  local_40 = local_40 + -4;
                  *(undefined4 *)(*piVar3 + iVar2 + 4) = uVar16;
                  iVar7 = bn_sub_words(local_40,local_40,*piVar3,iVar11);
                  if (iVar7 != 0) {
                    uVar10 = uVar10 - 1;
                    iVar7 = bn_add_words(local_40,local_40,*puVar5,uVar24);
                    if (iVar7 != 0) {
                      *puVar23 = *puVar23 + 1;
                    }
                  }
                  local_9c = (uint *)((int)local_9c + 1);
                  *local_90 = uVar10;
                  puVar22 = puVar23;
                  local_90 = local_90 + -1;
                } while (local_9c != (uint *)(iVar14 + -1));
              }
              iVar2 = piVar4[1];
              if (0 < iVar2) {
                piVar3 = (int *)(*piVar4 + (iVar2 + 0x3fffffff) * 4);
                do {
                  if (*piVar3 != 0) break;
                  iVar2 = iVar2 + -1;
                  piVar3 = piVar3 + -1;
                } while (iVar2 != 0);
                piVar4[1] = iVar2;
              }
              if (param_2 != 0) {
                iVar2 = param_3[3];
                BN_rshift(param_2,piVar4,iVar6);
                if (*(int *)(param_2 + 4) != 0) {
                  *(int *)(param_2 + 0xc) = iVar2;
                }
              }
              goto LAB_8f640348;
            }
          }
        }
      }
    }
  }
  else {
    if (*(int *)(param_4 + 4) == 0) {
      ERR_put_error(3,0x8a,0x67,s_lib_openssl_crypto_bn_bn_div_c_8f65e73c,0x1ba);
      uVar16 = 0;
      goto LAB_8f63ff00;
    }
    BN_CTX_start(param_5);
    piVar3 = (int *)BN_CTX_get(param_5);
    piVar4 = (int *)BN_CTX_get(param_5);
    puVar5 = (uint *)BN_CTX_get(param_5);
    if (param_1 == (int *)0x0) {
      param_1 = (int *)BN_CTX_get(param_5);
    }
    if (puVar5 != (uint *)0x0 && param_1 != (int *)0x0) {
      iVar2 = BN_num_bits(param_4);
      iVar6 = BN_lshift(puVar5,param_4,0x20 - iVar2 % 0x20);
      if (iVar6 != 0) {
        iVar6 = 0x40 - iVar2 % 0x20;
        puVar5[3] = 0;
        iVar2 = BN_lshift(piVar4,param_3,iVar6);
        if (iVar2 != 0) {
          uVar17 = puVar5[1];
          iVar2 = piVar4[1];
          piVar4[3] = 0;
          if ((int)(uVar17 + 1) < iVar2) {
            if (piVar4[2] < iVar2 + 1) {
              iVar2 = bn_expand2(piVar4);
              if (iVar2 == 0) goto LAB_8f63fef4;
              iVar2 = piVar4[1];
            }
            local_9c = (uint *)*piVar4;
            *(undefined4 *)((int)local_9c + iVar2 * 4) = 0;
            iVar7 = piVar4[1] + 1;
            piVar4[1] = iVar7;
          }
          else {
            iVar7 = uVar17 + 2;
            if (piVar4[2] < iVar7) {
              iVar2 = bn_expand2(piVar4,iVar7);
              if (iVar2 == 0) goto LAB_8f63fef4;
              iVar7 = puVar5[1] + 2;
              iVar2 = piVar4[1];
            }
            if (iVar2 < iVar7) {
              local_9c = (uint *)*piVar4;
              puVar12 = (undefined4 *)((int)local_9c + (iVar2 + 0x3fffffff) * 4);
              do {
                puVar12 = puVar12 + 1;
                *puVar12 = 0;
                iVar2 = iVar2 + 1;
                iVar7 = puVar5[1] + 2;
              } while (iVar2 < iVar7);
            }
            else {
              local_9c = (uint *)*piVar4;
            }
            piVar4[1] = iVar7;
          }
          uVar20 = puVar5[1];
          uVar17 = *puVar5;
          iVar14 = iVar7 - uVar20;
          iVar2 = (uVar20 + 0x3fffffff) * 4;
          uVar10 = *(uint *)(uVar17 + (uVar20 + 0x3fffffff) * 4);
          if (uVar20 != 1) {
            uVar17 = *(uint *)(uVar17 + iVar2 + -4);
          }
          else {
            local_6c = 0;
          }
          if (uVar20 != 1) {
            local_6c = uVar17;
          }
          param_1[3] = *(uint *)(param_4 + 0xc) ^ param_3[3];
          if ((iVar14 + 1 <= param_1[2]) || (iVar8 = bn_expand2(param_1), iVar8 != 0)) {
            iVar15 = iVar14 + -1;
            iVar11 = piVar3[2];
            iVar9 = uVar20 + 1;
            param_1[1] = iVar15;
            iVar13 = *param_1;
            iVar8 = iVar15;
            if (iVar11 < iVar9) {
              iVar8 = bn_expand2(piVar3,iVar9);
              if (iVar8 == 0) goto LAB_8f63fef4;
              iVar8 = param_1[1];
            }
            iVar14 = (iVar14 + 0x3fffffff) * 4;
            local_88 = (uint *)(iVar13 + iVar14);
            if (iVar8 == 0) {
              param_1[3] = 0;
            }
            else {
              local_88 = local_88 + -1;
            }
            if (0 < iVar15) {
              iVar14 = (int)local_9c + iVar14 + 4;
              local_90 = (uint *)0x0;
              piVar21 = param_1;
              local_9c = (uint *)((int)local_9c + iVar7 * 4);
              do {
                puVar22 = local_9c + -1;
                uVar17 = *puVar22;
                if (uVar10 == uVar17) {
                  piVar21 = (int *)0xffffffff;
                }
                uVar24 = local_9c[-2];
                if (uVar10 != uVar17) {
                  piVar21 = (int *)bn_div_words(uVar17,uVar24,uVar10);
                  uVar24 = uVar24 - uVar10 * (int)piVar21;
                  uVar17 = local_9c[-3];
                  lVar1 = (ulonglong)local_6c * ZEXT48(piVar21);
                  uVar18 = (uint)((ulonglong)lVar1 >> 0x20);
                  bVar25 = uVar24 <= uVar18;
                  if (uVar18 == uVar24) {
                    bVar25 = uVar17 <= (uint)lVar1;
                  }
                  if (bVar25 && lVar1 != CONCAT44(uVar24,uVar17)) {
                    do {
                      piVar21 = (int *)((int)piVar21 - 1);
                      if (CARRY4(uVar24,uVar10)) break;
                      uVar24 = uVar24 + uVar10;
                      uVar18 = (uint)lVar1 - local_6c;
                      uVar19 = (int)((ulonglong)lVar1 >> 0x20) - (uint)((uint)lVar1 < local_6c);
                      lVar1 = CONCAT44(uVar19,uVar18);
                      bVar25 = uVar19 <= uVar24;
                      if (uVar24 == uVar19) {
                        bVar25 = uVar18 <= uVar17;
                      }
                    } while (!bVar25);
                  }
                }
                iVar14 = iVar14 + -4;
                uVar16 = bn_mul_words(*piVar3,*puVar5,uVar20,piVar21);
                iVar7 = *piVar3;
                *(undefined4 *)(iVar7 + iVar2 + 4) = uVar16;
                iVar7 = bn_sub_words(iVar14,iVar14,iVar7,iVar9);
                if (iVar7 != 0) {
                  piVar21 = (int *)((int)piVar21 - 1);
                  iVar7 = bn_add_words(iVar14,iVar14,*puVar5,uVar20);
                  if (iVar7 != 0) {
                    *puVar22 = *puVar22 + 1;
                  }
                }
                local_90 = (uint *)((int)local_90 + 1);
                *local_88 = (uint)piVar21;
                local_9c = puVar22;
                local_88 = local_88 + -1;
              } while ((uint *)iVar15 != local_90);
            }
            iVar2 = piVar4[1];
            if (0 < iVar2) {
              piVar3 = (int *)(*piVar4 + (iVar2 + 0x3fffffff) * 4);
              do {
                if (*piVar3 != 0) break;
                iVar2 = iVar2 + -1;
                piVar3 = piVar3 + -1;
              } while (iVar2 != 0);
              piVar4[1] = iVar2;
            }
            if (param_2 != 0) {
              iVar2 = param_3[3];
              BN_rshift(param_2,piVar4,iVar6);
              if (*(int *)(param_2 + 4) != 0) {
                *(int *)(param_2 + 0xc) = iVar2;
              }
            }
            iVar2 = param_1[1];
            if (0 < iVar2) {
              piVar3 = (int *)(*param_1 + (iVar2 + 0x3fffffff) * 4);
              do {
                if (*piVar3 != 0) break;
                iVar2 = iVar2 + -1;
                piVar3 = piVar3 + -1;
              } while (iVar2 != 0);
              param_1[1] = iVar2;
            }
LAB_8f640348:
            uVar16 = 1;
            BN_CTX_end(param_5);
            goto LAB_8f63ff00;
          }
        }
      }
    }
  }
LAB_8f63fef4:
  uVar16 = 0;
  BN_CTX_end(param_5);
LAB_8f63ff00:
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar16);
  }
  return 0;
}



