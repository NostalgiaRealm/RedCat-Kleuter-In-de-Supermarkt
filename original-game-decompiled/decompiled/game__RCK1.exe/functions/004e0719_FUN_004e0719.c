
/* ==== FUN_004e0719 @ 004e0719 ==== 
 * signature: undefined __stdcall FUN_004e0719(uint param_1)
 * body: 004e0719-004e074a
 */

void FUN_004e0719(uint param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + 0x118);
    FUN_004e0b15(param_1);
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x118) = 0;
    FUN_00505024(param_1);
  }
  return;
}


