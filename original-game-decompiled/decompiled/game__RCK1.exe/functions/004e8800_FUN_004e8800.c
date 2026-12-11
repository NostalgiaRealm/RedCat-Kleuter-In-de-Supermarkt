
/* ==== FUN_004e8800 @ 004e8800 ==== 
 * signature: int __stdcall FUN_004e8800(int * param_1, int param_2, int param_3, short param_4, short param_5)
 * body: 004e8800-004e8869
 */

int FUN_004e8800(int *param_1,int param_2,int param_3,short param_4,short param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = FUN_004e87b6(param_1);
  if (iVar1 != 0) {
    iVar4 = 1;
    piVar2 = (int *)FUN_0045a023(param_1,1);
    if (0 < iVar1) {
      do {
        piVar2 = piVar2 + 1;
        piVar3 = (int *)FUN_0045a023(param_1,*piVar2);
        if ((((*piVar3 <= param_3) && (param_2 <= piVar3[1])) && (piVar3[4] <= (int)param_4)) &&
           ((int)param_5 <= piVar3[4])) {
          return iVar4;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 <= iVar1);
    }
  }
  return 0;
}


