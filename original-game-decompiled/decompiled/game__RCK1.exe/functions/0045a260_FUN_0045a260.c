
/* ==== FUN_0045a260 @ 0045a260 ==== 
 * signature: undefined __stdcall FUN_0045a260(int * param_1, char param_2, int * param_3)
 * body: 0045a260-0045a289
 */

void FUN_0045a260(int *param_1,char param_2,int *param_3)

{
  short sVar1;
  
  sVar1 = FUN_004e0921(param_1,param_3);
  if (sVar1 == 0) {
    FUN_004e0b56(*param_3,param_2);
    FUN_004e0a5a(*param_3);
  }
  return;
}


