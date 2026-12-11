
/* ==== FUN_0042c8f7 @ 0042c8f7 ==== 
 * signature: undefined __stdcall FUN_0042c8f7(int param_1)
 * body: 0042c8f7-0042c947
 */

void FUN_0042c8f7(int param_1)

{
  HDC hdc;
  HGDIOBJ ho;
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x84);
  hdc = *(HDC *)(*piVar1 + 8);
  if (hdc != (HDC)0x0) {
    ho = SelectObject(hdc,*(HGDIOBJ *)(*piVar1 + 0xc));
    if (ho != (HGDIOBJ)0x0) {
      DeleteObject(ho);
    }
    SelectPalette(*(HDC *)(*piVar1 + 8),*(HPALETTE *)(*piVar1 + 0x10),1);
    DeleteDC(*(HDC *)(*piVar1 + 8));
    *(undefined4 *)(*piVar1 + 8) = 0;
  }
  return;
}


