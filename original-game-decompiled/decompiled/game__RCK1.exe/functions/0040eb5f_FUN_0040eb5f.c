
/* ==== FUN_0040eb5f @ 0040eb5f ==== 
 * signature: undefined __stdcall FUN_0040eb5f(HWND param_1, UINT param_2, WPARAM param_3, LPRECT param_4)
 * body: 0040eb5f-0040eb95
 */

void FUN_0040eb5f(HWND param_1,UINT param_2,WPARAM param_3,LPRECT param_4)

{
  if (DAT_00528958 == 0) {
    FUN_0040e467(param_1,param_2,param_3,param_4,1);
  }
  else {
    DefDlgProcA(param_1,param_2,param_3,(LPARAM)param_4);
  }
  return;
}


