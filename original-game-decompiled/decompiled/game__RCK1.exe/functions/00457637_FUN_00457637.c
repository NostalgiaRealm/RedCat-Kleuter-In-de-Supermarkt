
/* ==== FUN_00457637 @ 00457637 ==== 
 * signature: INT_PTR __stdcall FUN_00457637(HINSTANCE param_1, LPCSTR param_2, DLGPROC param_3)
 * body: 00457637-0045766d
 */

INT_PTR FUN_00457637(HINSTANCE param_1,LPCSTR param_2,DLGPROC param_3)

{
  INT_PTR IVar1;
  
  FUN_004359ed();
  FUN_0040ec31();
  IVar1 = DialogBoxParamA(param_1,param_2,DAT_00538554,param_3,0);
  FUN_0040ec39();
  FUN_004359ed();
  return IVar1;
}


