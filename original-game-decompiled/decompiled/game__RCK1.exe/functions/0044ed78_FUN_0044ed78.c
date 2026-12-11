
/* ==== FUN_0044ed78 @ 0044ed78 ==== 
 * signature: undefined __stdcall FUN_0044ed78(int * param_1, int param_2)
 * body: 0044ed78-0044ed99
 */

void FUN_0044ed78(int *param_1,int param_2)

{
  int *piVar1;
  
  for (piVar1 = *(int **)(*param_1 + 0x14); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
    if (param_2 <= *piVar1) {
      *piVar1 = *piVar1 + -1;
    }
  }
  return;
}


