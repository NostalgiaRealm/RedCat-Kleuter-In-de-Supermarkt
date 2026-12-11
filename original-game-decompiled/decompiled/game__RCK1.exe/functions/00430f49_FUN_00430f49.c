
/* ==== FUN_00430f49 @ 00430f49 ==== 
 * signature: HWND __stdcall FUN_00430f49(undefined2 * param_1, ushort param_2, undefined1 * param_3)
 * body: 00430f49-004310bc
 */

HWND FUN_00430f49(undefined2 *param_1,ushort param_2,undefined1 *param_3)

{
  LPCSTR lpString;
  HRSRC hResInfo;
  uint uVar1;
  DWORD _Size;
  int iVar2;
  HWND pHVar3;
  LPCDLGTEMPLATEA lpTemplate;
  tagRECT local_1c;
  HGLOBAL local_c;
  LPCDLGTEMPLATEA local_8;
  
  pHVar3 = (HWND)0x0;
  lpTemplate = (LPCDLGTEMPLATEA)0x0;
  local_c = (HGLOBAL)0x0;
  local_8 = (LPCDLGTEMPLATEA)0x0;
  hResInfo = FindResourceA(DAT_00538798,(LPCSTR)(uint)param_2,(LPCSTR)0x5);
  if (hResInfo != (HRSRC)0x0) {
    local_c = LoadResource(DAT_00538798,hResInfo);
  }
  if (local_c != (HGLOBAL)0x0) {
    lpTemplate = LockResource(local_c);
  }
  if (lpTemplate != (LPCDLGTEMPLATEA)0x0) {
    uVar1 = FUN_00430a0a(&lpTemplate->style);
    if ((uVar1 & 0x10000000) != 0) {
      _Size = SizeofResource(DAT_00538798,hResInfo);
      if (_Size != 0) {
        local_8 = (LPCDLGTEMPLATEA)FUN_004a8c7f(_Size);
        if (local_8 != (LPCDLGTEMPLATEA)0x0) {
          FID_conflict__memcpy(local_8,lpTemplate,_Size);
          lpTemplate = local_8;
        }
      }
      FUN_00430a13(&lpTemplate->style,uVar1 & 0xefffffff);
    }
    pHVar3 = DAT_005387cc;
    iVar2 = FUN_004feee0();
    if ((iVar2 != 0) && ((*(byte *)(**(int **)(iVar2 + 0x82) + 0x15) & 0x80) != 0)) {
      pHVar3 = *(HWND *)(**(int **)(iVar2 + 0x82) + 0x10);
    }
    pHVar3 = CreateDialogIndirectParamA(DAT_00538798,lpTemplate,pHVar3,FUN_00430ea2,0);
    if (DAT_00529ae4 != 0) {
      FUN_00430eb9(pHVar3);
    }
    lpString = param_3 + 1;
    GetWindowTextA(pHVar3,lpString,0x104);
    uVar1 = lstrlenA(lpString);
    param_3[(uVar1 & 0xffff) + 1] = 0;
    iVar2 = lstrlenA(lpString);
    if ((ushort)iVar2 < 0x100) {
      iVar2 = lstrlenA(lpString);
      *param_3 = (char)iVar2;
    }
    else {
      *param_3 = 0xff;
    }
    GetWindowRect(pHVar3,&local_1c);
    *param_1 = (undefined2)local_1c.top;
    param_1[1] = (undefined2)local_1c.left;
    param_1[2] = (undefined2)local_1c.bottom;
    param_1[3] = (undefined2)local_1c.right;
  }
  if (local_c != (HGLOBAL)0x0) {
    FreeResource(local_c);
  }
  if (local_8 != (LPCDLGTEMPLATEA)0x0) {
    FUN_004a8d9f((uint)local_8);
  }
  return pHVar3;
}


