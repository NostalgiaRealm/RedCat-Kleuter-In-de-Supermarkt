
/* ==== FUN_00452cf2 @ 00452cf2 ==== 
 * signature: int __stdcall FUN_00452cf2(int param_1)
 * body: 00452cf2-00452d2e
 */

int FUN_00452cf2(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    FUN_00452dca();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_005290fc = DAT_005290fc + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}


