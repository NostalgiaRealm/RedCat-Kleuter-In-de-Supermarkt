
/* ==== FUN_004d2c89 @ 004d2c89 ==== 
 * signature: undefined __stdcall FUN_004d2c89(void)
 * body: 004d2c89-004d32e2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d2c89(void)

{
  BOOL BVar1;
  HDC hdc;
  int iVar2;
  HGDIOBJ pvVar3;
  int iVar4;
  LONG LVar5;
  ushort uVar6;
  undefined4 unaff_EBP;
  ushort uVar7;
  bool bVar8;
  undefined1 local_94 [8];
  short local_8c;
  short local_88;
  undefined4 local_7c;
  POINT local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  HGLOBAL local_54;
  HWND local_50;
  LPBITMAPINFO local_4c;
  ushort *local_48;
  HGDIOBJ local_44;
  HGLOBAL local_40;
  HGLOBAL local_3c;
  undefined4 local_38;
  HGDIOBJ local_34;
  undefined4 local_30;
  uint local_2c;
  LPVOID local_28;
  LPVOID local_24;
  HBRUSH local_20;
  HBITMAP local_1c;
  undefined4 local_18;
  HBITMAP local_14;
  HDC local_10;
  ushort local_c;
  ushort local_a;
  ushort local_8;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_14 = (HBITMAP)0x0;
  local_1c = (HBITMAP)0x0;
  local_44 = (HGDIOBJ)0x0;
  local_20 = (HBRUSH)0x0;
  local_34 = (HGDIOBJ)0x0;
  local_10 = (HDC)0x0;
  local_3c = (HGLOBAL)0x0;
  local_40 = (HGLOBAL)0x0;
  local_24 = (LPVOID)0x0;
  local_28 = (LPVOID)0x0;
  BVar1 = IsWindowVisible(DAT_005387cc);
  local_50 = (HWND)((BVar1 == 0) - 1 & (uint)DAT_005387cc);
  hdc = GetDC(local_50);
  if (hdc != (HDC)0x0) {
    FUN_004b7659(hdc);
    iVar2 = GetDeviceCaps(hdc,0x26);
    local_18 = (HGDIOBJ)CONCAT22((short)iVar2,(undefined2)local_18);
    local_10 = CreateCompatibleDC(hdc);
    if (local_10 != (HDC)0x0) {
      FUN_004b7659(local_10);
      SetBkMode(hdc,2);
      SetROP2(hdc,0xd);
      local_1c = CreateCompatibleBitmap(hdc,0x20,0x20);
      if ((local_1c != (HBITMAP)0x0) &&
         (local_44 = SelectObject(local_10,local_1c), local_44 != (HGDIOBJ)0x0)) {
        BitBlt(local_10,0,0,0x20,0x20,hdc,0,0,0xcc0020);
        local_14 = CreateCompatibleBitmap(hdc,0x10,0x10);
        if ((local_14 != (HBITMAP)0x0) &&
           ((iVar2 = GetObjectA(local_14,0x18,local_94), iVar2 != 0 &&
            (pvVar3 = SelectObject(local_10,local_14), pvVar3 != (HGDIOBJ)0x0)))) {
          local_6 = local_8c * local_88;
          local_40 = FUN_004a94a2(2,(uint)local_6);
          if ((local_40 != (HGLOBAL)0x0) &&
             (((local_28 = GlobalLock(local_40), local_28 != (LPVOID)0x0 &&
               (local_3c = FUN_004a94a2(0x42,(uint)local_6), local_3c != (HGLOBAL)0x0)) &&
              (local_24 = GlobalLock(local_3c), local_24 != (LPVOID)0x0)))) {
            local_30 = 0;
            local_2c = local_2c & 0xffff0000;
            local_20 = FUN_004c6aba(DAT_005386d4,0,0,0,0);
            if ((local_20 != (HBRUSH)0x0) &&
               (local_34 = SelectObject(hdc,local_20), local_34 != (HGDIOBJ)0x0)) {
              local_38 = FUN_004d2543(hdc,local_10,local_20,local_34,0xff,0xff0000,local_14,
                                      (uint *)&DAT_0052bdc4,local_28,local_24,local_6);
              FUN_004d2c4f(hdc,local_10,local_1c);
              if (local_38 != 0) {
                if (DAT_0052bdc4 == 0) {
                  local_38 = FUN_004d2543(hdc,local_10,local_20,local_34,0,0xffff,local_14,
                                          &DAT_0052bdcc,local_28,local_24,local_6);
                  FUN_004d2c4f(hdc,local_10,local_1c);
                  if (local_38 == 0) goto LAB_004d3236;
                  local_38 = FUN_004d2543(hdc,local_10,local_20,local_34,0,0xffffff,local_14,
                                          &DAT_0052bdc8,local_28,local_24,local_6);
                  FUN_004d2c4f(hdc,local_10,local_1c);
                  if (local_38 == 0) goto LAB_004d3236;
                }
                else {
                  DAT_0052bdc8 = 1;
                  DAT_0052bdcc = 1;
                }
                if ((DAT_0052bdc4 == 0) ||
                   (iVar2 = FUN_004d263e(hdc,local_10,local_14,local_28,local_24,local_6),
                   iVar2 != 0)) {
                  uVar7 = 0;
                  iVar2 = FUN_004d274c(hdc,local_10,local_14,local_28,local_24,local_6);
                  FUN_004d2c4f(hdc,local_10,local_1c);
                  if (iVar2 != 0) {
                    DAT_0052b518 = (uint)(((uint)local_18 & 0x2000000) != 0);
                    DAT_00537ac8 = 0;
                    bVar8 = ((uint)local_18 & 0x800000) != 0;
                    DAT_00537ac4 = (uint)bVar8;
                    if (bVar8) {
                      uVar6 = 0;
                      local_4c = (LPBITMAPINFO)0x0;
                      local_54 = (HGLOBAL)0x0;
                      local_58 = DAT_0052bef8;
                      DAT_0052bef8 = hdc;
                      iVar2 = FUN_004cac1b(local_14,(int)local_94,&local_54,&local_4c);
                      if ((iVar2 != 0) &&
                         (iVar2 = FUN_004cadd7((int)local_4c,&local_c,&local_a,
                                               (ushort *)((int)&local_18 + 2),
                                               (undefined2 *)((int)&local_38 + 2),&local_8,&local_7c
                                              ), iVar2 != 0)) {
                        local_48 = FUN_004a8c7f((local_38 >> 0x10) * ((uint)local_18 >> 0x10));
                        if (local_48 != (ushort *)0x0) {
                          iVar2 = GetDIBits(hdc,local_14,0,(uint)local_18 >> 0x11,local_48,local_4c,
                                            0);
                          iVar4 = SetDIBits(hdc,local_14,0,(uint)local_18 >> 0x11,local_48,local_4c,
                                            0);
                          uVar7 = (ushort)iVar4;
                          FUN_004a8d9f((uint)local_48);
                          uVar6 = (ushort)iVar2;
                        }
                        if ((uVar6 == local_18._2_2_ >> 1) && (local_18._2_2_ >> 1 == uVar7)) {
                          DAT_00537ac8 = 1;
                        }
                        if ((uVar6 == 0) || (uVar7 == 0)) {
                          DAT_00537ac4 = 0;
                        }
                      }
                      FUN_004cac99(local_54);
                      DAT_0052bef8 = (HDC)local_58;
                    }
                    _DAT_0052bdb8 = DAT_00537ac8;
                    if (DAT_00537ac8 == 0) {
                      DAT_0052bdc4 = 0;
                      DAT_0052bdcc = 0;
                    }
                    _DAT_0052bdbc = 0;
                    SelectObject(hdc,local_34);
                    DeleteObject(local_20);
                    local_30 = 0;
                    local_2c = local_2c & 0xffff0000;
                    local_20 = FUN_004c6aba(DAT_005386d8,0,0,0,0);
                    if (local_20 != (HBRUSH)0x0) {
                      SelectObject(hdc,local_20);
                      SetTextColor(hdc,0);
                      SetBkColor(hdc,0xffffff);
                      pvVar3 = SelectObject(hdc,DAT_0052bea4);
                      Rectangle(hdc,0,0,0x11,0x11);
                      SelectObject(hdc,pvVar3);
                      BitBlt(local_10,0,0,0x10,0x10,hdc,0,0,0xcc0020);
                      LVar5 = GetBitmapBits(local_14,(uint)local_6,local_28);
                      if (LVar5 != 0) {
                        FUN_004d2c4f(hdc,local_10,local_1c);
                        local_78.y = 0;
                        local_78.x = 0;
                        local_70 = 0x10;
                        local_6c = 0;
                        local_68 = 0x10;
                        local_64 = 0x10;
                        local_60 = 0;
                        local_5c = 0x10;
                        local_18 = SelectObject(hdc,DAT_0052bea4);
                        Polygon(hdc,&local_78,4);
                        SelectObject(hdc,local_18);
                        BitBlt(local_10,0,0,0x10,0x10,hdc,0,0,0xcc0020);
                        LVar5 = GetBitmapBits(local_14,(uint)local_6,local_24);
                        if (LVar5 != 0) {
                          FUN_004d2c4f(hdc,local_10,local_1c);
                          iVar2 = _memcmp(local_24,local_28,(uint)local_6);
                          DAT_0052bdc0 = (uint)(iVar2 != 0);
                          pvVar3 = SelectObject(local_10,local_1c);
                          if (pvVar3 != (HGDIOBJ)0x0) {
                            FUN_004d2ad5(hdc);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_004d3236:
  if (local_28 != (LPVOID)0x0) {
    GlobalUnlock(local_40);
  }
  if (local_40 != (HGLOBAL)0x0) {
    FUN_004a95e3(local_40);
  }
  if (local_24 != (LPVOID)0x0) {
    GlobalUnlock(local_3c);
  }
  if (local_3c != (HGLOBAL)0x0) {
    FUN_004a95e3(local_3c);
  }
  if (local_34 != (HGDIOBJ)0x0) {
    SelectObject(hdc,local_34);
  }
  if (local_20 != (HBRUSH)0x0) {
    DeleteObject(local_20);
  }
  if (local_44 != (HGDIOBJ)0x0) {
    SelectObject(local_10,local_44);
  }
  if (local_14 != (HBITMAP)0x0) {
    DeleteObject(local_14);
  }
  if (local_1c != (HBITMAP)0x0) {
    DeleteObject(local_1c);
  }
  if (local_10 != (HDC)0x0) {
    DeleteDC(local_10);
  }
  if (hdc != (HDC)0x0) {
    ReleaseDC(local_50,hdc);
  }
  return;
}


