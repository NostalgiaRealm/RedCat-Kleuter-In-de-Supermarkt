
/* ==== FUN_004e7911 @ 004e7911 ==== 
 * signature: undefined __stdcall FUN_004e7911(int * param_1)
 * body: 004e7911-004e793c
 */

void FUN_004e7911(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = *(undefined4 *)(*param_1 + 0x5f8e);
    *(undefined4 *)(*param_1 + 0x5f8e) = 1;
    FUN_004e79f1(param_1);
    *(undefined4 *)(*param_1 + 0x5f8e) = uVar1;
  }
  return;
}


