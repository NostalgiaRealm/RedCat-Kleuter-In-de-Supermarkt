
/* ==== FUN_004b3429 @ 004b3429 ==== 
 * signature: int __stdcall FUN_004b3429(int * param_1, undefined4 * param_2)
 * body: 004b3429-004b346c
 */

int FUN_004b3429(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*param_1 != 0) {
    FUN_004b3335(param_1);
    iVar1 = FUN_004fd404((uint *)*param_1,param_2);
    if (iVar1 == 0) {
      iVar2 = (int)DAT_0052c568;
    }
    FUN_004b3320(param_1);
    if ((int)param_2[2] < 1) {
      FUN_004b334a(param_1);
    }
  }
  return iVar2;
}


