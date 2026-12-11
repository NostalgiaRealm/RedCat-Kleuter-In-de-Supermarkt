
/* ==== FUN_004aaf84 @ 004aaf84 ==== 
 * signature: undefined __stdcall FUN_004aaf84(void)
 * body: 004aaf84-004ab125
 */

void FUN_004aaf84(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  UINT UVar6;
  HMENU pHVar7;
  ushort uVar8;
  uint uVar9;
  
  DAT_0052abac = FUN_004a8cc2(0x30e);
  if (DAT_0052abac == 0) {
    FUN_004e2d5b();
  }
  else {
    *(undefined2 *)(DAT_0052abac + 0x2ec) = 0xffff;
    iVar1 = GetSystemMetrics(0x11);
    iVar2 = GetSystemMetrics(0xf);
    iVar3 = GetSystemMetrics(6);
    iVar4 = GetSystemMetrics(0x21);
    DAT_00537f62 = (ushort)((((short)iVar1 - (short)iVar2) - (short)iVar3) + (short)iVar4 * -2) /
                   DAT_00528184 - 3;
    LoadStringA(DAT_00538798,0x401,(LPSTR)(DAT_0052abac + 2),0x20);
    LoadStringA(DAT_00538798,0x407,(LPSTR)(DAT_0052abac + 0x22),0x40);
    LoadStringA(DAT_00538798,0x898,(LPSTR)(DAT_0052abac + 0x62),0x20);
    uVar5 = FUN_004a8c73(6);
    *DAT_005387a4 = uVar5;
    uVar9 = 0;
    do {
      uVar8 = (short)uVar9 + 1;
      *(undefined4 *)(DAT_0052abac + 0x164 + uVar9 * 4) = 0;
      *(undefined2 *)(DAT_0052abac + 0x264 + uVar9 * 2) = 0;
      uVar9 = (uint)uVar8;
    } while (uVar8 < 0x40);
    if (DAT_0052e104 != (HMENU)0x0) {
      UVar6 = GetMenuItemID(DAT_0052e104,0);
      *(short *)(DAT_0052abac + 0x116) = (short)UVar6;
      pHVar7 = GetSubMenu(DAT_0052e104,0);
      *(HMENU *)(DAT_0052abac + 0x11a) = pHVar7;
      GetMenuStringA(DAT_0052e104,0,(LPSTR)(DAT_0052abac + 0x120),0x40,0x400);
    }
    pHVar7 = *(HMENU *)(DAT_0052abac + 0x11a);
    if (pHVar7 == (HMENU)0x0) {
      *(undefined2 *)(DAT_0052abac + 0x11e) = 0xffff;
    }
    else {
      iVar1 = GetMenuItemCount(pHVar7);
      UVar6 = GetMenuItemID(pHVar7,iVar1 + -1);
      *(short *)(DAT_0052abac + 0x11e) = (short)UVar6;
    }
    FUN_004ab7b8(3);
    FUN_004a9f34();
    FUN_004aaf2b();
  }
  return;
}


