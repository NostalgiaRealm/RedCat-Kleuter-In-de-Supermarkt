
/* ==== FUN_0040d2d8 @ 0040d2d8 ==== 
 * signature: undefined __stdcall FUN_0040d2d8(void)
 * body: 0040d2d8-0040d311
 */

void FUN_0040d2d8(void)

{
  FUN_0046b1e4();
  if (DAT_0052e078 != (HWND)0x0) {
    ChangeClipboardChain(DAT_00538554,DAT_0052e078);
    DAT_0052e078 = (HWND)0x0;
  }
  FUN_0045fa77();
  FUN_0046b7d6();
  FUN_0040c55d();
  FUN_0040d170();
  return;
}


