
/* ==== FUN_004265ad @ 004265ad ==== 
 * signature: short __stdcall FUN_004265ad(int param_1)
 * body: 004265ad-004265ef
 */

short FUN_004265ad(int param_1)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  
  iVar3 = 3;
  piVar1 = (int *)(param_1 + 0x16);
  if (3 < *(int *)(*piVar1 + 8)) {
    do {
      sVar2 = FUN_00426edb(param_1,iVar3);
      if (sVar2 != 0) {
        return sVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(*piVar1 + 8));
  }
  sVar2 = 0;
  if (1 < *(int *)(*piVar1 + 8)) {
    sVar2 = FUN_00426edb(param_1,1);
  }
  return sVar2;
}


