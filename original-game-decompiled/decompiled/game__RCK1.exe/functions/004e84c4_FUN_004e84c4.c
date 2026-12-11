
/* ==== FUN_004e84c4 @ 004e84c4 ==== 
 * signature: undefined __stdcall FUN_004e84c4(int * param_1)
 * body: 004e84c4-004e8503
 */

void FUN_004e84c4(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_0045a023(param_1,1);
  iVar3 = *piVar1;
  iVar2 = FUN_0050489d(iVar3);
  *piVar1 = iVar2;
  if (0 < iVar3) {
    do {
      piVar1 = piVar1 + 1;
      FUN_004e8c3d(param_1,*piVar1);
      iVar2 = FUN_0050489d(*piVar1);
      *piVar1 = iVar2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


