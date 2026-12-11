
/* ==== FUN_005024d6 @ 005024d6 ==== 
 * signature: HWND __stdcall FUN_005024d6(HWND param_1)
 * body: 005024d6-00502599
 */

HWND FUN_005024d6(HWND param_1)

{
  ATOM AVar1;
  BOOL BVar2;
  HWND hWnd;
  tagWNDCLASSA local_3c;
  tagRECT local_14;
  
  BVar2 = GetClassInfoA(DAT_00538798,s_DIR_COVER_0052c518,&local_3c);
  if (BVar2 == 0) {
    local_3c.style = 0;
    local_3c.cbClsExtra = 0;
    local_3c.cbWndExtra = 0;
    local_3c.hInstance = DAT_00538798;
    local_3c.lpfnWndProc = FUN_0050247c;
    local_3c.hIcon = (HICON)0x0;
    local_3c.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_3c.hbrBackground = (HBRUSH)0x0;
    local_3c.lpszMenuName = (LPCSTR)0x0;
    local_3c.lpszClassName = s_DIR_COVER_0052c518;
    AVar1 = RegisterClassA(&local_3c);
    if (AVar1 == 0) {
      return (HWND)0x0;
    }
  }
  GetWindowRect(param_1,&local_14);
  hWnd = CreateWindowExA(0,s_DIR_COVER_0052c518,&DAT_005280ec,0x80000000,local_14.left,local_14.top,
                         (local_14.right - local_14.left) + 1,(local_14.bottom - local_14.top) + 1,
                         (HWND)0x0,(HMENU)0x0,DAT_00538798,(LPVOID)0x0);
  ShowWindow(hWnd,8);
  return hWnd;
}


