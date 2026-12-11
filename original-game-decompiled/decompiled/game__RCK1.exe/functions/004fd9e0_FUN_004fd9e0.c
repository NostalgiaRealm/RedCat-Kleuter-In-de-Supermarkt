
/* ==== FUN_004fd9e0 @ 004fd9e0 ==== 
 * signature: undefined __stdcall FUN_004fd9e0(undefined * param_1, int param_2, int param_3, int param_4, short param_5, short param_6, short param_7, short param_8, char param_9, char param_10)
 * body: 004fd9e0-004fdd75
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fd9e0(undefined *param_1,int param_2,int param_3,int param_4,short param_5,short param_6
                 ,short param_7,short param_8,char param_9,char param_10)

{
  undefined4 *puVar1;
  HWND hWnd;
  int iVar2;
  uint uVar3;
  WORD WVar4;
  uint uVar5;
  DWORD DVar6;
  short *psVar7;
  ushort uVar8;
  UINT uFlags;
  short sVar9;
  short sVar10;
  int *piVar11;
  int *piVar12;
  tagRECT local_58;
  tagRECT local_48;
  tagRECT local_38;
  int local_28;
  int local_24;
  undefined *local_20;
  HWND local_1c;
  DWORD local_18;
  undefined4 local_14;
  short local_10;
  short local_e;
  short local_c;
  short sStack_a;
  short local_8;
  short local_6;
  
  FUN_004dda4b(&local_20);
  puVar1 = (undefined4 *)(param_1 + 0x82);
  FUN_004e006e(param_1);
  hWnd = *(HWND *)(*(int *)*puVar1 + 0x10);
  local_1c = GetParent(hWnd);
  local_18 = GetWindowLongA(hWnd,-0x10);
  local_14 = CONCAT22(*(undefined2 *)(*(int *)*puVar1 + 0x14),(undefined2)local_14);
  sStack_a = 0;
  local_c = 0;
  if (param_2 != 0) {
    GetClientRect(local_1c,&local_38);
    FUN_004fd77f(hWnd,local_1c,&local_10,&local_e);
    local_6 = local_10 + param_5;
    local_8 = local_e + param_6;
    uVar5 = GetWindowLongA(hWnd,-0x10);
    if ((uVar5 & 0xc00000) == 0xc00000) {
      if (local_6 < -1) {
        local_6 = -1;
      }
      if (local_38.right - DAT_00528810 < (int)local_6) {
        local_6 = (short)local_38.right - DAT_00528810;
      }
      if (local_8 < -1) {
        local_8 = -1;
      }
      if (local_38.bottom - DAT_00528814 < (int)local_8) {
        local_8 = (short)local_38.bottom - DAT_00528814;
      }
    }
    GetWindowRect(hWnd,&local_48);
    MapWindowPoints((HWND)0x0,local_1c,(LPPOINT)&local_48,2);
    sStack_a = local_6 - (short)local_48.left;
    local_c = local_8 - (short)local_48.top;
  }
  iVar2 = *(int *)*puVar1;
  psVar7 = (short *)(iVar2 + 8);
  if (param_3 != 0) {
    if ((local_14 & 0x40000000) != 0) {
      if ((int)*(short *)(iVar2 + 0xe) - (int)*(short *)(iVar2 + 10) < (int)param_7) {
        *(short *)(iVar2 + 0xe) = *(short *)(iVar2 + 10) + param_7;
      }
      if ((int)*(short *)(iVar2 + 0xc) - (int)*psVar7 < (int)param_8) {
        *(short *)(iVar2 + 0xc) = *psVar7 + param_8;
      }
      if (param_1[0x71] == param_9) {
        if (((int)param_7 < (int)*(short *)(iVar2 + 0xe) - (int)*(short *)(iVar2 + 10)) ||
           ((int)param_8 < (int)*(short *)(iVar2 + 0xc) - (int)*psVar7)) {
          param_9 = '\0';
        }
        else {
          param_9 = '\x01';
        }
      }
    }
    GetClientRect(hWnd,&local_58);
    uVar5 = FUN_0043fb58(hWnd);
    piVar11 = &local_24;
    piVar12 = &local_28;
    sVar9 = param_7;
    sVar10 = param_8;
    DVar6 = GetWindowLongA(hWnd,-0x14);
    local_14 = FUN_004fd6e5((uint)(local_1c == DAT_005387cc),&local_58,uVar5,local_18,DVar6,sVar9,
                            sVar10,piVar11,piVar12);
  }
  if (((param_4 != 0) || (param_2 != 0)) || ((param_3 != 0 && (local_14 != 0)))) {
    DAT_0052c3fc = 1;
    uVar8 = (-(ushort)(param_10 == '\0') & 8) + 0x14;
    uFlags = (UINT)uVar8;
    if (param_2 == 0) {
      uFlags = uVar8 | 2;
    }
    if ((param_3 == 0) || (local_14 == 0)) {
      uFlags = uFlags | 1;
    }
    _DAT_0052c400 = hWnd;
    if ((param_4 != 0) && (param_1[0x71] != param_9)) {
      uFlags = uFlags | 0x20;
      param_1[0x71] = param_9;
    }
    if (((param_3 != 0) && (_DAT_005387c0 == 3)) && ((local_18 & 0x90000) != 0)) {
      uFlags = uFlags | 0x20;
      SetWindowLongA(hWnd,-0x10,local_18 & 0xfff6ffff);
    }
    SetWindowPos(hWnd,(HWND)0x0,(int)local_6,(int)local_8,local_24,local_28,uFlags);
    if (((param_3 != 0) && (_DAT_005387c0 == 3)) && (0x40 < param_7)) {
      local_18 = local_18 & 0xfff6ffff;
      WVar4 = GetWindowWord(hWnd,0x26);
      uVar5 = local_18 | (uint)(WVar4 & 9) << 0x10;
      uVar3 = local_18 & 0x90000;
      local_18 = uVar5;
      if (uVar3 != 0 || (WVar4 & 9) != 0) {
        SetWindowLongA(hWnd,-0x10,uVar5);
        SetWindowPos(hWnd,(HWND)0x0,0,0,0,0,0x37);
      }
    }
    DAT_0052c3fc = 0;
    _DAT_0052c400 = (HWND)0x0;
  }
  if ((param_2 != 0) && (param_4 == 0)) {
    FUN_004fd7f9((int)param_1,param_5,param_6);
  }
  if (param_3 != 0) {
    if ((local_14 != 0) && (param_4 == 0)) {
      FUN_004fd87e((int)param_1,param_7,param_8);
    }
    FUN_004df68f(param_7,param_8);
  }
  if (param_4 != 0) {
    param_1[0x71] = param_9;
  }
  FUN_00500756(hWnd);
  if ((sStack_a != 0) || (local_c != 0)) {
    FUN_004d8aab(*(int **)(param_1 + 0x7a),sStack_a,local_c);
  }
  FUN_004e006e(local_20);
  return;
}


