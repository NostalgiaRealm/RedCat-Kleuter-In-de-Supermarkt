
/* ==== FUN_0048e94e @ 0048e94e ==== 
 * signature: undefined __stdcall FUN_0048e94e(uint * param_1, char param_2, int * param_3, uint param_4, uint param_5)
 * body: 0048e94e-0048e993
 */

void FUN_0048e94e(uint *param_1,char param_2,int *param_3,uint param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  undefined2 local_8 [2];
  
  if (param_2 == '\0') {
    iVar2 = FUN_0049b226(param_1,(short)param_4);
    param_3[1] = iVar2;
  }
  else {
    bVar1 = FUN_004827d7(param_3,(int *)local_8);
    if (bVar1) {
      FUN_0049b24f(param_1,local_8[0],param_4,param_5);
    }
  }
  return;
}


