
/* ==== FUN_1000925f @ 1000925f ==== 
 * signature: undefined4 __cdecl FUN_1000925f(HWND param_1, byte param_2)
 * body: 1000925f-10009294
 */

undefined4 __cdecl FUN_1000925f(HWND param_1,byte param_2)

{
  HWND hWnd;
  BOOL BVar1;
  
  hWnd = GetDlgItem(param_1,(uint)param_2);
  if (hWnd == (HWND)0x0) {
    return 1;
  }
  BVar1 = IsWindowEnabled(hWnd);
  if ((BVar1 != 0) && (BVar1 = IsWindowVisible(hWnd), BVar1 != 0)) {
    return 1;
  }
  return 0;
}


