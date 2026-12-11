
/* ==== FUN_004e0bd2 @ 004e0bd2 ==== 
 * signature: undefined __stdcall FUN_004e0bd2(int param_1)
 * body: 004e0bd2-004e0c08
 */

void FUN_004e0bd2(int param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    FUN_004e059b(0x80040006);
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x118) + 0x48))(*(int **)(param_1 + 0x118));
    if (uVar1 == 0) {
      FUN_004e0a5a(param_1);
    }
    else {
      FUN_004e059b(uVar1);
    }
  }
  return;
}


