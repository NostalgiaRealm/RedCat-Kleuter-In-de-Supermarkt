
/* ==== FUN_00401dcf @ 00401dcf ==== 
 * signature: undefined4 __cdecl FUN_00401dcf(HINSTANCE param_1)
 * body: 00401dcf-00401e57
 */

undefined4 __cdecl FUN_00401dcf(HINSTANCE param_1)

{
  DAT_00413b90 = param_1;
  DAT_004137dc = CreateWindowExA(0,PTR_s_GLBSUninstall_00410050,&DAT_004101ac,0xcd0000,0,0,0x280,
                                 0x1e0,(HWND)0x0,(HMENU)0x0,param_1,(LPVOID)0x0);
  if (DAT_004137dc == (HWND)0x0) {
    return 0;
  }
  if (DAT_00413bbc != (LPCSTR)0x0) {
    SetWindowTextA(DAT_004137dc,DAT_00413bbc);
  }
  if (((DAT_00413834 == 0) && (DAT_00413860 == 0)) && (DAT_004137f4 == 0)) {
    ShowWindow(DAT_004137dc,3);
  }
  UpdateWindow(DAT_004137dc);
  return 1;
}


