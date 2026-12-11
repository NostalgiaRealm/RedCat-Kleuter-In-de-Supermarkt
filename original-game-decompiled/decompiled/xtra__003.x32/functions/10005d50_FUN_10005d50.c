
/* ==== FUN_10005d50 @ 10005d50 ==== 
 * signature: undefined4 __stdcall FUN_10005d50(int param_1)
 * body: 10005d50-10005e5a
 */

undefined4 FUN_10005d50(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  int iVar4;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uStack_1c;
  int local_8 [2];
  undefined1 uVar5;
  
  iVar4 = *(int *)(param_1 + 4);
  piVar7 = *(int **)(iVar4 + 0x3c);
  if (piVar7 == (int *)0x0) {
    *(undefined4 *)(iVar4 + 0x50) = 0xffffffda;
    return 0;
  }
  if (*(int *)(iVar4 + 0x48) == 2) {
    *(undefined4 *)(iVar4 + 0x50) = 0xffffff84;
    return 0;
  }
  uStack_1c = local_8;
  (**(code **)(*piVar7 + 0x28))(piVar7);
  iVar3 = unaff_EBX - *(int *)(*(int *)(param_1 + 4) + 0x4c);
  piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  iVar2 = (**(code **)(*piVar7 + 0xc))(piVar7,iVar3 + 1);
  iVar4 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    (**(code **)(**(int **)(iVar4 + 0x24) + 100))
              (*(int **)(iVar4 + 0x24),(int)&uStack_1c + 3,local_8[0] + 0xc);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 1;
    return 0;
  }
  (**(code **)(**(int **)(iVar4 + 0x3c) + 0x24))
            (*(int **)(iVar4 + 0x3c),*(undefined4 *)(iVar4 + 0x4c));
  puVar6 = &uStack_1c;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  iVar4 = iVar2;
  (**(code **)(*piVar1 + 0x14))(piVar1,iVar2,iVar3);
  uVar5 = (undefined1)((uint)iVar4 >> 0x18);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  (**(code **)(*piVar1 + 0x20))(piVar1,*(int *)(param_1 + 4) + 0x4c);
  *(undefined1 *)((int)puVar6 + iVar2) = uVar5;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 100))(piVar1,iVar2,piVar7 + 3);
  piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  (**(code **)(*piVar7 + 0x10))(piVar7,iVar2);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  return 0;
}


