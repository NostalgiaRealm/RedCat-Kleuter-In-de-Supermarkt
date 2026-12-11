
/* ==== FUN_10017a1e @ 10017a1e ==== 
 * signature: undefined __stdcall FUN_10017a1e(void)
 * body: 10017a1e-10017b73
 */

void FUN_10017a1e(void)

{
  HGDIOBJ ho;
  int iVar1;
  int iVar2;
  HGLOBAL pvVar3;
  LOGPALETTE *plpal;
  HPALETTE pHVar4;
  BYTE *pBVar5;
  short *psVar6;
  int *piVar7;
  int local_24;
  BYTE local_20;
  BYTE local_1c;
  int local_18;
  int local_14;
  short *local_10;
  int local_c;
  HDC local_8;
  
  iVar1 = *(int *)(DAT_10024f6c + 0x9c);
  if (((*(short *)(iVar1 + 6) != 0) || (*(short *)(iVar1 + 8) != 0)) ||
     (*(short *)(iVar1 + 10) != 0)) {
    local_8 = GetDC(DAT_10024f00);
    iVar1 = GetDeviceCaps(local_8,0xe);
    iVar2 = GetDeviceCaps(local_8,0xc);
    if (7 < (short)((short)iVar1 * (short)iVar2)) {
      pvVar3 = GlobalAlloc(0x42,0x184);
      plpal = GlobalLock(pvVar3);
      local_c = 0;
      plpal->palNumEntries = 0x60;
      plpal->palVersion = 0x300;
      pBVar5 = &plpal->palPalEntry[0].peGreen;
      local_18 = 0x60;
      do {
        piVar7 = &local_24;
        local_14 = 3;
        psVar6 = *(short **)(DAT_10024f6c + 0x9c);
        local_10 = psVar6;
        do {
          iVar1 = (psVar6[3] * local_c) / 0x5f + (int)*psVar6;
          *piVar7 = iVar1;
          if (iVar1 < 0) {
            *piVar7 = 0;
          }
          if (0xff < *piVar7) {
            *piVar7 = 0xff;
          }
          piVar7 = piVar7 + 1;
          psVar6 = psVar6 + 1;
          local_14 = local_14 + -1;
          local_10 = psVar6;
        } while (local_14 != 0);
        local_c = local_c + 1;
        ((PALETTEENTRY *)(pBVar5 + -1))->peRed = (BYTE)local_24;
        *pBVar5 = local_20;
        pBVar5[1] = local_1c;
        pBVar5[2] = '\0';
        pBVar5 = pBVar5 + 4;
        local_18 = local_18 + -1;
      } while (local_18 != 0);
      ho = *(HGDIOBJ *)(DAT_10024f6c + 0x4c);
      pHVar4 = CreatePalette(plpal);
      *(HPALETTE *)(DAT_10024f6c + 0x4c) = pHVar4;
      pvVar3 = GlobalHandle(plpal);
      GlobalFree(pvVar3);
      SelectPalette(local_8,*(HPALETTE *)(DAT_10024f6c + 0x4c),0);
      if (ho != (HGDIOBJ)0x0) {
        DeleteObject(ho);
      }
      RealizePalette(local_8);
    }
    ReleaseDC(DAT_10024f00,local_8);
  }
  return;
}


