
/* ==== FUN_100013f0 @ 100013f0 ==== 
 * signature: undefined4 __stdcall FUN_100013f0(HWND param_1, DWORD * param_2)
 * body: 100013f0-1000146b
 */

undefined4 FUN_100013f0(HWND param_1,DWORD *param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  DWORD local_4;
  
  BVar1 = IsWindowEnabled(param_1);
  if (BVar1 != 0) {
    BVar1 = IsWindowVisible(param_1);
    if (BVar1 != 0) {
      local_4 = 0;
      DVar2 = GetWindowThreadProcessId(param_1,&local_4);
      if (DVar2 == 0) {
        return 1;
      }
      if (*param_2 == local_4) {
        EnumChildWindows(param_1,FUN_10001470,(LPARAM)param_2);
        return 0;
      }
      return 1;
    }
  }
  return 1;
}


