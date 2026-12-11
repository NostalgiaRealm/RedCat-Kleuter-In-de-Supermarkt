
/* ==== FUN_00408d48 @ 00408d48 ==== 
 * signature: undefined __stdcall FUN_00408d48(void)
 * body: 00408d48-00408f6a
 */

void FUN_00408d48(void)

{
  int *piVar1;
  HPALETTE ho;
  UINT UVar2;
  uint iCharSet;
  int iVar3;
  HGLOBAL pvVar4;
  BYTE *pBVar5;
  int iVar6;
  int cWidth;
  int cEscapement;
  int cOrientation;
  int cWeight;
  DWORD bItalic;
  DWORD bUnderline;
  DWORD bStrikeOut;
  DWORD iOutPrecision;
  DWORD iClipPrecision;
  DWORD iQuality;
  DWORD iPitchAndFamily;
  char *pszFaceName;
  char local_128 [256];
  BYTE local_28 [4];
  BYTE local_24;
  BYTE local_20;
  int local_1c;
  int local_18;
  LOGPALETTE *local_14;
  int local_10;
  int local_c;
  HDC local_8;
  
  local_8 = GetDC(DAT_004137dc);
  GetPrivateProfileStringA
            (s_Settings_00410178,s_Text_Font_00410734,&DAT_004133e0,local_128,0x100,DAT_00413bb4);
  if (local_128[0] != '\0') {
    DAT_004137e0 = (LPSTR)FUN_00409547(0x100);
    lstrcpyA(DAT_004137e0,local_128);
  }
  GetPrivateProfileStringA
            (s_Settings_00410178,s_Title_Font_00410718,s_Times_New_Roman_00410724,local_128,0x100,
             DAT_00413bb4);
  UVar2 = GetPrivateProfileIntA(s_Settings_00410178,s_Font_Character_Set_00410704,0,DAT_00413bb4);
  DAT_00413810 = (byte)UVar2;
  UVar2 = GetPrivateProfileIntA(s_Settings_00410178,s_Font_Character_Size_004106f0,8,DAT_00413bb4);
  pszFaceName = local_128;
  iPitchAndFamily = 0x10;
  iCharSet = (uint)DAT_00413810;
  iQuality = 0;
  iClipPrecision = 0;
  iOutPrecision = 0;
  bStrikeOut = 0;
  bUnderline = 0;
  bItalic = 1;
  cWeight = 700;
  cOrientation = 0;
  cEscapement = 0;
  cWidth = 0;
  iVar6 = 0x48;
  DAT_00413858 = (char)UVar2;
  iVar3 = GetDeviceCaps(local_8,0x5a);
  iVar3 = MulDiv(0x10,iVar3,iVar6);
  DAT_00413840 = CreateFontA(-iVar3,cWidth,cEscapement,cOrientation,cWeight,bItalic,bUnderline,
                             bStrikeOut,iCharSet,iOutPrecision,iClipPrecision,iQuality,
                             iPitchAndFamily,pszFaceName);
  iVar3 = GetDeviceCaps(local_8,0xe);
  iVar6 = GetDeviceCaps(local_8,0xc);
  DAT_004138a4 = GetDeviceCaps(local_8,8);
  DAT_004138a8 = GetDeviceCaps(local_8,10);
  if (7 < (short)((short)iVar3 * (short)iVar6)) {
    pvVar4 = GlobalAlloc(0x42,0x184);
    local_14 = GlobalLock(pvVar4);
    local_14->palVersion = 0x300;
    local_14->palNumEntries = 0x60;
    local_c = 0;
    pBVar5 = &local_14->palPalEntry[0].peGreen;
    local_1c = 0x60;
    do {
      local_10 = 3;
      local_18 = 0;
      do {
        iVar3 = *(int *)((int)&DAT_00413be0 + local_18) +
                (*(int *)((int)&DAT_00413bec + local_18) * local_c) / 0x5f;
        piVar1 = (int *)(local_28 + local_18);
        *piVar1 = iVar3;
        if (iVar3 < 0) {
          *piVar1 = 0;
        }
        if (0xff < *piVar1) {
          *piVar1 = 0xff;
        }
        local_10 = local_10 + -1;
        local_18 = local_18 + 4;
      } while (local_10 != 0);
      local_c = local_c + 1;
      ((PALETTEENTRY *)(pBVar5 + -1))->peRed = local_28[0];
      *pBVar5 = local_24;
      pBVar5[1] = local_20;
      pBVar5[2] = '\0';
      ho = DAT_00413870;
      pBVar5 = pBVar5 + 4;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
    DAT_00413870 = CreatePalette(local_14);
    pvVar4 = GlobalHandle(local_14);
    GlobalFree(pvVar4);
    SelectPalette(local_8,DAT_00413870,0);
    if (ho != (HPALETTE)0x0) {
      DeleteObject(ho);
    }
    RealizePalette(local_8);
  }
  ReleaseDC(DAT_004137dc,local_8);
  return;
}


