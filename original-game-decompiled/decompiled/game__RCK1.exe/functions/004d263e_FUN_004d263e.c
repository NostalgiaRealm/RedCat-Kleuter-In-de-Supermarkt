
/* ==== FUN_004d263e @ 004d263e ==== 
 * signature: undefined4 __stdcall FUN_004d263e(HDC param_1, HDC param_2, HBITMAP param_3, void * param_4, void * param_5, ushort param_6)
 * body: 004d263e-004d274b
 */

undefined4
FUN_004d263e(HDC param_1,HDC param_2,HBITMAP param_3,void *param_4,void *param_5,ushort param_6)

{
  HBRUSH h;
  undefined4 uVar1;
  HGDIOBJ h_00;
  LONG LVar2;
  int iVar3;
  uint _Size;
  
  SetTextColor(param_1,0xffff);
  SetBkColor(param_1,0xffffff);
  h = CreatePatternBrush(DAT_00537b54);
  if (h == (HBRUSH)0x0) {
    uVar1 = 0;
  }
  else {
    h_00 = SelectObject(param_1,h);
    PatBlt(param_1,0,0,0x10,0x10,0xf00021);
    SetTextColor(param_1,0xffff00);
    PatBlt(param_1,0x10,0,0x10,0x10,0xf00021);
    BitBlt(param_2,0,0,0x10,0x10,param_1,0,0,0xcc0020);
    _Size = (uint)param_6;
    LVar2 = GetBitmapBits(param_3,_Size,param_5);
    if (LVar2 != 0) {
      BitBlt(param_2,0,0,0x10,0x10,param_1,0x10,0,0xcc0020);
      LVar2 = GetBitmapBits(param_3,_Size,param_4);
      if (LVar2 != 0) {
        iVar3 = _memcmp(param_5,param_4,_Size);
        if (iVar3 == 0) {
          DAT_0052b400 = 1;
        }
      }
    }
    SelectObject(param_1,h_00);
    DeleteObject(h);
    uVar1 = 1;
  }
  return uVar1;
}


