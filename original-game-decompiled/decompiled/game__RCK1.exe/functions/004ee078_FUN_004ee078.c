
/* ==== FUN_004ee078 @ 004ee078 ==== 
 * signature: int __stdcall FUN_004ee078(int * param_1, int param_2)
 * body: 004ee078-004ee0a3
 */

int FUN_004ee078(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  iVar1 = *(int *)(*param_1 + 8);
  if (0 < iVar1) {
    piVar3 = (int *)(*param_1 + 0x20);
    do {
      if (*piVar3 == param_2) {
        return iVar2;
      }
      piVar3 = piVar3 + 2;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return -1;
}


