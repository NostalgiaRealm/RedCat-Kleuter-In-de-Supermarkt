
/* ==== FUN_00428404 @ 00428404 ==== 
 * signature: undefined __stdcall FUN_00428404(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00428404-0042842d
 */

void FUN_00428404(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = FUN_004e07f7(*(int *)(param_1 + 0xe),param_4);
  if ((short)uVar1 == 0) {
    FUN_004e07cc(*(int *)(param_1 + 0xe),param_2,param_3);
  }
  return;
}


