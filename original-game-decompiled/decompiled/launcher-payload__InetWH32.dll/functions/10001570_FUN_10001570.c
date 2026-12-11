
/* ==== FUN_10001570 @ 10001570 ==== 
 * signature: undefined4 __stdcall FUN_10001570(HWND param_1, undefined4 * param_2)
 * body: 10001570-100015ee
 */

undefined4 FUN_10001570(HWND param_1,undefined4 *param_2)

{
  LPCSTR lpString;
  BOOL BVar1;
  HWND pHVar2;
  int iVar3;
  byte local_100 [256];
  
  BVar1 = IsWindowEnabled(param_1);
  if (((BVar1 != 0) && (BVar1 = IsWindowVisible(param_1), BVar1 != 0)) &&
     (pHVar2 = GetParent(param_1), pHVar2 == (HWND)0x0)) {
    GetWindowTextA(param_1,(LPSTR)local_100,0x100);
    lpString = (LPCSTR)param_2[1];
    iVar3 = lstrlenA(lpString);
    iVar3 = FUN_10005618(local_100,lpString,iVar3);
    if (iVar3 == 0) {
      *(HWND *)*param_2 = param_1;
      return 0;
    }
  }
  return 1;
}


