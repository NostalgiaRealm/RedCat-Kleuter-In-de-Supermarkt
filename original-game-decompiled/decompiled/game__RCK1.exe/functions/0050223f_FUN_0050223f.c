
/* ==== FUN_0050223f @ 0050223f ==== 
 * signature: undefined __stdcall FUN_0050223f(short param_1)
 * body: 0050223f-0050234b
 */

void FUN_0050223f(short param_1)

{
  short sVar1;
  BOOL BVar2;
  uint uVar3;
  int iVar4;
  HWND pHVar5;
  CHAR local_154 [256];
  CHAR local_54 [80];
  
  if (((param_1 != 0) && (BVar2 = IsZoomed(DAT_00538554), BVar2 == 0)) &&
     (uVar3 = GetWindowLongA(DAT_00538554,-0x10), (uVar3 & 0xc00000) != 0xc00000)) {
    LoadStringA(DAT_00538798,0x880,local_54,0x50);
    LoadStringA(DAT_00538798,0xc,local_154,0x100);
    MessageBoxA((HWND)0x0,local_154,local_54,0x2030);
    return;
  }
  pHVar5 = (HWND)0x0;
  if (DAT_0052c500 != 0) {
    pHVar5 = FUN_005024d6(DAT_00538554);
  }
  if (param_1 == 0) {
    SetMenu(DAT_00538554,(HMENU)0x0);
    sVar1 = 2;
  }
  else {
    iVar4 = GetMenuItemCount(DAT_0052e104);
    if (iVar4 != 0) {
      SetMenu(DAT_00538554,DAT_0052e104);
    }
    sVar1 = 1;
  }
  FUN_0050211a(sVar1);
  FUN_00501b53((short)DAT_00537468,(short)DAT_0053746c);
  if (pHVar5 != (HWND)0x0) {
    FUN_0050259a(pHVar5);
  }
  return;
}


