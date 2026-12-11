
/* ==== FUN_0043c095 @ 0043c095 ==== 
 * signature: undefined __stdcall FUN_0043c095(int param_1)
 * body: 0043c095-0043c0cf
 */

void FUN_0043c095(int param_1)

{
  short *psVar1;
  int *piVar2;
  int iVar3;
  
  psVar1 = (short *)(&DAT_00528ac8 + param_1 * 2);
  if (*psVar1 < 1) {
    piVar2 = &DAT_00528ab8 + param_1;
    if (*piVar2 == 0) {
      iVar3 = FUN_0043c10b();
      *piVar2 = iVar3;
    }
    iVar3 = *piVar2;
  }
  else {
    iVar3 = FUN_0043c10b();
  }
  if (iVar3 != 0) {
    *psVar1 = *psVar1 + 1;
  }
  return;
}


