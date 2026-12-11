
/* ==== FUN_00508a20 @ 00508a20 ==== 
 * signature: undefined __cdecl FUN_00508a20(LPCVOID param_1)
 * body: 00508a20-00508a45
 */

void __cdecl FUN_00508a20(LPCVOID param_1)

{
  HGLOBAL hMem;
  
  if (param_1 != (LPCVOID)0x0) {
    hMem = GlobalHandle(param_1);
    if (hMem != (HGLOBAL)0x0) {
      GlobalUnlock(hMem);
      GlobalFree(hMem);
    }
  }
  return;
}


