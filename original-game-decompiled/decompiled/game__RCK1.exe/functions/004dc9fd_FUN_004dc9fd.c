
/* ==== FUN_004dc9fd @ 004dc9fd ==== 
 * signature: int __stdcall FUN_004dc9fd(int param_1)
 * body: 004dc9fd-004dca2b
 */

int FUN_004dc9fd(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < DAT_005369a0) {
    piVar2 = &DAT_005369a8;
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 3;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_005369a0);
    if (iVar1 < DAT_005369a0) {
      return iVar1;
    }
  }
  return -1;
}


