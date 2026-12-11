
/* ==== FUN_0040fd9e @ 0040fd9e ==== 
 * signature: undefined __stdcall FUN_0040fd9e(HWND param_1, int param_2)
 * body: 0040fd9e-0040fdd6
 */

void FUN_0040fd9e(HWND param_1,int param_2)

{
  HWND hWndInsertAfter;
  UINT uFlags;
  
  if (param_2 == 0) {
    uFlags = 0x83;
    hWndInsertAfter = (HWND)0x1;
  }
  else {
    hWndInsertAfter = FUN_0040fd45(param_1);
    uFlags = 0x53;
  }
  SetWindowPos(param_1,hWndInsertAfter,0,0,0,0,uFlags);
  return;
}


