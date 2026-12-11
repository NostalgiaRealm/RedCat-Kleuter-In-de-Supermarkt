
/* ==== FUN_00407219 @ 00407219 ==== 
 * signature: undefined __cdecl FUN_00407219(UINT param_1)
 * body: 00407219-0040729b
 */

void __cdecl FUN_00407219(UINT param_1)

{
  BOOL BVar1;
  tagMSG local_20;
  
  if (param_1 == 0) {
    DAT_00413ba4 = 0;
  }
  else {
    DAT_00413ba4 = 1;
    SetTimer(DAT_004137dc,0x206a,param_1,(TIMERPROC)0x0);
  }
  do {
    while (BVar1 = PeekMessageA(&local_20,(HWND)0x0,0,0,1), BVar1 != 0) {
      TranslateMessage(&local_20);
      DispatchMessageA(&local_20);
    }
  } while (DAT_00413ba4 != 0);
  if (param_1 != 0) {
    KillTimer(DAT_004137dc,0x206a);
  }
  return;
}


