
/* ==== FUN_0043ff7f @ 0043ff7f ==== 
 * signature: undefined __stdcall FUN_0043ff7f(HWND param_1, HWND param_2, LPPOINT param_3)
 * body: 0043ff7f-0043ffb7
 */

void FUN_0043ff7f(HWND param_1,HWND param_2,LPPOINT param_3)

{
  ClientToScreen(param_1,param_3);
  ClientToScreen(param_1,param_3 + 1);
  ScreenToClient(param_2,param_3);
  ScreenToClient(param_2,param_3 + 1);
  return;
}


