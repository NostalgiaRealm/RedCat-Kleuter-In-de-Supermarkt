
/* ==== FUN_004dcbbd @ 004dcbbd ==== 
 * signature: undefined __stdcall FUN_004dcbbd(HWND param_1, int * param_2)
 * body: 004dcbbd-004dcc5e
 */

void FUN_004dcbbd(HWND param_1,int *param_2)

{
  BOOL BVar1;
  tagWNDCLASSA local_2c;
  
  BVar1 = GetClassInfoA(DAT_00538798,s_Dir_Qtw_Class_0052bec8,&local_2c);
  if (BVar1 == 0) {
    local_2c.style = 0;
    local_2c.cbClsExtra = 0;
    local_2c.hInstance = DAT_00538798;
    local_2c.hIcon = (HICON)0x0;
    local_2c.lpfnWndProc = FUN_004dd042;
    local_2c.cbWndExtra = 4;
    local_2c.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_2c.hbrBackground = (HBRUSH)0x0;
    local_2c.lpszMenuName = (LPCSTR)0x0;
    local_2c.lpszClassName = s_Dir_Qtw_Class_0052bec8;
    RegisterClassA(&local_2c);
  }
  CreateWindowExA(0,s_Dir_Qtw_Class_0052bec8,(LPCSTR)0x0,0x46000000,*param_2,param_2[1],
                  param_2[2] - *param_2,param_2[3] - param_2[1],param_1,(HMENU)0x0,DAT_00538798,
                  (LPVOID)0x0);
  return;
}


