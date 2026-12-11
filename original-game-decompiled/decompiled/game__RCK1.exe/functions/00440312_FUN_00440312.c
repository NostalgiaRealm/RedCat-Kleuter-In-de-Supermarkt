
/* ==== FUN_00440312 @ 00440312 ==== 
 * signature: undefined __stdcall FUN_00440312(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 00440312-00440369
 */

void FUN_00440312(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  if ((DAT_00528f10 != 0) &&
     ((((param_2 == 0x100 || (param_2 == 0x101)) || (param_2 == 0x104)) || (param_2 == 0x105)))) {
    FUN_0043fef2(0,param_3,param_4);
  }
  FUN_004400c4(DAT_0053846c,param_1,param_2,param_3,param_4);
  return;
}


