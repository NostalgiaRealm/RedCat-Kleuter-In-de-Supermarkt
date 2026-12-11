
/* ==== FUN_0045d6c9 @ 0045d6c9 ==== 
 * signature: undefined __stdcall FUN_0045d6c9(undefined4 * param_1)
 * body: 0045d6c9-0045d6f4
 */

void FUN_0045d6c9(undefined4 *param_1)

{
  short sVar1;
  short sVar2;
  
  sVar1 = 1;
  if (0 < *(short *)(*(int *)*param_1 + 8)) {
    do {
      sVar2 = sVar1 + 1;
      FUN_004174a8(param_1,sVar1);
      sVar1 = sVar2;
    } while (sVar2 <= *(short *)(*(int *)*param_1 + 8));
  }
  return;
}


