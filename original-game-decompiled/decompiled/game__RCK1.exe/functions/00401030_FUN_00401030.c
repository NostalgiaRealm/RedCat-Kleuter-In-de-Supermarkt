
/* ==== FUN_00401030 @ 00401030 ==== 
 * signature: int __stdcall FUN_00401030(undefined4 * param_1)
 * body: 00401030-004010ab
 */

int FUN_00401030(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[3] + -1;
  param_1[3] = iVar3;
  if (iVar3 == 0) {
    param_1[0xe] = 0;
    iVar2 = FUN_004011a0((int)param_1);
    if (iVar2 == 0) {
      FUN_004011e0((int)param_1);
    }
    if (param_1[5] != 0) {
      FUN_00506050(param_1[2],param_1 + 5);
    }
    piVar1 = (int *)param_1[0xf];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      param_1[0xf] = 0;
    }
    FUN_00505f20(param_1);
    (**(code **)(**(int **)(param_1[2] + 0xc) + 0x10))(*(int **)(param_1[2] + 0xc),param_1[0xd]);
    (**(code **)(**(int **)(param_1[2] + 0xc) + 0x10))(*(int **)(param_1[2] + 0xc),param_1);
  }
  return iVar3;
}


