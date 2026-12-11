
/* ==== FUN_00426853 @ 00426853 ==== 
 * signature: undefined2 __stdcall FUN_00426853(int param_1, int param_2)
 * body: 00426853-00426913
 */

undefined2 FUN_00426853(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined4 local_8;
  
  uVar5 = 0;
  iVar2 = param_2;
  if (param_2 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x16) + 8);
    iVar2 = *(int *)(*(int *)(param_1 + 0x16) + 4) >> 1;
    param_2 = iVar1 + 1;
    if (iVar2 < *(int *)(param_1 + 0x1a)) {
      iVar2 = *(int *)(param_1 + 0x1a);
    }
    iVar2 = iVar2 + iVar1;
  }
  if (iVar2 < *(int *)(param_1 + 0x1a)) {
    iVar2 = *(int *)(param_1 + 0x1a);
  }
  local_8 = iVar2 - *(int *)(*(int *)(param_1 + 0x16) + 4);
  if (0 < local_8) {
    FUN_005050d2(*(uint **)(param_1 + 0x12));
    while( true ) {
      puVar3 = FUN_0050503c(*(uint **)(param_1 + 0x12),(iVar2 / 0xccb + iVar2) * 0x14 + 0x18);
      uVar5 = DAT_0052c568;
      uVar4 = FUN_005050ac(*(uint **)(param_1 + 0x12));
      *(uint *)(param_1 + 0x16) = uVar4;
      if (puVar3 != (uint *)0x0) break;
      if (local_8 < 1) goto LAB_00426901;
      local_8 = local_8 >> 1;
      iVar2 = *(int *)(uVar4 + 4) + local_8;
      if (iVar2 < param_2) {
        iVar2 = param_2;
      }
    }
    *(int *)(*(int *)(param_1 + 0x16) + 4) = iVar2;
  }
LAB_00426901:
  *(undefined2 *)(param_1 + 0x80) = uVar5;
  return uVar5;
}


