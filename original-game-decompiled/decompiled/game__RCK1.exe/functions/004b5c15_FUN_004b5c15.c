
/* ==== FUN_004b5c15 @ 004b5c15 ==== 
 * signature: int __stdcall FUN_004b5c15(int * param_1, int param_2, int param_3)
 * body: 004b5c15-004b5c60
 */

int FUN_004b5c15(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int local_8;
  
  if (param_3 == 1) {
    param_2 = param_2 + param_1[7];
  }
  else if (param_3 == 2) {
    iVar1 = (**(code **)(*param_1 + 0x28))(param_1,&local_8);
    if (iVar1 != 0) {
      return iVar1;
    }
    param_2 = local_8 - param_2;
  }
  param_1[7] = param_2;
  return 0;
}


