
/* ==== FUN_004afd56 @ 004afd56 ==== 
 * signature: int __stdcall FUN_004afd56(int param_1, int * param_2)
 * body: 004afd56-004afd92
 */

int FUN_004afd56(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*param_2 + 4))(param_2);
  iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,8,&param_2,4,s_ImportSound_Stream_0052b09c);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = iVar2;
  }
  return iVar3;
}


