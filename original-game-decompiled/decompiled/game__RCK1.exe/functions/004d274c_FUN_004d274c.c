
/* ==== FUN_004d274c @ 004d274c ==== 
 * signature: undefined4 __stdcall FUN_004d274c(HDC param_1, HDC param_2, HBITMAP param_3, void * param_4, void * param_5, ushort param_6)
 * body: 004d274c-004d2ad4
 */

undefined4
FUN_004d274c(HDC param_1,HDC param_2,HBITMAP param_3,void *param_4,void *param_5,ushort param_6)

{
  HGDIOBJ pvVar1;
  LONG LVar2;
  int iVar3;
  undefined4 uVar4;
  POINT local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  COLORREF local_14;
  HGDIOBJ local_10;
  HGDIOBJ local_c;
  HBRUSH local_8;
  
  uVar4 = 0;
  local_18 = 0;
  local_8 = (HBRUSH)0x0;
  local_c = (HGDIOBJ)0x0;
  pvVar1 = GetStockObject(8);
  local_10 = SelectObject(param_1,pvVar1);
  if (local_10 != (HGDIOBJ)0x0) {
    local_8 = CreatePatternBrush(DAT_00537b54);
    if (local_8 != (HBRUSH)0x0) {
      local_14 = SetTextColor(param_1,0x200ffff);
      local_18 = 1;
      local_c = SelectObject(param_1,local_8);
      if (local_c != (HGDIOBJ)0x0) {
        local_38.y = 0;
        local_38.x = 0;
        local_30 = 0x10;
        local_2c = 0;
        local_28 = 0x10;
        local_24 = 0x10;
        local_20 = 0;
        local_1c = 0x10;
        Polygon(param_1,&local_38,4);
        local_14 = SetTextColor(param_1,0x2ffffff);
        if (DAT_0052bdc4 == 0) {
          Rectangle(param_1,0x10,0,0x21,0x11);
        }
        else {
          PatBlt(param_1,0x10,0,0x10,0x10,0xf00021);
        }
        BitBlt(param_2,0,0,0x10,0x10,param_1,0,0,0xcc0020);
        LVar2 = GetBitmapBits(param_3,(uint)param_6,param_5);
        if (LVar2 != 0) {
          BitBlt(param_2,0,0,0x10,0x10,param_1,0x10,0,0xcc0020);
          LVar2 = GetBitmapBits(param_3,(uint)param_6,param_4);
          if (LVar2 != 0) {
            iVar3 = _memcmp(param_5,param_4,(uint)param_6);
            DAT_00537acc = (uint)(iVar3 == 0);
            if (DAT_00537acc == 0) {
              pvVar1 = SelectObject(param_1,local_c);
              DeleteObject(pvVar1);
              local_8 = CreatePatternBrush(DAT_00537b54);
              if (local_8 == (HBRUSH)0x0) goto LAB_004d2a8b;
              SetTextColor(param_1,0x2ffffff);
              local_c = SelectObject(param_1,local_8);
              if (DAT_0052bdc4 == 0) {
                Rectangle(param_1,0,0,0x11,0x11);
              }
              else {
                PatBlt(param_1,0,0,0x10,0x10,0xf00021);
              }
              BitBlt(param_2,0,0,0x10,0x10,param_1,0,0,0xcc0020);
              LVar2 = GetBitmapBits(param_3,(uint)param_6,param_5);
              if (LVar2 == 0) goto LAB_004d2a8b;
              iVar3 = _memcmp(param_5,param_4,(uint)param_6);
              DAT_00537acc = (uint)(iVar3 != 0);
            }
            if (DAT_00537acc == 0) {
              SetTextColor(param_1,0x200ffff);
              SelectObject(param_1,local_c);
              SelectObject(param_1,local_8);
              local_38.y = 0;
              local_38.x = 0;
              local_2c = 0;
              local_20 = 0;
              local_30 = 0x10;
              local_28 = 0x10;
              local_24 = 0x10;
              local_1c = 0x10;
              Polygon(param_1,&local_38,4);
              if (DAT_0052bdc4 == 0) {
                Rectangle(param_1,0x10,0,0x21,0x11);
              }
              else {
                PatBlt(param_1,0x10,0,0x10,0x10,0xf00021);
              }
              BitBlt(param_2,0,0,0x10,0x10,param_1,0,0,0xcc0020);
              LVar2 = GetBitmapBits(param_3,(uint)param_6,param_5);
              if (LVar2 == 0) goto LAB_004d2a8b;
              BitBlt(param_2,0,0,0x10,0x10,param_1,0x10,0,0xcc0020);
              LVar2 = GetBitmapBits(param_3,(uint)param_6,param_4);
              if (LVar2 == 0) goto LAB_004d2a8b;
              iVar3 = _memcmp(param_5,param_4,(uint)param_6);
              DAT_00537acc = (uint)(iVar3 != 0);
              if (DAT_00537acc != 0) {
                DAT_0052b400 = 1;
              }
            }
            if (DAT_00537acc != 0) {
              DAT_0052b400 = 1;
            }
            uVar4 = 1;
          }
        }
      }
    }
  }
LAB_004d2a8b:
  if (local_c != (HGDIOBJ)0x0) {
    SelectObject(param_1,local_c);
  }
  if (local_8 != (HBRUSH)0x0) {
    DeleteObject(local_8);
  }
  if (local_10 != (HGDIOBJ)0x0) {
    SelectObject(param_1,local_10);
  }
  if (local_18 != 0) {
    SetTextColor(param_1,local_14);
  }
  return uVar4;
}


