
/* ==== FUN_0043f8dd @ 0043f8dd ==== 
 * signature: undefined2 __stdcall FUN_0043f8dd(HWND param_1)
 * body: 0043f8dd-0043f918
 */

undefined2 FUN_0043f8dd(HWND param_1)

{
  HWND pHVar1;
  HWND hWnd;
  int iVar2;
  undefined2 uVar3;
  
  pHVar1 = GetFocus();
  uVar3 = 0;
  if ((pHVar1 != (HWND)0x0) && (param_1 != (HWND)0x0)) {
    do {
      hWnd = pHVar1;
      pHVar1 = GetParent(hWnd);
      if (pHVar1 == (HWND)0x0) {
        return 0;
      }
    } while (param_1 != pHVar1);
    iVar2 = GetDlgCtrlID(hWnd);
    uVar3 = (short)iVar2;
  }
  return uVar3;
}


