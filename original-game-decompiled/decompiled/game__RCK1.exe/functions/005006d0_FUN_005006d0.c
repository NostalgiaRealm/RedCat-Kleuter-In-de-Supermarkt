
/* ==== FUN_005006d0 @ 005006d0 ==== 
 * signature: undefined __stdcall FUN_005006d0(HWND param_1, HWND param_2)
 * body: 005006d0-00500736
 */

void FUN_005006d0(HWND param_1,HWND param_2)

{
  bool bVar1;
  HWND pHVar2;
  HWND pHVar3;
  undefined3 extraout_var;
  int local_8;
  
  pHVar2 = GetTopWindow(param_1);
  if (pHVar2 != (HWND)0x0) {
    pHVar3 = GetWindow(pHVar2,0);
    for (pHVar2 = GetWindow(pHVar2,1); pHVar2 != (HWND)0x0; pHVar2 = GetWindow(pHVar2,3)) {
      if ((param_2 != pHVar2) &&
         (bVar1 = FUN_0043fbce(pHVar2,&local_8,(undefined2 *)0x0), CONCAT31(extraout_var,bVar1) != 0
         )) {
        FUN_005005bb(local_8);
      }
      if (pHVar3 == pHVar2) {
        return;
      }
    }
  }
  return;
}


