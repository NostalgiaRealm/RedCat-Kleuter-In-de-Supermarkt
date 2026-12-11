
/* ==== FUN_004f0d12 @ 004f0d12 ==== 
 * signature: undefined __stdcall FUN_004f0d12(int * param_1, int param_2, short param_3, short * param_4, short * param_5, short * param_6)
 * body: 004f0d12-004f0d57
 */

void FUN_004f0d12(int *param_1,int param_2,short param_3,short *param_4,short *param_5,
                 short *param_6)

{
  short sVar1;
  
  if ((*param_5 <= param_3) || (param_3 < *param_4)) {
    sVar1 = FUN_0046c136(param_1,param_3,param_4,param_5);
    *param_6 = sVar1;
  }
  FUN_0046c05f(param_2,(int)param_3,*param_6);
  return;
}


