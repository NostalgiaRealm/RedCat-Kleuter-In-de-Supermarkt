
/* ==== FUN_004d2397 @ 004d2397 ==== 
 * signature: undefined __stdcall FUN_004d2397(void)
 * body: 004d2397-004d2404
 */

void FUN_004d2397(void)

{
  if (DAT_0052bca8 != 0) {
    FUN_004d1ebc(&DAT_0052bca8);
  }
  if (DAT_0052bcac != (HGLOBAL)0x0) {
    if (DAT_0052bcb0 != 0) {
      GlobalUnlock(DAT_0052bcac);
      DAT_0052bcb0 = 0;
    }
    FUN_004a95e3(DAT_0052bcac);
    DAT_0052bcac = (HGLOBAL)0x0;
  }
  if (DAT_0052bcb8 != (HGLOBAL)0x0) {
    GlobalUnlock(DAT_0052bcb8);
    FUN_004a95e3(DAT_0052bcb8);
    DAT_0052bcb8 = (HGLOBAL)0x0;
  }
  return;
}


