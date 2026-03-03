/* Decompiled from stock aboot.bin — lib/openssl/crypto/objects/obj_lib.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/objects/obj_lib.c
 */

/* 0x8f648bbc | 508 bytes | OBJ_dup | matched */
undefined4 OBJ_dup(param_1)
int * param_1;
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = iRam8f69d50c;
  if ((param_1 == (int *)0x0) || ((param_1[5] & 1U) == 0)) goto LAB_8f648bec;
  piVar2 = (int *)ASN1_OBJECT_new();
  if (piVar2 == (int *)0x0) {
    ERR_put_error(8,0x65,0xd,s_lib_openssl_crypto_objects_obj_l_8f66b990,0x50);
    param_1 = piVar2;
    goto LAB_8f648bec;
  }
  iVar3 = CRYPTO_malloc(param_1[3],s_lib_openssl_crypto_objects_obj_l_8f66b990,0x53);
  if (iVar3 == 0) {
    ERR_put_error(8,0x65,0x41,s_lib_openssl_crypto_objects_obj_l_8f66b990,0x72);
  }
  else {
    if (param_1[4] != 0) {
      memmove(iVar3,param_1[4],param_1[3]);
    }
    iVar5 = param_1[3];
    iVar6 = param_1[2];
    piVar2[1] = 0;
    iVar4 = param_1[1];
    piVar2[4] = iVar3;
    piVar2[3] = iVar5;
    piVar2[2] = iVar6;
    *piVar2 = 0;
    if (iVar4 == 0) {
      iVar4 = 0;
LAB_8f648ca0:
      if (*param_1 != 0) {
        iVar5 = strlen();
        iVar6 = CRYPTO_malloc(iVar5 + 1,s_lib_openssl_crypto_objects_obj_l_8f66b990,0x69);
        if (iVar6 == 0) {
          ERR_put_error(8,0x65,0x41,s_lib_openssl_crypto_objects_obj_l_8f66b990,0x72);
          if (iVar4 != 0) {
            CRYPTO_free(iVar4);
          }
          goto LAB_8f648d14;
        }
        memmove(iVar6,*param_1,iVar5 + 1);
        *piVar2 = iVar6;
      }
      piVar2[5] = param_1[5] | 0xd;
      param_1 = piVar2;
      goto LAB_8f648bec;
    }
    iVar5 = strlen();
    iVar4 = CRYPTO_malloc(iVar5 + 1,s_lib_openssl_crypto_objects_obj_l_8f66b990,0x60);
    if (iVar4 != 0) {
      memmove(iVar4,param_1[1],iVar5 + 1);
      piVar2[1] = iVar4;
      goto LAB_8f648ca0;
    }
    ERR_put_error(8,0x65,0x41,s_lib_openssl_crypto_objects_obj_l_8f66b990,0x72);
LAB_8f648d14:
    CRYPTO_free(iVar3);
  }
  CRYPTO_free(piVar2);
  param_1 = (int *)0x0;
LAB_8f648bec:
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return 0;
}



