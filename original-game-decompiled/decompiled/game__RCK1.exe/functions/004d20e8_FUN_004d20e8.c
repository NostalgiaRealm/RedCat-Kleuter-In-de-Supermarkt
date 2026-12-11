
/* ==== FUN_004d20e8 @ 004d20e8 ==== 
 * signature: undefined __stdcall FUN_004d20e8(int param_1)
 * body: 004d20e8-004d2274
 */

void FUN_004d20e8(int param_1)

{
  ushort uVar1;
  int *piVar2;
  bool bVar3;
  ushort uVar4;
  BOOL BVar5;
  ushort *puVar6;
  int iVar7;
  HDC hdc;
  CHAR local_cc [128];
  tagPDA local_4c;
  int *local_8;
  
  bVar3 = true;
  _memset(&local_4c,0,0x42);
  local_4c.hwndOwner = DAT_00538554;
  local_4c.lStructSize = 0x42;
  local_4c.Flags = 0x500;
  BVar5 = PrintDlgA(&local_4c);
  if (BVar5 == 0) {
    local_4c.hDC = (HDC)0x0;
    if ((DAT_0052bca8 != (int *)0x0) && (DAT_0052bcc0 == '\0')) {
      bVar3 = false;
    }
  }
  else if ((local_4c.hDevNames != (HGLOBAL)0x0) &&
          (puVar6 = GlobalLock(local_4c.hDevNames), puVar6 != (ushort *)0x0)) {
    uVar4 = *puVar6;
    uVar1 = puVar6[1];
    iVar7 = lstrcmpiA((LPCSTR)((uint)uVar4 + (int)puVar6),&DAT_0052bcc0);
    if ((iVar7 == 0) &&
       (iVar7 = lstrcmpiA((LPCSTR)((uint)uVar1 + (int)puVar6),&DAT_0052bce0), iVar7 == 0)) {
      bVar3 = false;
    }
    else {
      lstrcpyA(&DAT_0052bcc0,(LPCSTR)((uint)uVar4 + (int)puVar6));
      lstrcpyA(&DAT_0052bce0,(LPCSTR)((uint)uVar1 + (int)puVar6));
    }
    GlobalUnlock(local_4c.hDevNames);
  }
  if ((bVar3) || (param_1 != 0)) {
    FUN_004d1ebc(&DAT_0052bca8);
    uVar4 = FUN_004d199d(1,0);
    EnumFontsA(DAT_0052bef8,(LPCSTR)0x0,DAT_005281fc,0x52bca8);
    if (local_4c.hDC != (HDC)0x0) {
      EnumFontsA(local_4c.hDC,(LPCSTR)0x0,DAT_005281fc,0x52bca8);
    }
    FUN_004d1ee1(DAT_0052bca8);
    local_8 = DAT_0052bca8;
    if (DAT_0052bca8 != (int *)0x0) {
      do {
        piVar2 = (int *)*local_8;
        lstrcpyA(local_cc,(LPCSTR)(local_8 + 6));
        hdc = DAT_0052bef8;
        if (local_4c.hDC != (HDC)0x0) {
          hdc = local_4c.hDC;
        }
        EnumFontsA(hdc,local_cc,FUN_004d190c,(LPARAM)&local_8);
        local_8 = piVar2;
      } while (piVar2 != (int *)0x0);
    }
    FUN_004d199d(0,uVar4);
  }
  if (local_4c.hDC != (HDC)0x0) {
    DeleteDC(local_4c.hDC);
  }
  return;
}


