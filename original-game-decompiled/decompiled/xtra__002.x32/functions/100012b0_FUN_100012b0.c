
/* ==== FUN_100012b0 @ 100012b0 ==== 
 * signature: undefined4 __thiscall FUN_100012b0(void * this, undefined4 param_1, int param_2)
 * body: 100012b0-10001361
 */

undefined4 __thiscall FUN_100012b0(void *this,undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *unaff_EDI;
  undefined4 *puVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar2 = puVar1[2];
  while (param_2 != iVar2) {
    puVar1 = (undefined4 *)puVar1[5];
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    iVar2 = puVar1[2];
  }
  puVar9 = local_8;
  puVar8 = local_4;
  piVar7 = &param_2;
  iVar2 = (**(code **)(*(int *)*puVar1 + 0x2c))
                    ((int *)*puVar1,0,puVar1[3],piVar7,puVar8,puVar9,local_c);
  if (iVar2 != 0) {
    return 0;
  }
  puVar3 = (undefined4 *)FUN_100022a0(0);
  uVar4 = FUN_10002280((undefined4 *)0x0);
  puVar6 = unaff_EDI;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar6 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar6 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  (**(code **)(*(int *)*puVar1 + 0x4c))((int *)*puVar1,unaff_EDI,puVar9,puVar8,piVar7);
  return 1;
}


