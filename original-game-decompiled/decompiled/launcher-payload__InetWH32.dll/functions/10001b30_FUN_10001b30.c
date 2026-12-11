
/* ==== FUN_10001b30 @ 10001b30 ==== 
 * signature: undefined4 __cdecl FUN_10001b30(HWND param_1, LPARAM param_2)
 * body: 10001b30-10001bb5
 */

undefined4 __cdecl FUN_10001b30(HWND param_1,LPARAM param_2)

{
  HWND hWnd;
  HWND hWnd_00;
  HWND pHVar1;
  BOOL BVar2;
  
  hWnd = GetParent(param_1);
  hWnd_00 = GetParent(hWnd);
  while (hWnd_00 != (HWND)0x0) {
    pHVar1 = GetParent(hWnd_00);
    hWnd = hWnd_00;
    hWnd_00 = pHVar1;
  }
  SetWindowPos(hWnd,(HWND)0x0,0,0,0,0,3);
  BVar2 = IsIconic(hWnd);
  if (BVar2 != 0) {
    ShowWindow(hWnd,9);
  }
  SendMessageA(param_1,0xc,0,param_2);
  PostMessageA(param_1,0x100,0xd,0x1c0001);
  PostMessageA(param_1,0x101,0xd,-0x3fe3ffff);
  return 1;
}


