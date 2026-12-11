
/* ==== FUN_004e847d @ 004e847d ==== 
 * signature: undefined __stdcall FUN_004e847d(int * param_1, char param_2)
 * body: 004e847d-004e84c3
 */

void FUN_004e847d(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == '\0') {
    piVar1 = (int *)FUN_0045a023(param_1,1);
    iVar2 = FUN_0050489d(*piVar1);
    *piVar1 = iVar2;
    if (0 < iVar2) {
      do {
        piVar1 = piVar1 + 1;
        iVar3 = FUN_0050489d(*piVar1);
        *piVar1 = iVar3;
        FUN_004e8b0e(param_1,iVar3);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return;
}


