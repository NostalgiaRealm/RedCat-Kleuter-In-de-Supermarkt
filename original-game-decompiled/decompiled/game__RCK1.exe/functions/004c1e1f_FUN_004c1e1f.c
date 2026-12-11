
/* ==== FUN_004c1e1f @ 004c1e1f ==== 
 * signature: bool __stdcall FUN_004c1e1f(undefined4 param_1, short param_2)
 * body: 004c1e1f-004c1f08
 */

bool FUN_004c1e1f(undefined4 param_1,short param_2)

{
  char cVar1;
  BOOL BVar2;
  CHAR local_120 [256];
  tagMSG local_20;
  
  if (param_2 == -4) {
    LoadStringA(DAT_00538798,0x408,local_120,0x100);
    MessageBoxA(DAT_00538554,local_120,(LPCSTR)0x0,0x30);
    DAT_005366b0 = 1;
    cVar1 = '\0';
  }
  else if (DAT_00537d70 == (HWND)0x0) {
    if (DAT_0052b4a4 == (code *)0x0) {
      cVar1 = '\x01';
    }
    else {
      (*DAT_0052b4a4)();
      cVar1 = '\x01' - (*DAT_005387d4 == 0x80);
    }
  }
  else {
    while ((DAT_00536654 == 0 && (BVar2 = PeekMessageA(&local_20,(HWND)0x0,0,0,1), BVar2 != 0))) {
      BVar2 = IsDialogMessageA(DAT_00537d70,&local_20);
      if (BVar2 == 0) {
        TranslateMessage(&local_20);
        DispatchMessageA(&local_20);
      }
    }
    cVar1 = DAT_00536654 == 0;
  }
  return (bool)cVar1;
}


