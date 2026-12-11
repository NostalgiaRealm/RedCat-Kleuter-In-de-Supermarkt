
/* ==== FUN_004b4304 @ 004b4304 ==== 
 * signature: undefined __stdcall FUN_004b4304(int param_1)
 * body: 004b4304-004b4331
 */

void FUN_004b4304(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((param_1 != 0) && (*(uint **)(param_1 + 4) != (uint *)0x0)) {
    piVar2 = (int *)(param_1 + 0x146);
    iVar1 = *piVar2;
    *piVar2 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      *piVar2 = 0;
      FUN_005050d2(*(uint **)(param_1 + 4));
    }
  }
  return;
}


