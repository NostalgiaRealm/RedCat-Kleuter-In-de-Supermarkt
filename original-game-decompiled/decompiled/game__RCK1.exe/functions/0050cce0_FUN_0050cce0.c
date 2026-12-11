
/* ==== FUN_0050cce0 @ 0050cce0 ==== 
 * signature: undefined4 __fastcall FUN_0050cce0(LPCVOID param_1)
 * body: 0050cce0-0050cd6c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0050cce0(LPCVOID param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = 0;
  _DAT_0052c828 = param_1;
  FUN_0050ce60((int)param_1);
  *(undefined2 *)((int)param_1 + 0x20) = 0;
  do {
    piVar1 = (int *)((int)param_1 + uVar5 * 4);
    iVar6 = *piVar1;
    if (iVar6 != 0) {
      do {
        *(undefined2 *)(*(int *)(iVar6 + 4) + 0xe) = 0;
        FUN_0050e3d0(*(LPCVOID *)(iVar6 + 4));
        iVar6 = *(int *)(iVar6 + 8);
      } while (*piVar1 != iVar6);
    }
    uVar4 = (short)uVar5 + 1;
    uVar5 = (uint)uVar4;
  } while (uVar4 < 5);
  puVar3 = *(undefined4 **)((int)param_1 + 0x48);
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    FUN_0050e3d0(puVar3);
    puVar3 = puVar2;
  }
  puVar3 = *(undefined4 **)((int)param_1 + 0x1c);
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    FUN_0050e3d0(puVar3);
    puVar3 = puVar2;
  }
  _DAT_0052c828 = (LPCVOID)0x0;
  FUN_0050e3d0(param_1);
  return 1;
}


