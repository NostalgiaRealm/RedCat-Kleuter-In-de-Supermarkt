
/* ==== FUN_004db3cb @ 004db3cb ==== 
 * signature: undefined __stdcall FUN_004db3cb(HDC param_1)
 * body: 004db3cb-004db3f2
 */

void FUN_004db3cb(HDC param_1)

{
  *(HDC *)(DAT_0052bef4 + 10) = param_1;
  if (DAT_0052bcac == 0) {
    FUN_004d228b();
  }
  SetTextAlign(param_1,0x18);
  return;
}


