
/* ==== FUN_004c2e83 @ 004c2e83 ==== 
 * signature: undefined __stdcall FUN_004c2e83(void)
 * body: 004c2e83-004c2eb8
 */

void FUN_004c2e83(void)

{
  EnableWindow(DAT_00538554,1);
  if (DAT_00537d70 != (HWND)0x0) {
    ShowWindow(DAT_00537d70,0);
    DestroyWindow(DAT_00537d70);
    DAT_00537d70 = (HWND)0x0;
  }
  return;
}


