
/* ==== FUN_00440511 @ 00440511 ==== 
 * signature: undefined __stdcall FUN_00440511(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 00440511-0044053d
 */

void FUN_00440511(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  if (param_2 == 0x14) {
    CallWindowProcA(DAT_00538464,param_1,0x14,param_3,param_4);
  }
  else {
    FUN_004400c4(DAT_00538464,param_1,param_2,param_3,param_4);
  }
  return;
}


