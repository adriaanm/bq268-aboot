/* Decompiled from stock aboot.bin — lib/heap/heap.c
 * 5 functions (5 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/heap/heap.c
 */

/* 0x8f62e7b8 | 308 bytes | heap_insert_free_chunk | matched */
void heap_insert_free_chunk(param_1)
int * param_1;
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar1 = iRam8f69d50c;
  piVar2 = piRam8f69d44c;
  piVar3 = piRam8f69d450;
  do {
    if (piVar3 == (int *)0x8f69d44c) {
      param_1[1] = -0x70962bb4;
      *param_1 = (int)piVar2;
      piRam8f69d44c[1] = (int)param_1;
      piRam8f69d44c = param_1;
LAB_8f62e820:
      piVar2 = (int *)*param_1;
      if (((piVar2 != (int *)0x8f69d44c) && (piVar2 != (int *)0x0)) &&
         (param_1 == (int *)((int)piVar2 + piVar2[2]))) {
        puVar5 = (undefined4 *)param_1[1];
        piVar2[2] = param_1[2] + piVar2[2];
        *puVar5 = piVar2;
        *(undefined4 **)(*param_1 + 4) = puVar5;
        param_1[1] = 0;
        *param_1 = 0;
        param_1 = piVar2;
      }
      if ((piVar3 != (int *)0x0) && (piVar3 == (int *)((int)param_1 + param_1[2]))) {
        piVar2 = (int *)piVar3[1];
        iVar4 = *piVar3;
        param_1[2] = piVar3[2] + param_1[2];
        *piVar2 = iVar4;
        *(int **)(*piVar3 + 4) = piVar2;
        piVar3[1] = 0;
        *piVar3 = 0;
      }
      if (iVar1 == iRam8f69d50c) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if (param_1 < piVar3) {
      *param_1 = *piVar3;
      param_1[1] = (int)piVar3;
      *(int **)(*piVar3 + 4) = param_1;
      *piVar3 = (int)param_1;
      goto LAB_8f62e820;
    }
    piVar3 = (int *)piVar3[1];
  } while( true );
}



/* 0x8f62e8ec | 512 bytes | heap_alloc | matched */
undefined4 heap_alloc(param_1, param_2)
uint param_1; uint param_2;
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
  
  iVar1 = iRam8f69d50c;
  if ((param_2 - 1 & param_2) != 0) {
    piVar6 = (int *)0x0;
    goto LAB_8f62ea2c;
  }
  if (param_1 < 0xfffffff4) {
    if (param_1 + 0xc < 0xc) {
      uVar5 = 0xc;
    }
    else {
      if (param_1 + 0x10 < param_1 + 0xc) goto LAB_8f62eaa0;
      uVar5 = param_1 + 0xf & 0xfffffffc;
    }
    if (param_2 != 0) {
      if (param_2 < 0x10) {
        param_2 = 0x10;
      }
      bVar9 = CARRY4(param_2,uVar5);
      uVar5 = param_2 + uVar5;
      if (bVar9) {
        _dprintf(s_invalid_input_alignment_8f65d4f8);
        piVar6 = (int *)0x0;
        goto LAB_8f62ea2c;
      }
    }
    iRam8f673d1c = iRam8f673d1c + 1;
    if (iRam8f673d1c == 1) {
      arch_disable_ints();
    }
    iVar2 = -0x70962bbc;
    for (piVar4 = piRam8f69d450; piVar4 != (int *)0x8f69d44c; piVar4 = (int *)piVar4[1]) {
      uVar3 = piVar4[2];
      if (uVar5 <= uVar3) {
        piVar7 = (int *)piVar4[1];
        piVar6 = piVar7;
        if (piVar7 == (int *)0x8f69d44c) {
          piVar6 = (int *)0x0;
        }
        *piVar7 = *piVar4;
        *(int **)(*piVar4 + 4) = piVar7;
        piVar4[1] = 0;
        *piVar4 = 0;
        if (uVar5 + 0xc < uVar3) {
          iVar8 = (int)piVar4 + uVar5;
          *(uint *)(iVar8 + 8) = uVar3 - uVar5;
          piVar4[2] = uVar5;
          if (piVar6 == (int *)0x0) {
            *(int *)((int)piVar4 + uVar5) = iRam8f69d44c;
            *(undefined4 *)(iVar8 + 4) = 0x8f69d44c;
            *(int *)(iRam8f69d44c + 4) = iVar8;
            iRam8f69d44c = iVar8;
          }
          else {
            *(int *)((int)piVar4 + uVar5) = *piVar6;
            iVar2 = *piVar6;
            *(int **)(iVar8 + 4) = piVar6;
            *(int *)(iVar2 + 4) = iVar8;
            *piVar6 = iVar8;
          }
        }
        else {
          uVar5 = piVar4[2];
        }
        piVar6 = piVar4 + 3;
        if (param_2 != 0) {
          iVar2 = param_2 - 1;
          piVar6 = (int *)(iVar2 + (int)piVar6 & -param_2);
        }
        piVar6[-2] = (int)piVar4;
        piVar6[-1] = uVar5;
        piVar6[-3] = 0x48454150;
        goto LAB_8f62ea18;
      }
    }
    piVar6 = (int *)0x0;
LAB_8f62ea18:
    iRam8f673d1c = iRam8f673d1c + -1;
    if (iRam8f673d1c == 0) {
      arch_enable_ints(iVar2);
    }
  }
  else {
LAB_8f62eaa0:
    _dprintf(s_invalid_input_size_8f65d4e4);
    piVar6 = (int *)0x0;
  }
LAB_8f62ea2c:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar6);
  }
  return 0;
}



/* 0x8f62eaec | 164 bytes | heap_free | matched */
void heap_free(param_1)
int param_1;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  if (param_1 != 0) {
    iRam8f673d1c = iRam8f673d1c + 1;
    if (iRam8f673d1c == 1) {
      arch_disable_ints();
    }
    iVar2 = *(int *)(param_1 + -8);
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_1 + -4);
    heap_insert_free_chunk(iVar2);
    iRam8f673d1c = iRam8f673d1c + -1;
    if (iRam8f673d1c == 0) {
      if (iVar1 == iRam8f69d50c) {
        arch_enable_ints();
        return;
      }
      goto LAB_8f62eb8c;
    }
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
LAB_8f62eb8c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f62eb90 | 148 bytes | heap_realloc | matched */
void heap_realloc(param_1, param_2)
int param_1; uint param_2;
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = iRam8f69d50c;
  if (param_2 == 0) {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      heap_free();
      iVar2 = 0;
    }
  }
  else {
    iVar2 = heap_alloc(param_2,0);
    if (iVar2 != 0 && param_1 != 0) {
      uVar3 = *(uint *)(param_1 + -4);
      if (param_2 < *(uint *)(param_1 + -4)) {
        uVar3 = param_2;
      }
      memmove(iVar2,param_1,uVar3);
      heap_free(param_1);
    }
  }
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}




/* 0x8f62ec24 | 100 bytes | heap_init | matched */
void heap_init()
{
  uRam8f69d450 = 0x8f69d44c;
  uRam8f69d444 = 0x8f6b44e8;
  uRam8f69d448 = 0x14bb18;
  uRam8f69d44c = 0x8f69d44c;
  uRam8f6b44f0 = 0x14bb18;
  if (true) {
    heap_insert_free_chunk();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



