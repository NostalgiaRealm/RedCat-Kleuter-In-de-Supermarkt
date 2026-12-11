
/* ==== FUN_00456c15 @ 00456c15 ==== 
 * signature: uint __stdcall FUN_00456c15(short param_1, int * param_2)
 * body: 00456c15-00456c37
 */

uint FUN_00456c15(short param_1,int *param_2)

{
  *param_2 = 0;
  FUN_0048d978(param_1,param_2);
  return -(uint)(*param_2 == 0) & 0x80040001;
}


