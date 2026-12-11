
/* ==== FUN_0040f01a @ 0040f01a ==== 
 * signature: HWND __stdcall FUN_0040f01a(short param_1, HWND param_2, int * param_3)
 * body: 0040f01a-0040f110
 */

HWND FUN_0040f01a(short param_1,HWND param_2,int *param_3)

{
  BOOL BVar1;
  HWND hWnd;
  uint uVar2;
  tagWNDCLASSA local_3c;
  undefined4 local_14;
  HWND local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  BVar1 = GetClassInfoA(DAT_00538798,"Dir_Dgv_Class",&local_3c);
  if (BVar1 == 0) {
    local_3c.style = 0;
    local_3c.cbClsExtra = 0;
    local_3c.hInstance = DAT_00538798;
    local_3c.hIcon = (HICON)0x0;
    local_3c.lpfnWndProc = FUN_0040fc3e;
    local_3c.cbWndExtra = 4;
    local_3c.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_3c.hbrBackground = (HBRUSH)0x0;
    local_3c.lpszMenuName = (LPCSTR)0x0;
    local_3c.lpszClassName = "Dir_Dgv_Class";
    RegisterClassA(&local_3c);
  }
  hWnd = CreateWindowExA(0,"Dir_Dgv_Class",(LPCSTR)0x0,0x44000000,*param_3,param_3[1],
                         param_3[2] - *param_3,param_3[3] - param_3[1],param_2,(HMENU)0x0,
                         DAT_00538798,(LPVOID)0x0);
  if (hWnd != (HWND)0x0) {
    MoveWindow(hWnd,*param_3,param_3[1],param_3[2] - *param_3,param_3[3] - param_3[1],1);
    local_14 = 0;
    local_c = 0;
    local_8 = 0;
    local_10 = hWnd;
    uVar2 = FUN_0040fbef(param_1,0x841,0x10002,(DWORD_PTR)&local_14);
    if (uVar2 != 0) {
      DestroyWindow(hWnd);
      hWnd = (HWND)0x0;
    }
  }
  return hWnd;
}


