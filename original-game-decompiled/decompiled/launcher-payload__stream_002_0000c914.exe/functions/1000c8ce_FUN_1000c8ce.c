
/* ==== FUN_1000c8ce @ 1000c8ce ==== 
 * signature: undefined __stdcall FUN_1000c8ce(void)
 * body: 1000c8ce-1000c91e
 */

void FUN_1000c8ce(void)

{
  DAT_10025400 = 0;
  if (DAT_10024ed8 == (code *)0x0) {
    if (DAT_10025660 == (HWND)0x0) {
      DAT_10025400 = 0;
      DAT_10025660 = (HWND)0x0;
      return;
    }
    EnableWindow(DAT_10024f00,1);
    DestroyWindow(DAT_10025660);
  }
  else {
    (*DAT_10024ed8)(2,0,&DAT_10025720,0,0,0);
  }
  UpdateScreen(0);
  DAT_10025660 = (HWND)0x0;
  return;
}


