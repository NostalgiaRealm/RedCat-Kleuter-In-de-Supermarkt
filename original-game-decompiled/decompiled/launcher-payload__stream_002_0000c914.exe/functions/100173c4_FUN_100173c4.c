
/* ==== FUN_100173c4 @ 100173c4 ==== 
 * signature: uint __stdcall FUN_100173c4(void)
 * body: 100173c4-100173df
 */

uint FUN_100173c4(void)

{
  BOOL BVar1;
  
  if (DAT_10024f00 == (HWND)0x0) {
    return 0;
  }
  BVar1 = IsWindowVisible(DAT_10024f00);
  return -(uint)(BVar1 != 0) & (uint)DAT_10024f00;
}


