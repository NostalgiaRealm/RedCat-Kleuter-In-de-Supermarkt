
/* ==== FUN_00466ae5 @ 00466ae5 ==== 
 * signature: int * __stdcall FUN_00466ae5(int * param_1)
 * body: 00466ae5-00466b63
 */

int * FUN_00466ae5(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar2 = param_1 + 2;
  if (*piVar2 < 0) {
    *piVar2 = 0;
  }
  if (param_1[3] < *piVar2) {
    *piVar2 = param_1[3];
  }
  uVar1 = FUN_004669c8(param_1,*piVar2);
  piVar2 = (int *)FUN_0050471d(uVar1,3);
  if (piVar2 != (int *)0x0) {
    piVar5 = (int *)*piVar2;
    piVar4 = param_1;
    for (iVar3 = 0xb; piVar5 = piVar5 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
    }
    *(undefined4 *)*piVar2 = 2;
    *(int *)(*piVar2 + 0x50) = *param_1;
    iVar3 = *piVar2;
    *(int *)(iVar3 + 0x54) = *(int *)(iVar3 + 0x24) * 4 + *(int *)(iVar3 + 0x50);
    iVar3 = *piVar2;
    *(int *)(iVar3 + 0x58) = *(int *)(iVar3 + 0x14) + *(int *)(iVar3 + 0x18);
    *(undefined4 *)(*piVar2 + 0x5c) = 0;
    FUN_00466b64(piVar2);
  }
  return piVar2;
}


