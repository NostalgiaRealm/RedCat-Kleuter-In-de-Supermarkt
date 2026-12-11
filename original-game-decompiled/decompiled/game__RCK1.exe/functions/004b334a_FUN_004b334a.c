
/* ==== FUN_004b334a @ 004b334a ==== 
 * signature: undefined __stdcall FUN_004b334a(undefined4 * param_1)
 * body: 004b334a-004b339a
 */

void FUN_004b334a(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  
  sVar4 = 1;
  if (0 < *(short *)(*(int *)*param_1 + 8)) {
    do {
      iVar2 = sVar4 * 0x18 + -4 + *(int *)*param_1;
      if (*(int *)(iVar2 + 8) < 1) {
        piVar1 = param_1 + 0x11;
        if (*piVar1 == 0) {
          *piVar1 = 0x3ff;
        }
        iVar3 = *piVar1;
        *piVar1 = iVar3 + 1;
        *(int *)(iVar2 + 8) = iVar3 + 1;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 <= *(short *)(*(int *)*param_1 + 8));
  }
  return;
}


