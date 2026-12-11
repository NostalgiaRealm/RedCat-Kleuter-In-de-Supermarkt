
/* ==== FUN_0045766e @ 0045766e ==== 
 * signature: INT_PTR __stdcall FUN_0045766e(HINSTANCE param_1, LPCSTR param_2, DLGPROC param_3, LPARAM param_4)
 * body: 0045766e-004576a6
 */

INT_PTR FUN_0045766e(HINSTANCE param_1,LPCSTR param_2,DLGPROC param_3,LPARAM param_4)

{
  INT_PTR IVar1;
  
  FUN_004359ed();
  FUN_0040ec31();
  IVar1 = DialogBoxParamA(param_1,param_2,DAT_00538554,param_3,param_4);
  FUN_0040ec39();
  FUN_004359ed();
  return IVar1;
}


