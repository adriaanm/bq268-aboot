/* Decompiled from stock aboot.bin — dev/gcdb/display/gcdb_display_param.c
 * 4 functions (4 matched)
 * Compare with: /tmp/lk-build/lk-c25/dev/gcdb/display/gcdb_display_param.c
 */

/* 0x8f604c24 | 680 bytes | gcdb_display_cmdline_arg | matched */
void gcdb_display_cmdline_arg(param_1, param_2)
int param_1; undefined4 param_2;
{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined *puVar5;
  
  iVar1 = iRam8f69d50c;
  if (false) goto switchD_8f604c48_caseD_7;
  switch(param_2) {
  case 6:
  case 0xc:
    puVar5 = (&PTR_s_modem_8f6739dc)[iRam8f687e1c];
    iVar2 = strcmp(puVar5,&DAT_8f6542a4);
    if (iVar2 != 0) {
      strlcpy(param_1 + 0x48,puVar5,0x48);
      iRam8f687e1c = iRam8f687e1c + 1;
    }
  default:
switchD_8f604c48_caseD_7:
    if (iVar1 == iRam8f69d50c) {
      return;
    }
    break;
  case 0x45:
    if (true) {
      uVar4 = 4;
      pcVar3 = (char *)0x8f6542bc;
LAB_8f604f08:
      memmove(param_1 + 0x48,pcVar3,uVar4);
      return;
    }
    break;
  case 0x46:
    if (true) {
      uVar4 = 2;
      pcVar3 = (char *)0x8f6542c8;
      goto LAB_8f604f08;
    }
    break;
  case 0x47:
    if (true) {
      uVar4 = 3;
      pcVar3 = (char *)0x8f6542c4;
      goto LAB_8f604f08;
    }
    break;
  case 0x48:
    if (true) {
      uVar4 = 4;
      pcVar3 = s_fastboot_8f65c66c + 4;
      goto LAB_8f604f08;
    }
    break;
  case 0x4a:
    if (true) {
      uVar4 = 9;
      pcVar3 = s_modem_st1_8f6542d4;
      goto LAB_8f604f08;
    }
    break;
  case 0x4b:
    if (true) {
      uVar4 = 9;
      pcVar3 = s_modem_st2_8f6542e0;
      goto LAB_8f604f08;
    }
    break;
  case 0x4c:
    if (true) {
      uVar4 = 5;
      pcVar3 = s_aboot_8f6542cc;
      goto LAB_8f604f08;
    }
    break;
  case 0x4d:
    if (true) {
      uVar4 = 4;
      pcVar3 = (char *)0x8f6542ac;
      goto LAB_8f604f08;
    }
    break;
  case 0x4e:
    if (true) {
      uVar4 = 4;
      pcVar3 = (char *)0x8f6542ec;
      goto LAB_8f604f08;
    }
    break;
  case 0x51:
    if (true) {
      uVar4 = 4;
      pcVar3 = (char *)0x8f6542b4;
      goto LAB_8f604f08;
    }
    break;
  case 0x5d:
    if (true) {
      uVar4 = 3;
      pcVar3 = (char *)0x8f653090;
      goto LAB_8f604f08;
    }
    break;
  case 0x60:
    if (true) {
      uVar4 = 8;
      pcVar3 = s_recovery_8f6542f4;
      goto LAB_8f604f08;
    }
    break;
  case 99:
    if (true) {
      uVar4 = 4;
      pcVar3 = (char *)0x8f654300;
      goto LAB_8f604f08;
    }
    break;
  case 0x83:
    if (iRam8f687e0c != 5) {
      strlcpy(param_1 + 0x48,(&PTR_s_system_8f6739e8)[iRam8f687e0c],0x48);
      iRam8f687e0c = iRam8f687e0c + 1;
    }
    goto switchD_8f604c48_caseD_7;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




/* 0x8f62ad5c | 120 bytes | get_panel_token_end | matched */
undefined4 get_panel_token_end(param_1)
undefined4 param_1;
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = iRam8f69d50c;
  uVar2 = strchr(param_1,0x3a);
  uVar3 = strchr(param_1,0x23);
  if (uVar3 == 0 || uVar2 == 0) {
    if (uVar2 != 0) {
      uVar3 = uVar2;
    }
  }
  else if (uVar2 <= uVar3) {
    uVar3 = uVar2;
  }
  if (iVar1 == iRam8f69d50c) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}



/* 0x8f62add4 | 172 bytes | sim_override_to_cmdline | matched */
void sim_override_to_cmdline(param_1, param_2, param_3, param_4)
int * param_1; int param_2; int param_3; undefined4 * param_4;
{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam8f69d50c;
  if (param_2 != 0) {
    if (*param_1 == param_3) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
      do {
        param_1 = param_1 + 4;
        iVar2 = iVar2 + 1;
        if (iVar2 == param_2) goto LAB_8f62ae28;
      } while (*param_1 != param_3);
    }
    *param_4 = param_1 + 1;
    if (param_2 != iVar2) {
      if (iVar1 == iRam8f69d50c) {
        return;
      }
      goto LAB_8f62ae7c;
    }
  }
LAB_8f62ae28:
  if (iVar1 == iRam8f69d50c) {
    _dprintf(s_Sim_mode_not_found_in_lookup_tab_8f65cdb8);
    return;
  }
LAB_8f62ae7c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* 0x8f62ae80 | 68 bytes | mdss_dsi_get_oem_data | matched */
void mdss_dsi_get_oem_data(param_1)
undefined4 param_1;
{
  int iVar1;
  
  iVar1 = iRam8f69d50c;
  memmove(param_1,0x8f67ed28,0xac);
  if (iVar1 == iRam8f69d50c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}




