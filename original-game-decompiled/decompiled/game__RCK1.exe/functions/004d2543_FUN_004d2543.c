
/* ==== FUN_004d2543 @ 004d2543 ==== 
 * signature: undefined4 __stdcall FUN_004d2543(HDC param_1, HDC param_2, HGDIOBJ param_3, HGDIOBJ param_4, COLORREF param_5, COLORREF param_6, HBITMAP param_7, uint * param_8, void * param_9, void * param_10, ushort param_11)
 * body: 004d2543-004d263d
 */

undefined4
FUN_004d2543(HDC param_1,HDC param_2,HGDIOBJ param_3,HGDIOBJ param_4,COLORREF param_5,
            COLORREF param_6,HBITMAP param_7,uint *param_8,void *param_9,void *param_10,
            ushort param_11)

{
  uint _Size;
  HGDIOBJ h;
  LONG LVar1;
  undefined4 uVar2;
  int iVar3;
  
  SetTextColor(param_1,param_5);
  SetBkColor(param_1,param_6);
  SelectObject(param_1,param_4);
  SelectObject(param_1,param_3);
  h = SelectObject(param_1,DAT_0052bea4);
  Rectangle(param_1,0,0,0x11,0x11);
  SelectObject(param_1,h);
  BitBlt(param_2,0,0,0x10,0x10,param_1,0,0,0xcc0020);
  _Size = (uint)param_11;
  LVar1 = GetBitmapBits(param_7,_Size,param_9);
  if (LVar1 == 0) {
    uVar2 = 0;
  }
  else {
    PatBlt(param_1,0,0,0x10,0x10,0xf00021);
    BitBlt(param_2,0,0,0x10,0x10,param_1,0,0,0xcc0020);
    LVar1 = GetBitmapBits(param_7,_Size,param_10);
    uVar2 = 0;
    if (LVar1 != 0) {
      iVar3 = _memcmp(param_10,param_9,_Size);
      *param_8 = (uint)(iVar3 == 0);
      FUN_004d24f0((int *)param_8,(int)param_9,param_11);
      uVar2 = 1;
    }
  }
  return uVar2;
}


