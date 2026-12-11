
/* ==== MessageBoxDlg @ 10013e8c ==== 
 * signature: undefined4 __stdcall MessageBoxDlg(HWND param_1, int param_2, uint param_3)
 * body: 10013e8c-10014406
 */

undefined4 MessageBoxDlg(HWND param_1,int param_2,uint param_3)

{
  HWND pHVar1;
  uint uVar2;
  int iVar3;
  HANDLE h;
  int c;
  BOOL BVar4;
  HMENU hMenu;
  UINT UVar5;
  UINT uIDEnableItem;
  LPCSTR pCVar6;
  int iVar7;
  tagRECT *ptVar8;
  tagSIZE *lpsz;
  CHAR local_1c8 [256];
  tagPAINTSTRUCT local_c8;
  LOGFONTA local_88;
  tagRECT local_4c;
  tagSIZE local_3c;
  HGDIOBJ local_34;
  uint local_30;
  uint local_2c;
  tagRECT local_28;
  HWND local_18;
  LPCSTR local_14;
  int local_10;
  HWND local_c;
  HWND local_8;
  
                    /* 0x13e8c  12  MessageBoxDlg */
  if (param_2 == 2) {
    if (DAT_100254fc != (HGDIOBJ)0x0) {
      DeleteObject(DAT_100254fc);
    }
    return 0;
  }
  if (param_2 == 0xf) {
    BeginPaint(param_1,&local_c8);
    if (DAT_10025504 != (HICON)0x0) {
      DrawIcon(local_c8.hdc,8,0xc,DAT_10025504);
    }
    EndPaint(param_1,&local_c8);
    return 0;
  }
  if (param_2 != 0x110) {
    if (param_2 != 0x111) {
      return 0;
    }
    EndDialog(param_1,param_3);
    return 1;
  }
  SetForegroundWindow(param_1);
  DAT_10025828 = param_1;
  FUN_100144a7(param_1);
  local_18 = GetDlgItem(param_1,1);
  local_c = GetDlgItem(param_1,3);
  pHVar1 = GetDlgItem(param_1,2);
  param_3 = 0x7000000;
  param_2 = 0x4000000;
  if (((byte)DAT_10025830 & 3) < 2) {
    if ((DAT_10025830 & 0x40) == 0) {
      pCVar6 = *(LPCSTR *)(DAT_10025758 + 0x70);
    }
    else {
      pCVar6 = *(LPCSTR *)(DAT_10025758 + 0xa0);
    }
    SetWindowTextA(pHVar1,pCVar6);
  }
  else {
    ShowWindow(pHVar1,0);
    param_3 = 0x3000000;
    param_2 = 0x3000000;
  }
  if ((DAT_10025830 & 1) == 0) {
    if (DAT_10025758 == 0) {
      pCVar6 = &DAT_10021ee0;
    }
    else {
      pCVar6 = *(LPCSTR *)(DAT_10025758 + 0x6c);
    }
    SetWindowTextA(local_18,pCVar6);
    ShowWindow(local_c,0);
    param_3 = param_3 & 0x5ffffff;
    param_2 = (uint)(byte)(param_2._3_1_ - 1) << 0x18;
  }
  else {
    if ((DAT_10025830 & 0x100) == 0) {
      if ((DAT_10025830 & 0x40) == 0) {
        pCVar6 = *(LPCSTR *)(DAT_10025758 + 0x8c);
        local_14 = *(LPCSTR *)(DAT_10025758 + 0x90);
      }
      else {
        pCVar6 = *(LPCSTR *)(DAT_10025758 + 0x98);
        local_14 = *(LPCSTR *)(DAT_10025758 + 0x9c);
      }
    }
    else {
      pCVar6 = *(LPCSTR *)(DAT_10025758 + 0xb4);
      local_14 = *(LPCSTR *)(DAT_10025758 + 0xb8);
    }
    SetWindowTextA(local_18,pCVar6);
    SetWindowTextA(local_c,local_14);
  }
  uVar2 = DAT_10025830 & 0x1c;
  DAT_10025504 = (HICON)0x0;
  if (uVar2 == 4) {
    pCVar6 = (LPCSTR)0x7f04;
  }
  else if (uVar2 == 8) {
    pCVar6 = (LPCSTR)0x7f03;
  }
  else if (uVar2 == 0xc) {
    pCVar6 = (LPCSTR)0x7f02;
  }
  else {
    if (uVar2 != 0x10) goto LAB_10014020;
    pCVar6 = (LPCSTR)0x7f01;
  }
  DAT_10025504 = LoadIconA((HINSTANCE)0x0,pCVar6);
LAB_10014020:
  SetWindowTextA(param_1,DAT_10025404);
  local_8 = GetDlgItem(param_1,0x3ed);
  SetWindowTextA(local_8,DAT_100254c8);
  FUN_10014407(param_1,local_8,&local_28);
  local_10 = local_28.right - local_28.left;
  local_14 = (LPCSTR)(local_28.bottom - local_28.top);
  local_c = (HWND)GetDC(local_8);
  iVar7 = 0x48;
  iVar3 = GetDeviceCaps((HDC)local_c,0x5a);
  iVar3 = MulDiv((uint)DAT_10024f50,iVar3,iVar7);
  DAT_100254fc = (HFONT)0x0;
  h = (HANDLE)SendMessageA(param_1,0x31,0,0);
  if ((h != (HANDLE)0x0) && (iVar7 = GetObjectA(h,0x3c,&local_88), iVar7 != 0)) {
    local_88.lfWeight = (-(uint)(DAT_100254d0 != 0) & 0xfffffe70) + 700;
    local_88.lfHeight = -iVar3;
    lstrcpyA(local_88.lfFaceName,DAT_10025544);
    local_88.lfCharSet = DAT_100254e9;
    DAT_100254fc = CreateFontIndirectA(&local_88);
    SendMessageA(local_8,0x30,(WPARAM)DAT_100254fc,0);
  }
  local_18 = SelectObject((HDC)local_c,DAT_100254fc);
  DrawTextA((HDC)local_c,DAT_100254c8,-1,&local_28,0xc50);
  SelectObject((HDC)local_c,local_18);
  ReleaseDC(local_8,(HDC)local_c);
  ptVar8 = &local_4c;
  pHVar1 = GetDlgItem(param_1,1);
  FUN_10014407(param_1,pHVar1,ptVar8);
  local_2c = (uint)param_2 >> 0x18;
  iVar3 = (local_2c - 1) * (local_4c.right - local_4c.left) + (local_4c.right - local_4c.left) / 2;
  if (local_28.right - local_28.left < iVar3) {
    local_28.right = iVar3 + local_28.left;
  }
  local_10 = (local_28.right - local_28.left) - local_10;
  local_14 = (LPCSTR)((local_28.bottom - local_28.top) - (int)local_14);
  if ((DAT_10025830 & 0x1c) != 0) {
    local_28.left = local_28.left + 0x18;
    local_28.right = local_28.right + 0x18;
    local_10 = local_10 + 0x18;
  }
  MoveWindow(local_8,local_28.left,local_28.top,local_28.right - local_28.left,
             local_28.bottom - local_28.top,0);
  GetWindowRect(param_1,&local_28);
  iVar3 = (local_28.right - local_28.left) + local_10;
  MoveWindow(param_1,local_28.left,local_28.top,iVar3,
             (local_28.bottom - local_28.top) + (int)local_14,0);
  local_30 = param_3 >> 0x18;
  local_8 = (HWND)0x0;
  local_18 = (HWND)0x1;
  do {
    iVar7 = 1;
    if ((local_30 & 1 << ((byte)local_8 & 0x1f)) != 0) {
      if (local_8 != (HWND)0x0) {
        iVar7 = (local_8 != (HWND)0x2) + 2;
      }
      pHVar1 = GetDlgItem(param_1,iVar7);
      SendMessageA(pHVar1,0x30,(WPARAM)DAT_100254fc,0);
      FUN_10014407(param_1,pHVar1,&local_28);
      iVar7 = 0;
      local_10 = (iVar3 / (int)local_2c) * (int)local_18 - (local_28.right - local_28.left) / 2;
      if (local_8 == (HWND)0x0) {
        if (param_2._3_1_ == '\x04') {
          local_10 = local_10 + -0x14;
          goto LAB_10014288;
        }
      }
      else {
LAB_10014288:
        if ((local_8 == (HWND)0x2) && (param_2._3_1_ == '\x04')) {
          local_10 = local_10 + 0x14;
        }
      }
      local_c = (HWND)GetDC(pHVar1);
      local_34 = SelectObject((HDC)local_c,DAT_100254fc);
      GetWindowTextA(pHVar1,local_1c8,0x100);
      lpsz = &local_3c;
      c = lstrlenA(local_1c8);
      BVar4 = GetTextExtentPointA((HDC)local_c,local_1c8,c,lpsz);
      if ((BVar4 != 0) && (iVar7 = (local_3c.cx - local_28.right) + 4 + local_28.left, iVar7 < 0)) {
        iVar7 = 0;
      }
      SelectObject((HDC)local_c,local_34);
      ReleaseDC(pHVar1,(HDC)local_c);
      MoveWindow(pHVar1,local_10,local_28.top + (int)local_14,
                 (iVar7 - local_28.left) + local_28.right,local_28.bottom - local_28.top,0);
      local_18 = (HWND)((int)local_18 + 1);
    }
    local_8 = (HWND)((int)local_8 + 1);
    if (2 < (int)local_8) {
      FUN_10012317(param_1,'\x01',0);
      hMenu = GetSystemMenu(param_1,0);
      if (hMenu != (HMENU)0x0) {
        iVar3 = GetMenuItemCount(hMenu);
        uIDEnableItem = 0;
        if (0 < iVar3) {
          do {
            UVar5 = GetMenuItemID(hMenu,uIDEnableItem);
            if (UVar5 == 0xf060) {
              EnableMenuItem(hMenu,uIDEnableItem,((DAT_10025830 & 0x60) != 0) + 0x400);
            }
            uIDEnableItem = uIDEnableItem + 1;
          } while ((int)uIDEnableItem < iVar3);
        }
      }
      return 1;
    }
  } while( true );
}


