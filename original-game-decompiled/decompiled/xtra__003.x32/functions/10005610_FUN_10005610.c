
/* ==== FUN_10005610 @ 10005610 ==== 
 * signature: undefined4 __stdcall FUN_10005610(int param_1, int param_2)
 * body: 10005610-10005714
 */

undefined4 FUN_10005610(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piStack_48;
  undefined1 *puStack_44;
  undefined4 **ppuStack_40;
  int *piStack_3c;
  int iStack_38;
  int *piStack_34;
  undefined1 **ppuStack_30;
  undefined1 *puStack_2c;
  int *piStack_28;
  undefined4 *puStack_24;
  undefined1 *puStack_20;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_8 [8];
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x3c) == 0) {
    *(undefined4 *)(iVar1 + 0x50) = 0xffffffda;
    return 0;
  }
  if (*(int *)(iVar1 + 0x48) == 1) {
    *(undefined4 *)(iVar1 + 0x50) = 0xffffff85;
    return 0;
  }
  local_14 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
  local_10 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
  puStack_20 = local_8;
  piStack_28 = *(int **)(iVar1 + 0x24);
  puStack_24 = &local_14;
  puStack_2c = (undefined1 *)0x10005675;
  (**(code **)(*piStack_28 + 0x48))();
  puStack_2c = &stack0xffffffe8;
  piStack_34 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  ppuStack_30 = &puStack_20;
  iStack_38 = 0x1000568b;
  (**(code **)(*piStack_34 + 0x40))();
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x4c);
  piStack_3c = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  ppuStack_40 = (undefined4 **)0x1000569b;
  iStack_38 = iVar1;
  (**(code **)(*piStack_3c + 0x24))();
  ppuStack_40 = &puStack_24;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  puStack_44 = puStack_2c;
  piStack_48 = piStack_28;
  iVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2);
  if (iVar3 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffdc;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  iVar3 = (**(code **)(*piVar2 + 0x2c))(piVar2);
  if (iVar3 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffdc;
  }
  *(int *)(*(int *)(param_1 + 4) + 0x4c) = iVar1 + iStack_38;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar2 + 0x4c))(piVar2,&piStack_48);
  return 0;
}


