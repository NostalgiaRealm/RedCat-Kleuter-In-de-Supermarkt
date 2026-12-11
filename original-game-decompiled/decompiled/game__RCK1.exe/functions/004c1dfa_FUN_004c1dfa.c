
/* ==== FUN_004c1dfa @ 004c1dfa ==== 
 * signature: undefined __stdcall FUN_004c1dfa(void)
 * body: 004c1dfa-004c1e1e
 */

void FUN_004c1dfa(void)

{
  HWND pHVar1;
  
  if (DAT_00537d70 != (HWND)0x0) {
    BringWindowToTop(DAT_00537d70);
    pHVar1 = GetDlgItem(DAT_00537d70,2);
    FUN_004637c8(pHVar1);
  }
  return;
}


