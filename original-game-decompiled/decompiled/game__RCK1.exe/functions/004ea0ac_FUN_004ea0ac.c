
/* ==== FUN_004ea0ac @ 004ea0ac ==== 
 * signature: undefined __stdcall FUN_004ea0ac(int param_1, undefined4 param_2)
 * body: 004ea0ac-004ea0c8
 */

void FUN_004ea0ac(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 6);
  while (iVar1 != 0) {
    param_1 = *(int *)(param_1 + 6);
    iVar1 = *(int *)(param_1 + 6);
  }
  *(undefined4 *)(param_1 + 6) = param_2;
  return;
}


