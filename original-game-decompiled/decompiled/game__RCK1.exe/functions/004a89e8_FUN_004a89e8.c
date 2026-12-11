
/* ==== FUN_004a89e8 @ 004a89e8 ==== 
 * signature: undefined4 * __stdcall FUN_004a89e8(void)
 * body: 004a89e8-004a8a30
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_004a89e8(void)

{
  HGLOBAL hMem;
  undefined4 *puVar1;
  
  hMem = FUN_004a94a2(0x42,0x38e);
  puVar1 = (undefined4 *)0x0;
  if (hMem != (HGLOBAL)0x0) {
    _DAT_0052ab68 = _DAT_0052ab68 + 0x38e;
    puVar1 = GlobalLock(hMem);
    puVar1[1] = hMem;
    *puVar1 = DAT_0052ab5c;
    *(undefined4 *)((int)puVar1 + 0x38a) = 0xffffffff;
    DAT_0052ab5c = puVar1;
    DAT_0052ab60 = puVar1;
  }
  return puVar1;
}


