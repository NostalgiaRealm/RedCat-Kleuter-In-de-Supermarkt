
/* ==== FUN_004aa65a @ 004aa65a ==== 
 * signature: undefined __stdcall FUN_004aa65a(int param_1)
 * body: 004aa65a-004aa73a
 */

void FUN_004aa65a(int param_1)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined2 extraout_var;
  short sVar4;
  int iVar5;
  ushort uVar6;
  
  uVar1 = *(ushort *)(DAT_0052abac + 0x84);
  uVar6 = (ushort)(DAT_00529158 != 0);
  while (((short)uVar6 < (short)uVar1 &&
         (*(int *)(DAT_0052abac + 0xb6 + (short)uVar6 * 4) != param_1))) {
    uVar6 = uVar6 + 1;
  }
  if ((uVar6 != uVar1) && (uVar1 != 0)) {
    iVar5 = (int)(short)uVar6;
    piVar2 = *(int **)(*(int *)*DAT_005387a4 + 6 + iVar5 * 6);
    iVar3 = GetMenuItemCount(*(HMENU *)(DAT_0052abac + 0xb6 + iVar5 * 4));
    sVar4 = (short)iVar3;
    while (sVar4 != 0) {
      sVar4 = sVar4 + -1;
      DeleteMenu(*(HMENU *)(DAT_0052abac + 0xb6 + iVar5 * 4),(int)sVar4,0x400);
    }
    sVar4 = FUN_004aa126((int)piVar2,*(short *)*piVar2,0);
    FUN_004aa25e(piVar2,*(HMENU *)(DAT_0052abac + 0xb6 + iVar5 * 4),
                 CONCAT22(extraout_var,sVar4 << 8),0);
    FUN_004637c8(DAT_00538554);
  }
  return;
}


