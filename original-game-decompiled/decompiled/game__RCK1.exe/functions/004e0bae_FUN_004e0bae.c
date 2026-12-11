
/* ==== FUN_004e0bae @ 004e0bae ==== 
 * signature: undefined __stdcall FUN_004e0bae(int param_1)
 * body: 004e0bae-004e0bd1
 */

void FUN_004e0bae(int param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80040006;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x118) + 0x4c))(*(int **)(param_1 + 0x118));
  }
  FUN_004e059b(uVar1);
  return;
}


