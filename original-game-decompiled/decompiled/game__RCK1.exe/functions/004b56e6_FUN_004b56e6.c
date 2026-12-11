
/* ==== FUN_004b56e6 @ 004b56e6 ==== 
 * signature: int __stdcall FUN_004b56e6(int * param_1)
 * body: 004b56e6-004b5722
 */

int FUN_004b56e6(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    FUN_004b5895(param_1);
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_005290fc = DAT_005290fc + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}


