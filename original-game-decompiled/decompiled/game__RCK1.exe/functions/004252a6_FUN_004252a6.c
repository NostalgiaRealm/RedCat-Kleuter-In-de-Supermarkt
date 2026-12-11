
/* ==== FUN_004252a6 @ 004252a6 ==== 
 * signature: undefined __stdcall FUN_004252a6(int param_1, int param_2, int param_3)
 * body: 004252a6-004252d7
 */

void FUN_004252a6(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_2 == -1) {
    uVar1 = FUN_00425268(param_1,param_3);
    *(undefined4 *)(*(int *)(param_1 + 0x16) + 0x10) = uVar1;
  }
  else {
    uVar1 = FUN_00425268(param_1,param_3);
    FUN_0042528f(param_1,param_2,uVar1);
  }
  return;
}


