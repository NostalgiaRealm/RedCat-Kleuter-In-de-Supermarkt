
/* ==== FUN_0043de43 @ 0043de43 ==== 
 * signature: int __stdcall FUN_0043de43(void)
 * body: 0043de43-0043e109
 */

int FUN_0043de43(void)

{
  ushort *puVar1;
  bool bVar2;
  short sVar3;
  short sVar4;
  undefined2 uVar5;
  undefined3 extraout_var;
  UINT uMode;
  HMODULE pHVar6;
  int iVar7;
  int iVar8;
  undefined4 unaff_EBP;
  ushort uVar9;
  undefined4 local_12c [2];
  CHAR local_124 [276];
  int local_10;
  undefined2 local_8;
  ushort uStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_10 = 0;
  if (DAT_00533aa0 == (int *)0x0) {
    DAT_00533aa0 = (int *)FUN_00504ffc(0xb66,2);
  }
  else {
    _memset(DAT_00533aa0,0,0xb66);
  }
  *(undefined2 *)(DAT_00533aa0 + 1) = 0;
  FUN_0043dcca((undefined2 *)local_12c);
  bVar2 = FUN_0043f4e8();
  if (CONCAT31(extraout_var,bVar2) == 0) {
    FUN_0043e2be();
  }
  local_8 = 1;
  uStack_6 = 0;
  uMode = SetErrorMode(0x8001);
  pHVar6 = LoadLibraryA(local_124);
  *(HMODULE *)((int)DAT_00533aa0 + 0xa26) = pHVar6;
  SetErrorMode(uMode);
  if (*(int *)((int)DAT_00533aa0 + 0xa26) == 0) {
    *(int *)((int)DAT_00533aa0 + 0xa26) = 0;
    local_8 = 0;
    uStack_6 = 0;
  }
  else {
    FUN_0043e3d7();
    iVar8 = FUN_0051dc01();
    iVar7 = (*DAT_00533a50)();
    if (iVar8 == iVar7) {
      sVar3 = FUN_0051dbfc();
      sVar4 = (*DAT_00533ac0)();
      if (sVar4 < sVar3) goto LAB_0043e009;
      sVar3 = (*DAT_00533ac0)();
      if (199 < sVar3) goto LAB_0043e009;
    }
  }
  while( true ) {
    (*DAT_00533a94)(DAT_00538798);
    FUN_004ec0db(1);
    iVar8 = (*DAT_00533a5c)();
    *DAT_00533aa0 = iVar8;
    if (*DAT_00533aa0 != 0) break;
LAB_0043e009:
    if (*(HMODULE *)((int)DAT_00533aa0 + 0xa26) != (HMODULE)0x0) {
      FreeLibrary(*(HMODULE *)((int)DAT_00533aa0 + 0xa26));
      *(undefined4 *)((int)DAT_00533aa0 + 0xa26) = 0;
    }
    if (CONCAT22(uStack_6,local_8) == 0) {
      FUN_0043e1a5();
      *(undefined2 *)(DAT_00533aa0 + 1) = 0;
      FUN_0043dcae((int)DAT_00533aa0,local_12c);
      goto LAB_0043e062;
    }
    local_8 = 0;
    uStack_6 = 0;
    FUN_0043e2be();
  }
  (*DAT_00533a64)(*DAT_00533aa0,1);
  FUN_0043dcae((int)DAT_00533aa0,local_12c);
  uVar5 = (*DAT_00533a80)(*DAT_00533aa0);
  uStack_6 = 0;
  *(undefined2 *)(DAT_00533aa0 + 1) = uVar5;
  if ((short)DAT_00533aa0[1] != 0) {
    do {
      puVar1 = (ushort *)((uint)uStack_6 * 0x124 + 6 + (int)DAT_00533aa0);
      *puVar1 = uStack_6;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[0x1e] = 0;
      puVar1[0x1f] = 0;
      puVar1[0x88] = 0;
      puVar1[0x89] = 0;
      puVar1[0x8a] = 0;
      puVar1[0x8b] = 0;
      (*DAT_00533ab8)(*DAT_00533aa0,CONCAT22(uStack_4,uStack_6),0xff00ff00);
      uStack_6 = uStack_6 + 1;
    } while (uStack_6 < *(ushort *)(DAT_00533aa0 + 1));
  }
LAB_0043e062:
  uVar9 = 0;
  *(undefined2 *)((int)DAT_00533aa0 + 0xb5a) = 0xffff;
  *(undefined4 *)((int)DAT_00533aa0 + 0xa2a) = 0;
  *(undefined4 *)((int)DAT_00533aa0 + 0xa2e) = 0;
  if ((*(short *)((int)DAT_00533aa0 + 0xa3e) != 0) && ((short)DAT_00533aa0[1] != 0)) {
    do {
      iVar8 = FUN_0043e847(0,uVar9);
      if (iVar8 == 0) goto LAB_0043e0f7;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ushort *)(DAT_00533aa0 + 1));
  }
  DAT_00533aa0[0x28d] = (int)FUN_0043d326;
  if ((DAT_00533aa0[0x28d] != 0) &&
     (*(code **)((int)DAT_00533aa0 + 0xa3a) = FUN_0043d708, *(int *)((int)DAT_00533aa0 + 0xa3a) != 0
     )) {
    FUN_0043f4db(0);
    local_10 = 1;
  }
LAB_0043e0f7:
  if (local_10 == 0) {
    FUN_0043e10a();
  }
  return local_10;
}


