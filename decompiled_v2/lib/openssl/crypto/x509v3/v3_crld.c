/* Decompiled from stock aboot.bin — lib/openssl/crypto/x509v3/v3_crld.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/x509v3/v3_crld.c
 */

/* 0x8f64d5e4 | 104 bytes | dpn_cb | matched */
void dpn_cb(param_1, param_2)
int param_1; int * param_2;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  if (param_1 == 1) {
    *(undefined4 *)(*param_2 + 8) = 0;
  }
  else if ((param_1 == 3) && (*(int *)(*param_2 + 8) != 0)) {
    ASN1_OCTET_STRING_free();
  }
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(1);
}



