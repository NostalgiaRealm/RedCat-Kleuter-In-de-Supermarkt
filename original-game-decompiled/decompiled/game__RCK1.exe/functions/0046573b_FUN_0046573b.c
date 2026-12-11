
/* ==== FUN_0046573b @ 0046573b ==== 
 * signature: undefined4 __stdcall FUN_0046573b(int * param_1, byte * param_2, undefined * param_3, DWORD param_4)
 * body: 0046573b-00465a52
 */

undefined4 FUN_0046573b(int *param_1,byte *param_2,undefined *param_3,DWORD param_4)

{
  bool bVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  size_t sVar6;
  BOOL BVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  char local_784 [1024];
  int local_384 [70];
  byte local_26c [264];
  byte local_164 [264];
  tagOFNA local_5c;
  
  local_26c[1] = 0;
  local_26c[0] = 0;
  uVar3 = FUN_004ba559(param_1);
  if ((char)uVar3 != '\0') {
    FUN_004bb157(param_1,local_26c,0x104);
    bVar1 = FUN_004bbf9a(param_1);
    if (bVar1) {
      piVar10 = param_1;
      piVar11 = local_384;
      for (iVar9 = 0x46; iVar9 != 0; iVar9 = iVar9 + -1) {
        *piVar11 = *piVar10;
        piVar10 = piVar10 + 1;
        piVar11 = piVar11 + 1;
      }
      uVar4 = FUN_004bb32b(local_384);
      if ((char)uVar4 != '\0') {
        FUN_004ba899(local_384,&DAT_00535308,0x104);
      }
    }
  }
  if (param_1 == (int *)0x0) {
    param_1 = local_384;
  }
  pcVar5 = FUN_00465b90(param_3,local_784);
  local_164[1] = 0;
  local_164[0] = 0;
  if (param_2 != (byte *)0x0) {
    FUN_004b9cee(param_2,local_164);
    if (local_164[0] == 0xff) {
      sVar6 = _strlen((char *)(local_164 + 1));
    }
    else {
      sVar6 = (size_t)local_164[0];
    }
    if (local_164[sVar6] == 0x3a) {
      if (local_164[0] == 0xff) {
        sVar6 = _strlen((char *)(local_164 + 1));
        uVar2 = (ushort)sVar6;
      }
      else {
        uVar2 = (ushort)local_164[0];
      }
      local_164[(ushort)(uVar2 - 1) + 1] = 0;
      if (local_164[0] == 0xff) {
        sVar6 = _strlen((char *)(local_164 + 1));
        uVar2 = (ushort)sVar6;
      }
      else {
        uVar2 = (ushort)local_164[0];
      }
      if ((ushort)(uVar2 - 1) < 0x100) {
        if (local_164[0] == 0xff) {
          sVar6 = _strlen((char *)(local_164 + 1));
          local_164[0] = (byte)sVar6;
        }
        local_164[0] = local_164[0] - 1;
      }
      else {
        local_164[0] = 0xff;
      }
    }
  }
  _memset(&local_5c,0,0x4c);
  local_5c.lStructSize = 0x4c;
  local_5c.hwndOwner = GetActiveWindow();
  local_5c.lpstrFilter = local_784;
  local_5c.hInstance = DAT_00538798;
  local_5c.nFilterIndex = 1;
  local_5c.lpstrFile = (LPSTR)FUN_00465a53((int)local_26c);
  local_5c.lpstrTitle = (LPCSTR)(local_164 + 1);
  local_5c.lCustData = (LPARAM)&local_5c.pvReserved;
  local_5c.nMaxFile = 0x104;
  local_5c.lpstrInitialDir = &DAT_00535309;
  if (param_4 == 0) {
    local_5c.Flags = 0x580c;
  }
  else {
    local_5c.Flags = 0x486c;
    local_5c.lpfnHook = FUN_00465a5b;
    local_5c.lpTemplateName = (LPCSTR)0xc53;
  }
  local_5c.lpstrDefExt = pcVar5;
  iVar9 = FUN_0040eba0();
  if (iVar9 == 0) {
    local_5c.Flags = local_5c.Flags | 0x200000;
  }
  else {
    local_5c.Flags = local_5c.Flags | 0x80000;
    if (param_4 != 0) {
      local_5c.lpTemplateName = (LPCSTR)0xc54;
    }
  }
  uVar3 = 0;
  _memset(&local_5c.pvReserved,0,0xc);
  local_5c.dwReserved = param_4;
  local_5c.pvReserved = param_1;
  FUN_0040ec31();
  BVar7 = GetOpenFileNameA(&local_5c);
  if (BVar7 == 0) {
    uVar3 = 0;
    CommDlgExtendedError();
  }
  else if ((param_4 == 0) || (local_5c.FlagsEx == 0)) {
    sVar6 = _strlen((char *)(local_26c + 1));
    local_26c[(sVar6 & 0xffff) + 1] = 0;
    sVar6 = _strlen((char *)(local_26c + 1));
    if ((ushort)sVar6 < 0x100) {
      sVar6 = _strlen((char *)(local_26c + 1));
      local_26c[0] = (byte)sVar6;
    }
    else {
      local_26c[0] = 0xff;
    }
    FUN_004bc169(param_1,local_26c,2,0x104);
    FUN_004bb32b(param_1);
    FUN_004ba899(param_1,&DAT_00535308,0x104);
    uVar3 = 1;
    FUN_004bc169(param_1,local_26c,2,0x104);
  }
  else {
    uVar8 = FUN_004ba559(param_1);
    if (((char)uVar8 == '\0') || ((short)param_1[2] != 0)) {
      uVar3 = 1;
    }
  }
  FUN_0040ec39();
  return uVar3;
}


