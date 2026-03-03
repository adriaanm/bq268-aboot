/* Decompiled from stock aboot.bin — lib/zlib/inflate.c
 * 1 functions (1 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/lib/zlib/inflate.c
 */

/* 0x8f64faec | 520 bytes | FUN_8f64faec | unmatched */
undefined4 FUN_8f64faec(param_1, param_2)
int param_1; int param_2;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int unaff_r8 = 0;
  int iVar8;
  uint uVar9;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar10;
  
  iVar5 = iRam8f69d50c;
  if ((param_1 != 0) && (iVar7 = *(int *)(param_1 + 0x1c), iVar7 != 0)) {
    bVar10 = param_2 < 0;
    if (bVar10) {
      param_2 = -param_2;
    }
    else {
      unaff_r8 = param_2 >> 4;
    }
    if (bVar10) {
      iVar8 = 0;
    }
    else {
      iVar8 = unaff_r8 + 1;
    }
    if (param_2 == 0 || param_2 - 8U < 8) {
      iVar3 = param_1;
      if ((*(int *)(iVar7 + 0x34) != 0) && (param_2 != *(int *)(iVar7 + 0x24))) {
        iVar3 = (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
        *(undefined4 *)(iVar7 + 0x34) = 0;
      }
      iVar1 = iRam8f69d50c;
      *(int *)(iVar7 + 8) = iVar8;
      *(int *)(iVar7 + 0x24) = param_2;
      if (iVar5 == iVar1) {
        if ((param_1 == 0) || (iVar5 = *(int *)(param_1 + 0x1c), iVar5 == 0)) {
          if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f64fae4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE)(0xfffffffe);
            return 0;
          }
        }
        else {
          *(undefined4 *)(iVar5 + 0x28) = 0;
          *(undefined4 *)(iVar5 + 0x2c) = 0;
          *(undefined4 *)(iVar5 + 0x30) = 0;
          iVar5 = iRam8f69d50c;
          if (true) {
            if ((param_1 == 0) ||
               (puVar6 = *(undefined1 **)(param_1 + 0x1c), puVar6 == (undefined1 *)0x0)) {
              uVar2 = 0xfffffffe;
            }
            else {
              uVar9 = *(uint *)(puVar6 + 8);
              *(undefined4 *)(puVar6 + 0x1c) = 0;
              *(undefined4 *)(param_1 + 0x14) = 0;
              *(undefined4 *)(param_1 + 8) = 0;
              *(undefined4 *)(param_1 + 0x18) = 0;
              if (uVar9 != 0) {
                *(uint *)(param_1 + 0x30) = uVar9 & 1;
              }
              *puVar6 = 0;
              uVar2 = 0;
              *(undefined4 *)(puVar6 + 4) = 0;
              *(undefined4 *)(puVar6 + 0xc) = 0;
              *(undefined4 *)(puVar6 + 0x20) = 0;
              *(undefined4 *)(puVar6 + 0x38) = 0;
              *(undefined4 *)(puVar6 + 0x3c) = 0;
              puVar4 = puVar6 + 0x530;
              *(undefined4 *)(puVar6 + 0x1bc0) = 1;
              *(undefined4 *)(puVar6 + 0x1bc4) = 0xffffffff;
              *(undefined4 *)(puVar6 + 0x14) = 0x8000;
              *(undefined1 **)(puVar6 + 0x6c) = puVar4;
              *(undefined1 **)(puVar6 + 0x50) = puVar4;
              *(undefined1 **)(puVar6 + 0x4c) = puVar4;
            }
            if (iVar5 == iRam8f69d50c) {
              return 0;
            }
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail(uVar2);
          }
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      goto LAB_8f64fbb4;
    }
  }
  iVar3 = -2;
  if (true) {
    return 0;
  }
LAB_8f64fbb4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}



