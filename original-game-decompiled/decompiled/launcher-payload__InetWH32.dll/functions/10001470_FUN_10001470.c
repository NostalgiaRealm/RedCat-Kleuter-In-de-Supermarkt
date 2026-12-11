
/* ==== FUN_10001470 @ 10001470 ==== 
 * signature: undefined4 __stdcall FUN_10001470(HWND param_1, int param_2)
 * body: 10001470-100014bb
 */

undefined4 FUN_10001470(HWND param_1,int param_2)

{
  BOOL BVar1;
  LONG LVar2;
  
  BVar1 = IsWindowEnabled(param_1);
  if (BVar1 != 0) {
    BVar1 = IsWindowVisible(param_1);
    if (BVar1 != 0) {
      LVar2 = GetWindowLongA(param_1,-0xc);
      if (LVar2 == *(int *)(param_2 + 4)) {
        *(HWND *)(param_2 + 8) = param_1;
        return 0;
      }
      return 1;
    }
  }
  return 1;
}


