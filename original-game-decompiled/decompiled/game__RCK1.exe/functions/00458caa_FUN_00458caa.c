
/* ==== FUN_00458caa @ 00458caa ==== 
 * signature: short __stdcall FUN_00458caa(short param_1)
 * body: 00458caa-00458d1a
 */

short FUN_00458caa(short param_1)

{
  short sVar1;
  HWND hWnd;
  code *pcVar2;
  
  hWnd = GetCapture();
  sVar1 = DAT_00529120;
  DAT_00529120 = param_1;
  if (param_1 == 0) {
    pcVar2 = (code *)0x0;
    if (hWnd != (HWND)0x0) {
      pcVar2 = (code *)GetWindowLongA(hWnd,-4);
    }
    if ((sVar1 != 0) && ((pcVar2 == FUN_0044049d || ((sVar1 != 0 && (hWnd == DAT_00538554)))))) {
      ReleaseCapture();
    }
  }
  else if ((sVar1 == 0) && (hWnd == (HWND)0x0)) {
    SetCapture(DAT_00538554);
  }
  return sVar1;
}


