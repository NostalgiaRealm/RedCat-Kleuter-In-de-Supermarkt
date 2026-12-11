
/* ==== FUN_0042978c @ 0042978c ==== 
 * signature: undefined __stdcall FUN_0042978c(undefined4 * param_1, short param_2, short param_3, int param_4)
 * body: 0042978c-004298a5
 */

void FUN_0042978c(undefined4 *param_1,short param_2,short param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  HPALETTE pHVar3;
  short sVar4;
  int iVar5;
  short *psVar6;
  
  if (param_1 != (undefined4 *)0x0) {
    psVar6 = (short *)*param_1;
    iVar1 = FUN_0042971a(psVar6[3]);
    if (iVar1 != 0) {
      sVar4 = *psVar6;
      *(short *)(iVar1 + 8) = sVar4;
      if (param_3 == 0) {
        param_3 = sVar4;
      }
      if (sVar4 == 0x100) {
        iVar5 = (int)param_2;
        param_2 = (0x100 - param_3) - param_2;
        puVar2 = (undefined1 *)(iVar1 + 6 + (0x100 - iVar5) * 4);
        psVar6 = psVar6 + iVar5 * 8 + 8;
        sVar4 = param_3;
        if (0 < param_3) {
          do {
            *puVar2 = (char)((ushort)*psVar6 >> 8);
            sVar4 = sVar4 + -1;
            puVar2[1] = (char)((ushort)psVar6[1] >> 8);
            puVar2[2] = (char)((ushort)psVar6[2] >> 8);
            puVar2[3] = 0;
            puVar2 = puVar2 + -4;
            psVar6 = psVar6 + 8;
          } while (sVar4 != 0);
        }
      }
      else {
        puVar2 = (undefined1 *)(iVar1 + 10 + param_2 * 4);
        psVar6 = psVar6 + param_2 * 8 + 8;
        sVar4 = param_3;
        if (0 < param_3) {
          do {
            *puVar2 = (char)((ushort)*psVar6 >> 8);
            sVar4 = sVar4 + -1;
            puVar2[1] = (char)((ushort)psVar6[1] >> 8);
            puVar2[2] = (char)((ushort)psVar6[2] >> 8);
            puVar2[3] = 0;
            puVar2 = puVar2 + 4;
            psVar6 = psVar6 + 8;
          } while (sVar4 != 0);
        }
      }
      pHVar3 = *(HPALETTE *)(iVar1 + 2);
      if (pHVar3 == (HPALETTE)0x0) {
        pHVar3 = CreatePalette((LOGPALETTE *)(iVar1 + 6));
        *(HPALETTE *)(iVar1 + 2) = pHVar3;
      }
      else if (DAT_00528784 != 0) {
        if (param_4 == 0) {
          SetPaletteEntries(pHVar3,(int)param_2,(int)param_3,(PALETTEENTRY *)(iVar1 + 10));
        }
        else {
          AnimatePalette(pHVar3,(int)param_2,(int)param_3,(PALETTEENTRY *)(iVar1 + 10));
        }
      }
    }
  }
  return;
}


