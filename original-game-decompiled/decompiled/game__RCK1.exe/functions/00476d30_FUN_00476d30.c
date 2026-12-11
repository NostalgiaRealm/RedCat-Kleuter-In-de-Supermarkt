
/* ==== FUN_00476d30 @ 00476d30 ==== 
 * signature: undefined __stdcall FUN_00476d30(int * param_1, int * param_2)
 * body: 00476d30-00476d58
 */

void FUN_00476d30(int *param_1,int *param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_00510900(*(uint *)*param_1,((uint *)*param_1)[1],*(uint *)*param_2,
                                ((uint *)*param_2)[1]);
  param_2 = SUB84((double)fVar1,0);
  FUN_00482e30(param_2,(int)((ulonglong)(double)fVar1 >> 0x20));
  return;
}


