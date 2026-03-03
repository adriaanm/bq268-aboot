/* Decompiled from stock aboot.bin — lib/openssl/crypto/mem_clr.c
 * 1 functions (1 matched)
 * Compare with: /tmp/lk-build/lk-c25/lib/openssl/crypto/mem_clr.c
 */

/* 0x8f6349a4 | 128 bytes | OPENSSL_cleanse | matched */
void OPENSSL_cleanse(param_1, param_2)
undefined1 * param_1; int param_2;
{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  char cVar5;
  uint uVar6;
  undefined1 *puVar4;
  
  iVar1 = iRam8f69d50c;
  uVar6 = (uint)bRam8f69d47c;
  if (param_2 != 0) {
    puVar4 = param_1;
    do {
      puVar3 = puVar4 + 1;
      *puVar4 = (char)uVar6;
      uVar6 = uVar6 + ((uint)puVar3 & 0xf) + 0x11;
      puVar4 = puVar3;
    } while (puVar3 != param_1 + param_2);
  }
  cVar5 = (char)uVar6;
  iVar2 = memchr(param_1,uVar6 & 0xff);
  if (iVar2 != 0) {
    cVar5 = (char)iVar2 + cVar5 + '?';
  }
  bRam8f69d47c = cVar5;
  if (iVar1 != iRam8f69d50c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}




