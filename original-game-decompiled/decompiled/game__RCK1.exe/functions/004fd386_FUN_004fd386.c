
/* ==== FUN_004fd386 @ 004fd386 ==== 
 * signature: undefined4 __stdcall FUN_004fd386(uint * param_1, int param_2)
 * body: 004fd386-004fd403
 */

undefined4 FUN_004fd386(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = param_2 + 1;
  uVar1 = *param_1;
  iVar2 = *(int *)(uVar1 + 0xc);
  if (iVar2 < iVar5) {
    if (iVar2 < 2) {
      iVar2 = 2;
    }
    iVar2 = (iVar2 >> 1) + iVar5;
    if (iVar2 < iVar5) {
      iVar2 = iVar5;
    }
    puVar3 = FUN_0050503c(param_1,(int)*(short *)(uVar1 + 0x10) + *(short *)(uVar1 + 0x12) * iVar2);
    if ((puVar3 == (uint *)0x0) &&
       (puVar3 = FUN_0050503c(param_1,(int)*(short *)(*param_1 + 0x10) +
                                      *(short *)(*param_1 + 0x12) * iVar5), iVar2 = iVar5,
       puVar3 == (uint *)0x0)) {
      return 0;
    }
    *(int *)(*param_1 + 0xc) = iVar2;
  }
  piVar4 = (int *)(*param_1 + 8);
  if (*piVar4 < iVar5) {
    *piVar4 = iVar5;
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}


