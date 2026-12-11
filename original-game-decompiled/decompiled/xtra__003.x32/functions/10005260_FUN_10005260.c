
/* ==== FUN_10005260 @ 10005260 ==== 
 * signature: undefined4 __stdcall FUN_10005260(int param_1, int param_2)
 * body: 10005260-10005381
 */

undefined4 FUN_10005260(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puStack_22c;
  undefined4 uStack_228;
  int *piStack_224;
  undefined4 *puStack_220;
  undefined1 *puStack_21c;
  undefined4 uStack_218;
  undefined4 local_210;
  undefined4 local_20c;
  undefined1 local_208 [224];
  undefined1 auStack_128 [296];
  
  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x3c) != 0) {
    *(undefined4 *)(iVar2 + 0x50) = 0xffffff87;
    return 0;
  }
  uStack_218 = 0x104;
  local_210 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
  local_20c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
  puStack_220 = &local_210;
  piStack_224 = *(int **)(iVar2 + 0x24);
  puStack_21c = local_208;
  uStack_228 = 0x100052bd;
  (**(code **)(*piStack_224 + 0x44))();
  uStack_228 = 1;
  puStack_22c = &uStack_218;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x38);
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1);
  if (iVar2 != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x38);
    (**(code **)(*piVar1 + 0xc))(piVar1,0,&piStack_224);
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x38);
  iVar2 = (**(code **)(*piVar1 + 0x54))(piVar1);
  if (iVar2 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffff86;
    return 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x38);
  iVar3 = (**(code **)(*piVar1 + 0x24))(piVar1);
  iVar2 = *(int *)(param_1 + 4);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar2 + 0x50) = 0xffffffdc;
    return 0;
  }
  if (*(int *)(iVar2 + 0x158) != 0) {
    (**(code **)(**(int **)(iVar2 + 0x2c) + 0x24))
              (*(int **)(iVar2 + 0x2c),&puStack_22c,auStack_128,0x104);
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 100))(piVar1,auStack_128,*(int *)(param_1 + 4) + 0x40);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  return 0;
}


