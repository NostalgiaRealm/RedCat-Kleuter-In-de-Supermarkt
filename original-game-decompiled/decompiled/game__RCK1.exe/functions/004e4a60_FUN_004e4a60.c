
/* ==== FUN_004e4a60 @ 004e4a60 ==== 
 * signature: undefined __stdcall FUN_004e4a60(short param_1, short * param_2)
 * body: 004e4a60-004e4a84
 */

void FUN_004e4a60(short param_1,short *param_2)

{
  short sVar1;
  
  if (0 < param_1) {
    sVar1 = param_1 + -1;
    if (param_2[1] < sVar1) {
      param_2[1] = sVar1;
    }
    if (*param_2 < sVar1) {
      *param_2 = sVar1;
    }
  }
  return;
}


