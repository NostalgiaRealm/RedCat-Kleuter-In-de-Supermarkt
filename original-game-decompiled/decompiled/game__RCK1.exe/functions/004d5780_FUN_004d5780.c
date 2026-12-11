
/* ==== FUN_004d5780 @ 004d5780 ==== 
 * signature: undefined __stdcall FUN_004d5780(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004d5780-004d5869
 */

/* WARNING: Removing unreachable block (ram,0x004d5843) */

void FUN_004d5780(int param_1,undefined4 param_2,undefined4 param_3)

{
  HDC hdc;
  HBITMAP hbm;
  HGDIOBJ h;
  LPBITMAPINFO local_10;
  LPVOID local_c;
  short local_8;
  short local_6;
  
  local_6 = (short)param_3 - (short)param_2;
  local_8 = param_3._2_2_ - param_2._2_2_;
  hdc = CreateCompatibleDC(DAT_00537c44);
  hbm = CreateCompatibleBitmap(DAT_00537c44,(int)local_8,(int)local_6);
  if (((hdc != (HDC)0x0) && (hbm != (HBITMAP)0x0)) && (h = SelectObject(hdc,hbm), h != (HGDIOBJ)0x0)
     ) {
    FUN_004b7659(hdc);
    BitBlt(hdc,0,0,(int)local_8,(int)local_6,DAT_00537c44,(int)param_2._2_2_,(int)(short)param_2,
           0xcc0020);
    SelectObject(hdc,h);
    FUN_004c8550(param_1,&local_10,&local_c);
    GetDIBits(hdc,hbm,0,(int)local_6,local_c,local_10,0);
  }
  if (hbm != (HBITMAP)0x0) {
    DeleteObject(hbm);
  }
  if (hdc != (HDC)0x0) {
    DeleteDC(hdc);
  }
  return;
}


