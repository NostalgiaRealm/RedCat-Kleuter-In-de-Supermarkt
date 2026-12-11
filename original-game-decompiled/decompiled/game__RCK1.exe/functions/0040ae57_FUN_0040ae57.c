
/* ==== FUN_0040ae57 @ 0040ae57 ==== 
 * signature: undefined __stdcall FUN_0040ae57(int param_1, short param_2)
 * body: 0040ae57-0040ae71
 */

void FUN_0040ae57(int param_1,short param_2)

{
  int iVar1;
  
  iVar1 = FUN_0040adfb(param_2);
  *(short *)(param_1 + 0xe) = param_2;
  *(int *)(param_1 + 4) = iVar1;
  return;
}


