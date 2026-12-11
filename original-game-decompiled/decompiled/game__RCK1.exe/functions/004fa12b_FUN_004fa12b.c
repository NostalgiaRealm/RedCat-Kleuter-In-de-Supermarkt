
/* ==== FUN_004fa12b @ 004fa12b ==== 
 * signature: undefined __stdcall FUN_004fa12b(HWND param_1, LPRECT param_2)
 * body: 004fa12b-004fa1b4
 */

void FUN_004fa12b(HWND param_1,LPRECT param_2)

{
  RECT local_24;
  undefined1 local_14 [16];
  
  ClientToScreen(param_1,(LPPOINT)param_2);
  ClientToScreen(param_1,(LPPOINT)&param_2->right);
  GetClientRect(DAT_00538554,(LPRECT)local_14);
  ClientToScreen(DAT_00538554,(LPPOINT)local_14);
  ClientToScreen(DAT_00538554,(LPPOINT)(local_14 + 8));
  FUN_005019c0(&local_24.left);
  IntersectRect((LPRECT)local_14,&local_24,(LPRECT)local_14);
  IntersectRect(param_2,(RECT *)local_14,param_2);
  ScreenToClient(param_1,(LPPOINT)param_2);
  ScreenToClient(param_1,(LPPOINT)&param_2->right);
  return;
}


