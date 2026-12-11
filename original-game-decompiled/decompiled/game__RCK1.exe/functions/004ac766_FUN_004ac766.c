
/* ==== FUN_004ac766 @ 004ac766 ==== 
 * signature: int __stdcall FUN_004ac766(int * param_1, int * param_2)
 * body: 004ac766-004ac794
 */

int FUN_004ac766(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_00524710,param_2);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 4))(param_1);
    *(int **)(*param_2 + 0xc) = param_1;
  }
  return iVar1;
}


