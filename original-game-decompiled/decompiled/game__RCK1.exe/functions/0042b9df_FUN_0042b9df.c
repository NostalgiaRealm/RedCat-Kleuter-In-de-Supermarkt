
/* ==== FUN_0042b9df @ 0042b9df ==== 
 * signature: undefined __stdcall FUN_0042b9df(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 0042b9df-0042ba30
 */

void FUN_0042b9df(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  short sVar3;
  
  *param_3 = 0;
  piVar1 = *(int **)(param_2 + 0x8c);
  do {
    piVar2 = piVar1;
    if (piVar2 == (int *)0x0) {
      return;
    }
    piVar1 = *(int **)*piVar2;
    sVar3 = FUN_0042befc(piVar2,param_1);
  } while (sVar3 == 0);
  *param_3 = piVar2;
  if (DAT_005287ec == param_2) {
    DAT_005287f8 = sVar3;
    DAT_005287fc = piVar2;
  }
  return;
}


