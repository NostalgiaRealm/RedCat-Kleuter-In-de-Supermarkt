
/* ==== FUN_0040fd45 @ 0040fd45 ==== 
 * signature: HWND __stdcall FUN_0040fd45(HWND param_1)
 * body: 0040fd45-0040fd9d
 */

HWND FUN_0040fd45(HWND param_1)

{
  WORD WVar1;
  WORD WVar2;
  HWND pHVar3;
  HWND pHVar4;
  HWND pHVar5;
  
  pHVar5 = (HWND)0x0;
  pHVar3 = GetParent(param_1);
  WVar1 = GetWindowWord(param_1,0);
  if (pHVar3 != (HWND)0x0) {
    pHVar3 = GetWindow(pHVar3,5);
    while ((pHVar3 != (HWND)0x0 && (WVar2 = GetWindowWord(pHVar3,0), WVar1 < WVar2))) {
      pHVar4 = GetWindow(pHVar3,2);
      pHVar5 = pHVar3;
      pHVar3 = pHVar4;
    }
  }
  return pHVar5;
}


