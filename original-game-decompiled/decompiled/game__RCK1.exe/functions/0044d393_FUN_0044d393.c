
/* ==== FUN_0044d393 @ 0044d393 ==== 
 * signature: int __stdcall FUN_0044d393(int * param_1, int param_2)
 * body: 0044d393-0044d3be
 */

int FUN_0044d393(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  iVar1 = *(int *)(*param_1 + 8);
  if (0 < iVar1) {
    piVar3 = (int *)(*param_1 + 0x14);
    do {
      if (*piVar3 == param_2) {
        return iVar2 + 1;
      }
      piVar3 = (int *)((int)piVar3 + 0x2a);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return 0;
}


