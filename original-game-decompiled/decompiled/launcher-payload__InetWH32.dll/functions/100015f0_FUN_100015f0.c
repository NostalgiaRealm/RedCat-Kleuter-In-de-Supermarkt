
/* ==== FUN_100015f0 @ 100015f0 ==== 
 * signature: undefined4 __stdcall FUN_100015f0(HWND param_1, undefined4 * param_2)
 * body: 100015f0-1000163c
 */

undefined4 FUN_100015f0(HWND param_1,undefined4 *param_2)

{
  BOOL BVar1;
  LONG LVar2;
  
  BVar1 = IsWindowEnabled(param_1);
  if (BVar1 != 0) {
    BVar1 = IsWindowVisible(param_1);
    if (BVar1 != 0) {
      LVar2 = GetWindowLongA(param_1,-0xc);
      if (LVar2 == param_2[1]) {
        *(HWND *)*param_2 = param_1;
        return 0;
      }
      return 1;
    }
  }
  return 1;
}


