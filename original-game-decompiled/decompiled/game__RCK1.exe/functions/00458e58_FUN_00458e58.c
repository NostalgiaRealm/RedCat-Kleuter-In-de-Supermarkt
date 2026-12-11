
/* ==== FUN_00458e58 @ 00458e58 ==== 
 * signature: undefined __stdcall FUN_00458e58(HWND param_1)
 * body: 00458e58-00458eac
 */

void FUN_00458e58(HWND param_1)

{
  HWND hWnd;
  short local_1c [4];
  undefined1 local_14 [16];
  
  GetWindowRect(param_1,(LPRECT)local_14);
  hWnd = GetParent(param_1);
  ScreenToClient(hWnd,(LPPOINT)local_14);
  ScreenToClient(hWnd,(LPPOINT)(local_14 + 8));
  FUN_0040d03b((undefined4 *)local_14,local_1c);
  FUN_00458d54(hWnd,local_1c,(undefined4 *)0x0);
  return;
}


