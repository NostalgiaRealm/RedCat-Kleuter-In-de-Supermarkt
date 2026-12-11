
/* ==== FUN_1001b2c8 @ 1001b2c8 ==== 
 * signature: undefined __cdecl FUN_1001b2c8(uint param_1)
 * body: 1001b2c8-1001b33a
 */

void __cdecl FUN_1001b2c8(uint param_1)

{
  DWORD *pDVar1;
  uint *puVar2;
  int iVar3;
  
  pDVar1 = FUN_1001b344();
  iVar3 = 0;
  *pDVar1 = param_1;
  puVar2 = &DAT_100245a0;
  do {
    if (param_1 == *puVar2) {
      pDVar1 = FUN_1001b33b();
      *pDVar1 = *(DWORD *)(iVar3 * 8 + 0x100245a4);
      return;
    }
    puVar2 = puVar2 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar2 < &DAT_10024708);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    pDVar1 = FUN_1001b33b();
    *pDVar1 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    pDVar1 = FUN_1001b33b();
    *pDVar1 = 8;
    return;
  }
  pDVar1 = FUN_1001b33b();
  *pDVar1 = 0x16;
  return;
}


