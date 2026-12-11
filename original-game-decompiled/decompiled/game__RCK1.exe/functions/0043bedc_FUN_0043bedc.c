
/* ==== FUN_0043bedc @ 0043bedc ==== 
 * signature: undefined __stdcall FUN_0043bedc(int * param_1, short param_2)
 * body: 0043bedc-0043bf66
 */

void FUN_0043bedc(int *param_1,short param_2)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  FUN_0043b182((int)param_1);
  if ((*(uint **)((int)param_1 + 0x551a) != (uint *)0x0) && (1 < param_2)) {
    FUN_004ee33c((int)param_1,*(uint **)((int)param_1 + 0x551a),param_2 + -1);
  }
  sVar1 = *(short *)((int)param_1 + 0x5f1a);
  while ((int)sVar1 < param_2 + -1) {
    FUN_0043be5e(param_1);
    sVar1 = *(short *)((int)param_1 + 0x5f1a);
  }
  piVar3 = param_1 + 6;
  piVar4 = param_1 + 0x3ea;
  for (iVar2 = 0x2f4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  piVar3 = param_1 + 0x3ea;
  piVar4 = param_1 + 0x7ce;
  for (iVar2 = 0x3e4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  *(byte *)((int)param_1 + 0x2ee5) = *(byte *)((int)param_1 + 0x2ee5) & 0x3b;
  if (0 < param_2) {
    FUN_0043bc1f(param_1,0);
  }
  return;
}


