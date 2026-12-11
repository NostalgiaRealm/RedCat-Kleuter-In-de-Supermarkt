
/* ==== FUN_0045a000 @ 0045a000 ==== 
 * signature: int __stdcall FUN_0045a000(int * param_1, int param_2)
 * body: 0045a000-0045a022
 */

int FUN_0045a000(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(*(int *)(*param_1 + 8) + *param_1);
  iVar1 = 0;
  if (param_2 < *piVar2) {
    iVar1 = piVar2[param_2 + 4] - piVar2[param_2 + 3];
  }
  return iVar1;
}


