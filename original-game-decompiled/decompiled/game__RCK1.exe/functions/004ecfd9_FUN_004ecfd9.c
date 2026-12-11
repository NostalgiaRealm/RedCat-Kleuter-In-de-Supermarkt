
/* ==== FUN_004ecfd9 @ 004ecfd9 ==== 
 * signature: undefined __stdcall FUN_004ecfd9(int param_1)
 * body: 004ecfd9-004ed007
 */

void FUN_004ecfd9(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = 0;
    piVar1 = &DAT_005372f8;
    do {
      if (*piVar1 == param_1) {
        (&DAT_005372fc)[iVar2 * 2] = 0;
        return;
      }
      piVar1 = piVar1 + 2;
      iVar2 = iVar2 + 1;
    } while (piVar1 < &DAT_00537318);
  }
  return;
}


