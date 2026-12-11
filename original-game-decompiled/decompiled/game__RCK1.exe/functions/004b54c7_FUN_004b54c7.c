
/* ==== FUN_004b54c7 @ 004b54c7 ==== 
 * signature: int __stdcall FUN_004b54c7(int param_1, int * param_2)
 * body: 004b54c7-004b550c
 */

int FUN_004b54c7(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_005252b0,&DAT_005252a0,param_2);
  if (iVar2 == 0) {
    FUN_004bbd51(*(int **)(*(int *)(*param_2 + 4) + 0x102c));
  }
  else {
    *param_2 = 0;
  }
  return iVar2;
}


