
/* ==== FUN_00500e47 @ 00500e47 ==== 
 * signature: undefined __stdcall FUN_00500e47(HWND param_1, HDC param_2, int param_3, RECT * param_4, LPRECT param_5, LPCSTR param_6, int param_7)
 * body: 00500e47-00500f2b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00500e47(HWND param_1,HDC param_2,int param_3,RECT *param_4,LPRECT param_5,LPCSTR param_6,
                 int param_7)

{
  byte bVar1;
  byte bVar3;
  HBRUSH hbr;
  DWORD color;
  HGDIOBJ pvVar2;
  UINT format;
  
  hbr = DAT_00528218;
  if (param_3 != 0) {
    hbr = DAT_00528214;
  }
  FillRect(param_2,param_4,hbr);
  bVar1 = (byte)_DAT_005387c0;
  if ((bVar1 < 4) && ((bVar3 = (byte)((ushort)_DAT_005387c0 >> 8), bVar1 != 3 || (bVar3 < 0x95)))) {
    if ((bVar1 < 4) && ((bVar1 != 3 || (bVar3 < 0x95)))) {
      FrameRect(param_2,param_4,DAT_00537b40);
    }
    if (param_7 != 0) {
      color = GetSysColor((-(uint)(param_3 == 0) & 10) + 9);
      SetTextColor(param_2,color);
      SetBkMode(param_2,1);
      pvVar2 = FUN_004c6867(param_2,DAT_005281d0);
      if (((byte)_DAT_005387c0 < 4) &&
         (((byte)_DAT_005387c0 != 3 || ((byte)((ushort)_DAT_005387c0 >> 8) < 0x95)))) {
        format = 0x825;
      }
      else {
        format = 0;
      }
      DrawTextA(param_2,param_6,param_7,param_5,format);
      FUN_004c6867(param_2,pvVar2);
    }
  }
  else {
    DrawCaption(param_1,param_2,param_4,param_3 != 0 | 10);
  }
  return;
}


