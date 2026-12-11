
/* ==== FUN_00509520 @ 00509520 ==== 
 * signature: int __stdcall FUN_00509520(int param_1)
 * body: 00509520-00509553
 */

int FUN_00509520(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc) + -1;
  *(int *)(param_1 + 0xc) = iVar2;
  if (iVar2 == 0) {
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0xc);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
    }
  }
  return iVar2;
}


