
/* ==== FUN_004e998e @ 004e998e ==== 
 * signature: undefined __stdcall FUN_004e998e(void)
 * body: 004e998e-004e9a16
 */

void FUN_004e998e(void)

{
  BOOL BVar1;
  UINT UVar2;
  int iVar3;
  UINT format;
  
  format = 0;
  if (DAT_0052c1d8 == 0) {
    BVar1 = OpenClipboard(DAT_00538554);
    if (BVar1 != 0) {
      *DAT_00538790 = 0;
      DAT_00538790[1] = 0;
      *(short *)(DAT_00538790 + 2) = *(short *)(DAT_00538790 + 2) + 1;
      *(undefined2 *)((int)DAT_00538790 + 10) = 0;
      do {
        UVar2 = EnumClipboardFormats(format);
        format = UVar2 & 0xffff;
        if ((short)UVar2 == 0) break;
        iVar3 = (*DAT_00528208)(2,format,DAT_0052bef8,0,0,0,0);
      } while (iVar3 == 0);
      DAT_0052c1d8 = 1;
      CloseClipboard();
      DAT_0052c1d8 = 0;
    }
  }
  return;
}


