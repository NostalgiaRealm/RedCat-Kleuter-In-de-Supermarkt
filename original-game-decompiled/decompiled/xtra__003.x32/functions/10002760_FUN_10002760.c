
/* ==== FUN_10002760 @ 10002760 ==== 
 * signature: uint __stdcall FUN_10002760(LPCSTR param_1)
 * body: 10002760-10002787
 */

uint FUN_10002760(LPCSTR param_1)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    return 0x80040384;
  }
  return -(uint)((DVar1 & 0x10) == 0) & 0x80040006;
}


