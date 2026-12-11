
/* ==== FUN_00500a4e @ 00500a4e ==== 
 * signature: LRESULT __stdcall FUN_00500a4e(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 00500a4e-00500b41
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LRESULT FUN_00500a4e(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  HDC hDC;
  int iVar2;
  int iVar3;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (((byte)DAT_0052815c & 1) == 0) {
    LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
  }
  else {
    LVar1 = DefFrameProcA(param_1,DAT_005387cc,param_2,param_3,param_4);
  }
  if ((DAT_0052b320 != (HANDLE)0x0) && ((param_2 == 0x85 || (param_2 == 0x86)))) {
    hDC = GetWindowDC(param_1);
    iVar2 = GetSystemMetrics(4);
    iVar3 = GetSystemMetrics(0x21);
    local_10 = (iVar2 + -0x10) / 2 + iVar3 + -1;
    iVar2 = GetSystemMetrics(0x20);
    local_14 = GetSystemMetrics(4);
    local_14 = iVar2 * 2 + 4 + local_14;
    local_c = local_14 + 0x10;
    local_8 = local_10 + 0x10;
    FUN_0050099d(hDC,DAT_0052b320,&local_14,0,0,
                 (-(uint)(_DAT_005387c0 == 3) & 0xffccffc2) + 0x660046);
    ReleaseDC(param_1,hDC);
  }
  return LVar1;
}


