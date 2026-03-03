/* Decompiled from stock aboot.bin — platform/msm_shared/rpm-ipc.c
 * 4 functions (3 matched + 1 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/platform/msm_shared/rpm-ipc.c
 */

/* 0x8f60983c | 56 bytes | FUN_8f60983c | unmatched */
void FUN_8f60983c()
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f60986c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0xfffffff8);
}



/* 0x8f609874 | 156 bytes | fill_kvp_object | matched */
void fill_kvp_object(param_1, param_2, param_3)
int * param_1; int param_2; int param_3;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = memalign(0x40,param_3 + 0x3fU & 0xffffffc0);
  *param_1 = iVar2;
  if (iVar2 == 0) {
    _panic();
    iVar2 = *param_1;
  }
  if (iVar1 == iRam8f69d50c) {
    memmove(iVar2,param_2 + 8,param_3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}



/* 0x8f609910 | 84 bytes | free_kvp_object | matched */
void free_kvp_object(param_1)
int * param_1;
{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*param_1 == 0) {
    if (true) {
                    /* WARNING: Could not recover jumptable at 0x8f60995c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  }
  else if (true) {
    app_info_LHASH_COMP();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f609964 | 100 bytes | rpm_send_data | matched */
void rpm_send_data(param_1, param_2, param_3)
undefined4 param_1; undefined4 param_2; undefined4 param_3;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  iVar2 = bam_interrupt_handler();
  if (iVar2 == 0) {
    rpm_smd_send_data();
  }
  else {
    FUN_8f60983c(param_1,param_2,param_3);
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




