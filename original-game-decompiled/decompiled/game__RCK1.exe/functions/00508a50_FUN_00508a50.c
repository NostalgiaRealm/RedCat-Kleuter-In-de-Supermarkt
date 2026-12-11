
/* ==== FUN_00508a50 @ 00508a50 ==== 
 * signature: LPVOID __cdecl FUN_00508a50(SIZE_T param_1)
 * body: 00508a50-00508a6b
 */

LPVOID __cdecl FUN_00508a50(SIZE_T param_1)

{
  HGLOBAL hMem;
  LPVOID pvVar1;
  
  hMem = GlobalAlloc(0x40,param_1);
  if (hMem != (HGLOBAL)0x0) {
    pvVar1 = GlobalLock(hMem);
    return pvVar1;
  }
  return (LPVOID)0x0;
}


