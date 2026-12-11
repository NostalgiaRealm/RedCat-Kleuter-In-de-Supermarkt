
/* ==== FUN_0040ec41 @ 0040ec41 ==== 
 * signature: undefined __stdcall FUN_0040ec41(undefined4 param_1, HDC param_2, int * param_3)
 * body: 0040ec41-0040ed2b
 */

void FUN_0040ec41(undefined4 param_1,HDC param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  HPALETTE hPal;
  HBRUSH h;
  HGDIOBJ h_00;
  COLORREF color;
  BOOL bForceBkgd;
  HPALETTE local_10;
  ushort local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  iVar1 = FUN_00501f19();
  if (iVar1 != 0) {
    uVar2 = GetDeviceCaps(param_2,0x26);
    uVar2 = uVar2 & 0x100;
    if (uVar2 != 0) {
      bForceBkgd = 1;
      hPal = (HPALETTE)FUN_004a4135();
      local_10 = SelectPalette(param_2,hPal,bForceBkgd);
      RealizePalette(param_2);
    }
    FUN_004662b6(&local_c,&local_6,&local_8,&local_a);
    if (uVar2 == 0) {
      color = (uint)local_a._1_1_ << 0x10 | (uint)local_8._1_1_ << 8 | (uint)local_6._1_1_;
    }
    else {
      color = (ushort)(0xff - local_c) | 0x1000000;
    }
    h = CreateSolidBrush(color);
    if (h != (HBRUSH)0x0) {
      h_00 = SelectObject(param_2,h);
      PatBlt(param_2,*param_3,param_3[1],param_3[2] - *param_3,param_3[3] - param_3[1],0xf00021);
      SelectObject(param_2,h_00);
      DeleteObject(h);
    }
    if (uVar2 != 0) {
      SelectPalette(param_2,local_10,0);
    }
  }
  return;
}


