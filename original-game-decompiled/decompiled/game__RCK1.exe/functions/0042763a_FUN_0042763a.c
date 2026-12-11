
/* ==== FUN_0042763a @ 0042763a ==== 
 * signature: int __stdcall FUN_0042763a(int param_1, int param_2)
 * body: 0042763a-00427688
 */

int FUN_0042763a(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 3;
  FUN_00426567(param_1);
  if (3 < *(int *)(*(int *)(param_1 + 0x16) + 8)) {
    do {
      piVar1 = (int *)FUN_0042645d(param_1,iVar2);
      if (((param_2 == 0) && ((*(byte *)(piVar1 + 3) & 4) == 0)) || (*piVar1 == param_2))
      goto LAB_0042767b;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(int *)(param_1 + 0x16) + 8));
  }
  iVar2 = -1;
LAB_0042767b:
  FUN_0042658d(param_1);
  return iVar2;
}


