
/* ==== FUN_00427689 @ 00427689 ==== 
 * signature: int __stdcall FUN_00427689(int param_1, int param_2, int param_3)
 * body: 00427689-004276d4
 */

int FUN_00427689(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  FUN_00426567(param_1);
  iVar2 = param_3 + 1;
  if (iVar2 < *(int *)(*(int *)(param_1 + 0x16) + 8)) {
    do {
      piVar1 = (int *)FUN_0042645d(param_1,iVar2);
      if (((param_2 == 0) && ((*(byte *)(piVar1 + 3) & 4) == 0)) || (*piVar1 == param_2))
      goto LAB_004276c7;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(int *)(param_1 + 0x16) + 8));
  }
  iVar2 = 0;
LAB_004276c7:
  FUN_0042658d(param_1);
  return iVar2;
}


