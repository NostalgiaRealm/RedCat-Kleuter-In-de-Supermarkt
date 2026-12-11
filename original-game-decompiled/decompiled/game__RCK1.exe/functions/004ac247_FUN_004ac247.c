
/* ==== FUN_004ac247 @ 004ac247 ==== 
 * signature: bool __stdcall FUN_004ac247(undefined2 param_1, short * param_2)
 * body: 004ac247-004ac2a2
 */

bool FUN_004ac247(undefined2 param_1,short *param_2)

{
  short extraout_AX;
  INT_PTR IVar1;
  
  DAT_00537f60 = param_1;
  DAT_0052915c = 1;
  IVar1 = DialogBoxParamA(DAT_0053877c,(LPCSTR)0x1004,DAT_00538554,FUN_004ac2a3,0);
  extraout_AX = (short)IVar1;
  DAT_00537f60 = 0;
  DAT_0052915c = 0;
  if (extraout_AX != -1) {
    *param_2 = extraout_AX;
  }
  return extraout_AX != -1;
}


