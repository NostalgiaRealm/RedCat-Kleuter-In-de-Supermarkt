
/* ==== FUN_00402fb4 @ 00402fb4 ==== 
 * signature: undefined __cdecl FUN_00402fb4(int param_1)
 * body: 00402fb4-00403042
 */

void __cdecl FUN_00402fb4(int param_1)

{
  HGLOBAL hMem;
  LOGPALETTE *plpal;
  BYTE *pBVar1;
  BYTE *pBVar2;
  int iVar3;
  
  if (*(ushort *)(param_1 + 0xe) < 9) {
    iVar3 = 1 << ((byte)*(ushort *)(param_1 + 0xe) & 0x1f);
  }
  else {
    iVar3 = 0;
  }
  if (iVar3 != 0) {
    hMem = GlobalAlloc(0x42,iVar3 * 4 + 8);
    plpal = GlobalLock(hMem);
    plpal->palVersion = 0x300;
    plpal->palNumEntries = (WORD)iVar3;
    if (0 < iVar3) {
      pBVar1 = &plpal->palPalEntry[0].peGreen;
      pBVar2 = (BYTE *)(param_1 + 0x29);
      do {
        ((PALETTEENTRY *)(pBVar1 + -1))->peRed = pBVar2[1];
        *pBVar1 = *pBVar2;
        pBVar1[1] = pBVar2[-1];
        pBVar1[2] = '\0';
        pBVar2 = pBVar2 + 4;
        pBVar1 = pBVar1 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    DAT_0040536c = CreatePalette(plpal);
    GlobalUnlock(hMem);
    GlobalFree(hMem);
  }
  return;
}


