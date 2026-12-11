
/* ==== FUN_004b59bc @ 004b59bc ==== 
 * signature: uint __stdcall FUN_004b59bc(int * param_1)
 * body: 004b59bc-004b5a02
 */

uint FUN_004b59bc(int *param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x2c))(param_1);
  if (param_1[0xf] != 0) {
    FUN_004b6385((int)param_1);
  }
  if (param_1[6] != -1) {
    FUN_004b60b4((int)param_1);
  }
  FUN_004e0526(*(int **)(param_1[1] + 0x1c),param_1 + 9);
  return (uVar1 == 0) - 1 & uVar1;
}


