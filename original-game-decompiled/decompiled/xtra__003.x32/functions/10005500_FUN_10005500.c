
/* ==== FUN_10005500 @ 10005500 ==== 
 * signature: undefined4 __stdcall FUN_10005500(int param_1, int param_2)
 * body: 10005500-100055d5
 */

undefined4 FUN_10005500(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  BOOL BVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 local_14 [12];
  undefined4 local_8;
  undefined4 local_4;
  
  uVar5 = 1;
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x3c) == 0) {
    *(undefined4 *)(iVar1 + 0x50) = 0xffffffda;
    return 0;
  }
  if (*(int *)(iVar1 + 0x48) == 1) {
    *(undefined4 *)(iVar1 + 0x50) = 0xffffff85;
    return 0;
  }
  uStack_24 = 2;
  local_8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
  local_4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
  puStack_28 = local_14;
  puStack_2c = &local_8;
  (**(code **)(**(int **)(iVar1 + 0x24) + 0x44))(*(int **)(iVar1 + 0x24));
  BVar3 = IsDBCSLeadByte((BYTE)uStack_24);
  if (BVar3 != 0) {
    uVar5 = 2;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x4c);
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  iVar6 = iVar1;
  (**(code **)(*piVar2 + 0x24))(piVar2);
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  iVar4 = (**(code **)(*piVar2 + 0x1c))(piVar2,&puStack_2c,uVar5,&uStack_24);
  if (iVar4 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffdc;
  }
  *(int *)(*(int *)(param_1 + 4) + 0x4c) = iVar1 + iVar6;
  return 0;
}


