
/* ==== FUN_004402d9 @ 004402d9 ==== 
 * signature: LRESULT __stdcall FUN_004402d9(HWND param_1, uint param_2, WPARAM param_3, uint param_4)
 * body: 004402d9-00440311
 */

LRESULT FUN_004402d9(HWND param_1,uint param_2,WPARAM param_3,uint param_4)

{
  int iVar1;
  LRESULT LVar2;
  
  iVar1 = FUN_00440250(param_1,param_2,param_3,param_4);
  LVar2 = 0;
  if (iVar1 == 0) {
    LVar2 = FUN_004400c4(DAT_00538468,param_1,param_2,param_3,param_4);
  }
  return LVar2;
}


