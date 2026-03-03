/* Decompiled from stock aboot.bin — lib/openssl/crypto/asn1/tasn_enc.c
 * 5 functions (4 matched + 1 unmatched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/asn1/tasn_enc.c
 */

/* 0x8f6384ac | 560 bytes | asn1_ex_i2c | matched */
undefined4 asn1_ex_i2c(param_1, param_2, param_3, param_4)
int * param_1; int param_2; int * param_3; char * param_4;
{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  int local_24;
  undefined1 local_1d;
  int local_1c;
  
  local_1c = iRam8f69d50c;
  local_24 = param_2;
  if ((*(int *)(param_4 + 0x10) != 0) &&
     (pcVar5 = *(code **)(*(int *)(param_4 + 0x10) + 0x18), pcVar5 != (code *)0x0)) {
    puVar1 = (undefined1 *)(*pcVar5)();
    goto LAB_8f6384f0;
  }
  if (*param_4 != '\0') {
    piVar3 = (int *)*param_1;
    if (piVar3 != (int *)0x0) {
      if (*param_4 != '\x05') {
        iVar4 = *(int *)(param_4 + 4);
        goto LAB_8f63854c;
      }
      iVar4 = piVar3[1];
      *param_3 = iVar4;
      goto LAB_8f638558;
    }
    goto LAB_8f63852c;
  }
  iVar4 = *(int *)(param_4 + 4);
  if (iVar4 != 1) {
    piVar3 = (int *)*param_1;
    if (piVar3 == (int *)0x0) goto LAB_8f63852c;
LAB_8f63854c:
    if (iVar4 == -4) {
      param_1 = piVar3 + 1;
      iVar4 = *piVar3;
      *param_3 = iVar4;
      goto LAB_8f638558;
    }
  }
  iVar4 = *param_3;
LAB_8f638558:
  if (iVar4 == 5) {
    puVar2 = (undefined1 *)0x0;
    puVar1 = puVar2;
LAB_8f638594:
    if ((param_2 == 0) || (puVar1 == (undefined1 *)0x0)) goto LAB_8f6384f0;
  }
  else {
    if (5 < iVar4) {
      if (iVar4 == 10) goto LAB_8f638630;
      if (iVar4 < 0xb) {
        if (iVar4 == 6) {
          puVar2 = *(undefined1 **)(*param_1 + 0x10);
          puVar1 = *(undefined1 **)(*param_1 + 0xc);
          goto LAB_8f638594;
        }
      }
      else if ((iVar4 == 0x102) || (iVar4 == 0x10a)) goto LAB_8f638630;
LAB_8f63857c:
      param_1 = (int *)*param_1;
      if ((*(int *)(param_4 + 0x14) == 0x800) && ((param_1[3] & 0x10U) != 0)) {
        if (param_2 != 0) {
          param_1[2] = param_2;
          *param_1 = 0;
        }
        puVar1 = (undefined1 *)0xfffffffe;
        goto LAB_8f6384f0;
      }
      puVar2 = (undefined1 *)param_1[2];
      puVar1 = (undefined1 *)*param_1;
      goto LAB_8f638594;
    }
    if (iVar4 == 2) {
LAB_8f638630:
      piVar3 = (int *)0x0;
      if (param_2 != 0) {
        piVar3 = &local_24;
      }
      puVar1 = (undefined1 *)i2c_ASN1_INTEGER(*param_1,piVar3);
      goto LAB_8f6384f0;
    }
    if (iVar4 == 3) {
      piVar3 = (int *)0x0;
      if (param_2 != 0) {
        piVar3 = &local_24;
      }
      puVar1 = (undefined1 *)i2c_ASN1_BIT_STRING(*param_1,piVar3);
      goto LAB_8f6384f0;
    }
    if (iVar4 != 1) goto LAB_8f63857c;
    iVar4 = *param_1;
    if (iVar4 == -1) goto LAB_8f63852c;
    if (*(int *)(param_4 + 4) != -4) {
      if (iVar4 == 0) {
        if (*(int *)(param_4 + 0x14) == 0) goto LAB_8f63852c;
      }
      else if (0 < *(int *)(param_4 + 0x14)) {
LAB_8f63852c:
        puVar1 = (undefined1 *)0xffffffff;
        goto LAB_8f6384f0;
      }
    }
    local_1d = (undefined1)iVar4;
    if (param_2 == 0) {
      puVar1 = (undefined1 *)0x1;
      goto LAB_8f6384f0;
    }
    puVar2 = &local_1d;
    puVar1 = (undefined1 *)0x1;
  }
  memmove(param_2,puVar2,puVar1);
LAB_8f6384f0:
  if (local_1c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar1);
}



/* 0x8f6386dc | 316 bytes | asn1_i2d_ex_primitive | matched */
undefined4 asn1_i2d_ex_primitive(param_1, param_2, param_3, param_4, param_5)
undefined4 param_1; int * param_2; int param_3; uint param_4; undefined4 param_5;
{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint local_30;
  int local_2c;
  
  local_30 = *(uint *)(param_3 + 4);
  local_2c = iRam8f69d50c;
  iVar1 = asn1_ex_i2c(param_1,0,&local_30,param_3);
  uVar3 = local_30 - 0x10;
  bVar6 = 0xfffffffc < local_30;
  bVar4 = local_30 != 0xfffffffd;
  if (bVar4) {
    bVar6 = uVar3 != 0;
  }
  bVar5 = uVar3 != 1;
  if (bVar6 && (bVar4 && bVar5)) {
    uVar3 = 0;
  }
  if (!bVar6 || (!bVar4 || !bVar5)) {
    uVar3 = 1;
  }
  if (iVar1 == -1) {
    iVar1 = 0;
  }
  else {
    if (iVar1 == -2) {
      iVar2 = 2;
      iVar1 = 0;
    }
    else {
      iVar2 = 0;
    }
    if (param_4 == 0xffffffff) {
      param_4 = local_30;
    }
    if (param_2 != (int *)0x0) {
      if ((uVar3 ^ 1) != 0) {
        ASN1_put_object(param_2,iVar2,iVar1,param_4,param_5);
      }
      asn1_ex_i2c(param_1,*param_2,&local_30,param_3);
      if (iVar2 == 0) {
        *param_2 = *param_2 + iVar1;
      }
      else {
        ASN1_put_eoc(param_2);
      }
    }
    if ((uVar3 ^ 1) != 0) {
      iVar1 = ASN1_object_size(iVar2,iVar1,param_4);
    }
  }
  if (local_2c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}



/* 0x8f638818 | 968 bytes | asn1_template_ex_i2d | matched */
undefined4 asn1_template_ex_i2d(param_1, param_2, param_3, param_4, param_5)
int * param_1; undefined4 * param_2; char * param_3; int param_4; uint param_5;
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  code *local_40;
  int local_38;
  int local_30;
  int local_2c;
  
  iVar4 = *(int *)(param_3 + 0x10);
  local_2c = iRam8f69d50c;
  if ((*param_3 != '\0') && (*param_1 == 0)) goto switchD_8f638874_default;
  if (iVar4 == 0) {
    local_40 = (code *)0x0;
  }
  else {
    local_40 = *(code **)(iVar4 + 0x10);
  }
  switch(*param_3) {
  case '\0':
    if (*(int *)(param_3 + 8) == 0) {
      iVar4 = asn1_i2d_ex_primitive(param_1,param_2,param_3,param_4,param_5);
    }
    else {
      iVar4 = asn1_template_ex_i2d();
    }
    break;
  case '\x01':
    local_38 = 1;
    goto LAB_8f638928;
  case '\x02':
    if ((local_40 == (code *)0x0) || (iVar4 = (*local_40)(6,param_1,param_3,0), iVar4 != 0)) {
      iVar4 = asn1_get_choice_selector(param_1,param_3);
      if ((-1 < iVar4) && (iVar4 < *(int *)(param_3 + 0xc))) {
        iVar4 = *(int *)(param_3 + 8) + iVar4 * 0x14;
        uVar2 = asn1_get_field_ptr(param_1,iVar4);
        iVar4 = asn1_template_ex_i2d(uVar2,param_2,iVar4,0xffffffff,param_5);
        break;
      }
      if (local_40 != (code *)0x0) {
        (*local_40)(7,param_1,param_3,0);
      }
    }
  default:
switchD_8f638874_default:
    iVar4 = 0;
    break;
  case '\x03':
    if (param_2 == (undefined4 *)0x0) {
      iVar4 = (**(code **)(iVar4 + 0xc))(*param_1,0);
    }
    else {
      pbVar5 = (byte *)*param_2;
      iVar4 = (**(code **)(iVar4 + 0xc))();
      if (param_4 != -1) {
        *pbVar5 = (byte)param_4 | (byte)param_5 | *pbVar5 & 0x20;
      }
    }
    break;
  case '\x04':
    iVar4 = (**(code **)(iVar4 + 0x14))(param_1,param_2,param_3,param_4,param_5);
    break;
  case '\x05':
    iVar4 = asn1_i2d_ex_primitive(param_1,param_2,param_3,0xffffffff,param_5);
    break;
  case '\x06':
    if ((param_5 & 0x800) == 0) {
      local_38 = 1;
    }
    else {
      local_38 = 2;
    }
LAB_8f638928:
    iVar1 = asn1_enc_restore(&local_30,param_2,param_1,param_3);
    if (-1 < iVar1) {
      iVar4 = local_30;
      if (iVar1 != 0) break;
      if (param_4 == -1) {
        param_5 = param_5 & 0xffffff3f;
        param_4 = 0x10;
      }
      local_30 = iVar1;
      if ((local_40 == (code *)0x0) || (iVar4 = (*local_40)(6,param_1,param_3,0), iVar4 != 0)) {
        iVar4 = *(int *)(param_3 + 8);
        if (0 < *(int *)(param_3 + 0xc)) {
          iVar1 = 0;
          do {
            iVar6 = asn1_do_adb(param_1,iVar4,1);
            if (iVar6 == 0) goto switchD_8f638874_default;
            uVar2 = asn1_get_field_ptr(param_1,iVar6);
            iVar1 = iVar1 + 1;
            iVar6 = asn1_template_ex_i2d(uVar2,0,iVar6,0xffffffff,param_5);
            iVar4 = iVar4 + 0x14;
            local_30 = iVar6 + local_30;
          } while (iVar1 < *(int *)(param_3 + 0xc));
        }
        iVar4 = ASN1_object_size(local_38,local_30,param_4);
        if (param_2 == (undefined4 *)0x0) break;
        ASN1_put_object(param_2,local_38,local_30,param_4,param_5);
        iVar1 = *(int *)(param_3 + 8);
        if (0 < *(int *)(param_3 + 0xc)) {
          iVar6 = 0;
          do {
            iVar3 = asn1_do_adb(param_1,iVar1,1);
            if (iVar3 == 0) goto switchD_8f638874_default;
            uVar2 = asn1_get_field_ptr(param_1,iVar3);
            iVar6 = iVar6 + 1;
            asn1_template_ex_i2d(uVar2,param_2,iVar3,0xffffffff,param_5);
            iVar1 = iVar1 + 0x14;
          } while (iVar6 < *(int *)(param_3 + 0xc));
        }
        if (local_38 == 2) {
          ASN1_put_eoc(param_2);
        }
        if ((local_40 == (code *)0x0) || (iVar1 = (*local_40)(7,param_1,param_3,0), iVar1 != 0))
        break;
      }
    }
    goto switchD_8f638874_default;
  }
  if (local_2c == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}



/* 0x8f638cc8 | 264 bytes | FUN_8f638cc8 | unmatched */
undefined4 FUN_8f638cc8(param_1, param_2, param_3)
undefined4 param_1; int * param_2; undefined4 param_3;
{
  int iVar1;
  int iVar2;
  undefined4 local_2c;
  int local_28;
  int local_24;
  
  if (false) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  local_24 = iRam8f69d50c;
  local_2c = param_1;
  if ((param_2 == (int *)0x0) || (*param_2 != 0)) {
    iVar1 = asn1_template_ex_i2d(&local_2c,param_2,param_3,0xffffffff,0);
  }
  else {
    iVar1 = asn1_template_ex_i2d(&local_2c,0,param_3,0xffffffff,0);
    if (0 < iVar1) {
      iVar2 = CRYPTO_malloc(iVar1,s_lib_openssl_crypto_asn1_tasn_enc_8f65da90,0x71);
      if (iVar2 == 0) {
        iVar1 = -1;
      }
      else {
        local_28 = iVar2;
        asn1_template_ex_i2d(&local_2c,&local_28,param_3,0xffffffff,0);
        *param_2 = iVar2;
      }
    }
  }
  if (local_24 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}



/* 0x8f638d04 | 1212 bytes | asn1_template_ex_i2d | matched */
undefined4 asn1_template_ex_i2d(param_1, param_2, param_3, param_4, param_5)
int * param_1; int * param_2; uint * param_3; uint param_4; uint param_5;
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int local_54;
  uint local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  local_44 = *param_3;
  local_2c = iRam8f69d50c;
  if ((local_44 & 0x18) == 0) {
    if (param_4 == 0xffffffff) {
      local_50 = 0;
    }
    else {
      local_50 = param_5 & 0xc0;
    }
  }
  else {
    if (param_4 != 0xffffffff) {
      local_3c = 0xffffffff;
      goto LAB_8f638e94;
    }
    local_50 = local_44 & 0xc0;
    param_4 = param_3[1];
  }
  uVar8 = param_5 & 0xffffff3f;
  if ((local_44 & 0x800) == 0) {
    local_54 = 1;
  }
  else if ((param_5 & 0x800) == 0) {
    local_54 = 1;
  }
  else {
    local_54 = 2;
  }
  if ((local_44 & 6) == 0) {
    if ((local_44 & 0x10) == 0) {
      local_3c = asn1_template_ex_i2d(param_1,param_2,param_3[4],param_4,local_50 | uVar8);
    }
    else {
      iVar4 = asn1_template_ex_i2d(param_1,0,param_3[4],0xffffffff,uVar8);
      local_3c = 0;
      if ((iVar4 != 0) && (local_3c = ASN1_object_size(local_54,iVar4,param_4), param_2 != (int *)0x0))
      {
        ASN1_put_object(param_2,local_54,iVar4,param_4,local_50);
        asn1_template_ex_i2d(param_1,param_2,param_3[4],0xffffffff,uVar8);
        if (local_54 == 2) {
          ASN1_put_eoc(param_2);
        }
      }
    }
  }
  else {
    iVar4 = *param_1;
    local_3c = 0;
    if (iVar4 != 0) {
      if ((local_44 & 2) == 0) {
        local_4c = 0;
      }
      else if ((local_44 & 4) == 0) {
        local_4c = 1;
      }
      else {
        local_4c = 2;
      }
      if ((param_4 == 0xffffffff) || ((local_44 & 0x10) != 0)) {
        local_40 = 0;
        if (local_4c == 0) {
          local_48 = 0x10;
        }
        else {
          local_48 = 0x11;
        }
      }
      else {
        local_40 = local_50;
        local_48 = param_4;
      }
      local_44 = local_44 & 0x10;
      iVar7 = 0;
      for (iVar5 = 0; iVar1 = sk_num(iVar4), iVar5 < iVar1; iVar5 = iVar5 + 1) {
        local_38 = sk_value(iVar4,iVar5);
        iVar1 = asn1_template_ex_i2d(&local_38,0,param_3[4],0xffffffff,uVar8);
        iVar7 = iVar7 + iVar1;
      }
      uVar2 = ASN1_object_size(local_54,iVar7,local_48);
      if (local_44 == 0) {
        local_3c = uVar2;
        if (param_2 == (int *)0x0) goto LAB_8f638e94;
      }
      else {
        local_3c = ASN1_object_size(local_54,uVar2,param_4);
        if (param_2 == (int *)0x0) goto LAB_8f638e94;
        ASN1_put_object(param_2,local_54,uVar2,param_4,local_50);
      }
      ASN1_put_object(param_2,local_54,iVar7,local_48,local_40);
      uVar9 = param_3[4];
      local_30 = 0;
      if ((local_4c == 0) || (iVar5 = sk_num(iVar4), iVar5 < 2)) {
        for (iVar5 = 0; iVar7 = sk_num(iVar4), iVar5 < iVar7; iVar5 = iVar5 + 1) {
          local_34 = sk_value(iVar4,iVar5);
          asn1_template_ex_i2d(&local_34,param_2,uVar9,0xffffffff,uVar8);
        }
      }
      else {
        iVar5 = sk_num(iVar4);
        piVar3 = (int *)CRYPTO_malloc(iVar5 * 0xc,s_lib_openssl_crypto_asn1_tasn_enc_8f65da90,0x1c6);
        iVar5 = CRYPTO_malloc(iVar7,s_lib_openssl_crypto_asn1_tasn_enc_8f65da90,0x1c7);
        if (piVar3 != (int *)0x0 && iVar5 != 0) {
          iVar7 = 0;
          piVar6 = piVar3;
          local_30 = iVar5;
          while( true ) {
            iVar1 = sk_num(iVar4);
            if (iVar1 <= iVar7) break;
            local_34 = sk_value(iVar4,iVar7);
            iVar7 = iVar7 + 1;
            *piVar6 = local_30;
            iVar1 = asn1_template_ex_i2d(&local_34,&local_30,uVar9,0xffffffff,uVar8);
            piVar6[2] = local_34;
            piVar6[1] = iVar1;
            piVar6 = piVar6 + 3;
          }
          printf(s_Openssl_LK__removing_qsort_depen_8f65dab4);
          local_30 = *param_2;
          iVar7 = 0;
          piVar6 = piVar3;
          while( true ) {
            iVar1 = sk_num(iVar4);
            if (iVar1 <= iVar7) break;
            iVar7 = iVar7 + 1;
            memmove(local_30,*piVar6,piVar6[1]);
            local_30 = local_30 + piVar6[1];
            piVar6 = piVar6 + 3;
          }
          *param_2 = local_30;
          if (local_4c == 2) {
            piVar6 = piVar3;
            for (iVar7 = 0; iVar1 = sk_num(iVar4), iVar7 < iVar1; iVar7 = iVar7 + 1) {
              sk_set(iVar4,iVar7,piVar6[2]);
              piVar6 = piVar6 + 3;
            }
          }
          CRYPTO_free(piVar3);
          CRYPTO_free(iVar5);
        }
      }
      if ((local_54 == 2) && (ASN1_put_eoc(param_2), local_44 != 0)) {
        ASN1_put_eoc(param_2);
      }
    }
  }
LAB_8f638e94:
  if (local_2c != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_3c);
  }
  return 0;
}



