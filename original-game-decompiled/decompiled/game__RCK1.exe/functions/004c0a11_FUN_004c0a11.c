
/* ==== FUN_004c0a11 @ 004c0a11 ==== 
 * signature: undefined __stdcall FUN_004c0a11(short * param_1, short * param_2)
 * body: 004c0a11-004c0a70
 */

void FUN_004c0a11(short *param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  
  sVar3 = param_1[1];
  sVar2 = (short)((((int)param_2[1] + (int)param_2[3]) - (int)(short)(param_1[3] - sVar3)) / 2);
  param_1[1] = sVar2;
  sVar1 = *param_1;
  param_1[3] = sVar2 + (param_1[3] - sVar3);
  sVar3 = (short)((((int)param_2[2] + *param_2 * 2) - (int)(short)(param_1[2] - sVar1)) / 3);
  *param_1 = sVar3;
  param_1[2] = sVar3 + (param_1[2] - sVar1);
  return;
}


