
/* ==== FUN_100050bc @ 100050bc ==== 
 * signature: undefined __cdecl FUN_100050bc(uint param_1)
 * body: 100050bc-1000512e
 */

void __cdecl FUN_100050bc(uint param_1)

{
  DWORD *pDVar1;
  uint *puVar2;
  int iVar3;
  
  pDVar1 = FUN_10005138();
  iVar3 = 0;
  *pDVar1 = param_1;
  puVar2 = &DAT_1000aa18;
  do {
    if (*puVar2 == param_1) {
      pDVar1 = FUN_1000512f();
      *pDVar1 = *(DWORD *)(iVar3 * 8 + 0x1000aa1c);
      return;
    }
    puVar2 = puVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar2 < &DAT_1000ab80);
  if ((param_1 < 0x13) || (0x24 < param_1)) {
    if ((param_1 < 0xbc) || (0xca < param_1)) {
      pDVar1 = FUN_1000512f();
      *pDVar1 = 0x16;
    }
    else {
      pDVar1 = FUN_1000512f();
      *pDVar1 = 8;
    }
  }
  else {
    pDVar1 = FUN_1000512f();
    *pDVar1 = 0xd;
  }
  return;
}


