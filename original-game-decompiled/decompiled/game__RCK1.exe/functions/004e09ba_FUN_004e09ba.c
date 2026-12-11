
/* ==== FUN_004e09ba @ 004e09ba ==== 
 * signature: undefined __stdcall FUN_004e09ba(int param_1, undefined4 param_2)
 * body: 004e09ba-004e09e8
 */

void FUN_004e09ba(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = *(int **)(param_1 + 0x11c);
  if (piVar1 == (int *)0x0) {
    uVar2 = (**(code **)(**(int **)(param_1 + 0x118) + 0x1c))(*(int **)(param_1 + 0x118),param_2);
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x28))(piVar1);
  }
  FUN_004e059b(uVar2);
  return;
}


