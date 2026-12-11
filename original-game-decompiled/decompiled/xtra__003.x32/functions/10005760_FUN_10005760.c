
/* ==== FUN_10005760 @ 10005760 ==== 
 * signature: undefined4 __stdcall FUN_10005760(int param_1)
 * body: 10005760-1000587f
 */

undefined4 FUN_10005760(int param_1)

{
  int iVar1;
  int *piVar2;
  BOOL BVar3;
  int unaff_retaddr;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  undefined1 *puStack_118;
  int *piStack_114;
  undefined1 *puStack_110;
  undefined1 local_108 [240];
  int iStack_18;
  
  puStack_110 = local_108;
  iVar1 = *(int *)(param_1 + 4);
  piStack_114 = *(int **)(iVar1 + 0x3c);
  if (piStack_114 == (int *)0x0) {
    *(undefined4 *)(iVar1 + 0x50) = 0xffffffda;
    return 0;
  }
  if (*(int *)(iVar1 + 0x48) == 2) {
    *(undefined4 *)(iVar1 + 0x50) = 0xffffff84;
    return 0;
  }
  puStack_118 = (undefined1 *)0x100057af;
  (**(code **)(*piStack_114 + 0x28))();
  iVar1 = *(int *)(param_1 + 4);
  puStack_118 = *(undefined1 **)(iVar1 + 0x4c);
  if (puStack_118 == puStack_110) {
    local_108[0] = 0;
    uStack_120 = *(int ***)(iVar1 + 0x24);
    piStack_11c = (int *)local_108;
    puStack_118 = (undefined1 *)(unaff_retaddr + 0xc);
    uStack_124 = 0x100057d9;
    (**(code **)((int)*uStack_120 + 100))();
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0xffffffff;
    return 0;
  }
  piStack_11c = *(int **)(iVar1 + 0x3c);
  uStack_120 = (int **)0x100057f9;
  (**(code **)(*piStack_11c + 0x24))();
  uStack_120 = &piStack_114;
  uStack_124 = 1;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
  (**(code **)(*piVar2 + 0x14))(piVar2,&puStack_110);
  BVar3 = IsDBCSLeadByte((BYTE)uStack_120);
  if (BVar3 == 0) {
    piVar2 = (int *)(*(int *)(param_1 + 4) + 0x4c);
    *piVar2 = *piVar2 + 1;
    uStack_120._0_2_ = (ushort)(byte)uStack_120;
  }
  else {
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x3c);
    (**(code **)(*piVar2 + 0x14))(piVar2,(int)&uStack_120 + 1,1,&uStack_124);
    piVar2 = (int *)(*(int *)(param_1 + 4) + 0x4c);
    *piVar2 = *piVar2 + 2;
    uStack_120._0_3_ = (uint3)(ushort)uStack_120;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar2 + 100))(piVar2,&uStack_120,iStack_18 + 0xc);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  return 0;
}


