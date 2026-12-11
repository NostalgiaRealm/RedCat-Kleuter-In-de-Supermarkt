
/* ==== FUN_004ff609 @ 004ff609 ==== 
 * signature: undefined __stdcall FUN_004ff609(int param_1)
 * body: 004ff609-004ff705
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ff609(int param_1)

{
  int iVar1;
  bool bVar2;
  short sVar3;
  uint *puVar4;
  bool bVar5;
  short local_6;
  
  bVar2 = false;
  bVar5 = DAT_0052b498 == DAT_0052bef8;
  iVar1 = (&DAT_00537870)[*(short *)(param_1 + 0x5a)];
  *(undefined4 *)(iVar1 + 0x106) = 0;
  puVar4 = DAT_0052bf24;
  if (bVar5) {
    puVar4 = (uint *)FUN_004d8a9f();
    sVar3 = *(short *)(iVar1 + 0x22);
    if ((sVar3 != 0) && (DAT_00528f38 == 0)) {
      bVar2 = true;
      *(undefined2 *)(iVar1 + 0x22) = 0;
      local_6 = sVar3;
    }
  }
  FUN_004d87aa(*(int **)(param_1 + 0x1c),*(int **)(param_1 + 0x18),(int *)puVar4);
  FUN_004dc5f5(iVar1,(int *)puVar4);
  if (bVar2) {
    *(short *)(iVar1 + 0x22) = local_6;
  }
  if (*(int *)(iVar1 + 0x174) != 0) {
    FUN_004d8aab((int *)puVar4,*(short *)(iVar1 + 0x178),*(short *)(iVar1 + 0x17a));
  }
  if ((bVar5) && ((_DAT_00537d80 != 0 || (_DAT_00537d84 != 0)))) {
    FUN_004dc3e8((int *)puVar4);
  }
  sVar3 = FUN_004d83f4(*(HDC *)(iVar1 + 10),(int *)puVar4);
  if ((sVar3 == 1) && (*(int *)(iVar1 + 10) != DAT_0052bed8)) {
    *(undefined4 *)(iVar1 + 0x106) = 1;
  }
  if (bVar5) {
    FUN_004d89e6(puVar4);
  }
  return;
}


