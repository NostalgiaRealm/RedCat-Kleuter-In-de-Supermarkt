
/* ==== FUN_004252d8 @ 004252d8 ==== 
 * signature: undefined __stdcall FUN_004252d8(int param_1, int param_2, int param_3, int param_4)
 * body: 004252d8-0042530d
 */

void FUN_004252d8(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  
  FUN_0042528f(param_1,param_3,param_4);
  piVar1 = (int *)(*(int *)(param_1 + 0x16) + 0x10);
  if (*piVar1 == param_4) {
    *piVar1 = param_3;
  }
  else {
    FUN_0042528f(param_1,param_2,param_3);
  }
  return;
}


