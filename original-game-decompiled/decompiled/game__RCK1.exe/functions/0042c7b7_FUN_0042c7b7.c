
/* ==== FUN_0042c7b7 @ 0042c7b7 ==== 
 * signature: undefined __stdcall FUN_0042c7b7(int param_1)
 * body: 0042c7b7-0042c8f6
 */

void FUN_0042c7b7(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  SIZE_T dwBytes;
  HGLOBAL hMem;
  HDC hdc;
  HPALETTE pHVar5;
  HGDIOBJ pvVar6;
  HBITMAP h;
  int iVar7;
  void *local_8;
  
  h = (HBITMAP)0x0;
  piVar1 = (int *)(param_1 + 0x84);
  *(undefined4 *)(*piVar1 + 8) = 0;
  iVar2 = DAT_0052e368;
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  if (DAT_0052e358 != 0) {
    local_8 = *(void **)*piVar1;
    if (DAT_0052e354 != 0) {
      iVar7 = DAT_0052e368 - *(int *)(param_1 + 0x34);
      uVar3 = FUN_0042c746(0x52e360);
      DAT_0052e368 = (int)*(short *)(param_1 + 0x44);
      local_8 = (void *)((int)local_8 + (short)uVar3 * iVar7);
      *(short *)(*piVar1 + 0x14) = (short)*(undefined4 *)(param_1 + 0x2c);
    }
    iVar7 = GetDeviceCaps(*(HDC *)(param_1 + 4),0xc);
    iVar4 = GetDeviceCaps(*(HDC *)(param_1 + 4),0xe);
    dwBytes = (DAT_0052e364 * iVar7 * iVar4 + 8U >> 3) * DAT_0052e368;
    hMem = GlobalAlloc(0x42,dwBytes);
    if ((hMem != (HGLOBAL)0x0) || (hMem = GlobalAlloc(0x42,dwBytes), hMem != (HGLOBAL)0x0)) {
      GlobalFree(hMem);
      h = CreateDIBitmap(*(HDC *)(param_1 + 4),(BITMAPINFOHEADER *)&DAT_0052e360,4,local_8,
                         (BITMAPINFO *)&DAT_0052e360,1);
    }
    DAT_0052e368 = iVar2;
    if (h != (HBITMAP)0x0) {
      hdc = CreateCompatibleDC(*(HDC *)(param_1 + 4));
      if (hdc == (HDC)0x0) {
        DeleteObject(h);
      }
      else {
        pHVar5 = (HPALETTE)FUN_004a4135();
        pHVar5 = SelectPalette(hdc,pHVar5,1);
        *(HPALETTE *)(*piVar1 + 0x10) = pHVar5;
        RealizePalette(hdc);
        pvVar6 = SelectObject(hdc,h);
        *(HGDIOBJ *)(*piVar1 + 0xc) = pvVar6;
        *(HDC *)(*piVar1 + 8) = hdc;
      }
    }
    return;
  }
  return;
}


