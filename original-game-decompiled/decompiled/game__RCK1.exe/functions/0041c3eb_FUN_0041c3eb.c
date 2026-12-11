
/* ==== FUN_0041c3eb @ 0041c3eb ==== 
 * signature: undefined __stdcall FUN_0041c3eb(int * param_1)
 * body: 0041c3eb-0041c493
 */

void FUN_0041c3eb(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)((int)param_1 + 10);
  iVar2 = *param_1;
  FUN_0041915d(param_1);
  *(undefined4 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  if (*(int *)((int)param_1 + 0x1a) == 0) {
    if (*(uint **)(iVar1 + 0x10) != (uint *)0x0) {
      puVar3 = FUN_005047f5(*(uint **)(iVar1 + 0x10),1);
      *(undefined4 **)(iVar2 + 0x10) = puVar3;
      if (puVar3 == (undefined4 *)0x0) goto LAB_0041c450;
    }
    if (*(uint **)(iVar1 + 0x18) != (uint *)0x0) {
      puVar3 = FUN_005047f5(*(uint **)(iVar1 + 0x18),1);
      *(undefined4 **)(iVar2 + 0x18) = puVar3;
      if (puVar3 == (undefined4 *)0x0) goto LAB_0041c450;
    }
    if (*(uint **)(iVar1 + 0x1c) == (uint *)0x0) {
      return;
    }
    puVar3 = FUN_005047f5(*(uint **)(iVar1 + 0x1c),1);
    *(undefined4 **)(iVar2 + 0x1c) = puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      return;
    }
  }
LAB_0041c450:
  if (*(uint **)(iVar2 + 0x10) != (uint *)0x0) {
    FUN_0050472d(*(uint **)(iVar2 + 0x10));
    *(undefined4 *)(iVar2 + 0x10) = 0;
  }
  if (*(uint **)(iVar2 + 0x18) != (uint *)0x0) {
    FUN_0050472d(*(uint **)(iVar2 + 0x18));
    *(undefined4 *)(iVar2 + 0x18) = 0;
  }
  if (*(uint **)(iVar2 + 0x1c) != (uint *)0x0) {
    FUN_0050472d(*(uint **)(iVar2 + 0x1c));
    *(undefined4 *)(iVar2 + 0x1c) = 0;
  }
  *(undefined4 *)((int)param_1 + 0x1a) = 0xffffff94;
  return;
}


