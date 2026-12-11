
/* ==== FUN_0043fef2 @ 0043fef2 ==== 
 * signature: LRESULT __stdcall FUN_0043fef2(int param_1, WPARAM param_2, LPARAM param_3)
 * body: 0043fef2-0043ff1a
 */

LRESULT FUN_0043fef2(int param_1,WPARAM param_2,LPARAM param_3)

{
  LRESULT LVar1;
  
  LVar1 = 1;
  if (DAT_00528f10 == 0) {
    LVar1 = CallNextHookEx(DAT_00538478,param_1,param_2,param_3);
  }
  return LVar1;
}


