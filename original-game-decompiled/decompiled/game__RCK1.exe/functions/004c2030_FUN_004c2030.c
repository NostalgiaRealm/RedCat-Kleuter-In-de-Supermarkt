
/* ==== FUN_004c2030 @ 004c2030 ==== 
 * signature: undefined __stdcall FUN_004c2030(void)
 * body: 004c2030-004c20e6
 */

void FUN_004c2030(void)

{
  HGLOBAL hMem;
  bool bVar1;
  undefined4 *puVar2;
  LPVOID pvVar3;
  
  if (DAT_0052b4b4 != (HGLOBAL)0x0) {
    puVar2 = GlobalLock(DAT_0052b4b4);
    while (bVar1 = DAT_0052b4b8 != 0, DAT_0052b4b8 = DAT_0052b4b8 + -1, bVar1) {
      hMem = (HGLOBAL)*puVar2;
      puVar2 = puVar2 + 2;
      if ((hMem != (HGLOBAL)0x0) && (pvVar3 = GlobalLock(hMem), pvVar3 != (LPVOID)0x0)) {
        if (*(HDC *)((int)pvVar3 + 0x10) != (HDC)0x0) {
          DeleteDC(*(HDC *)((int)pvVar3 + 0x10));
        }
        if (*(HGLOBAL *)((int)pvVar3 + 8) != (HGLOBAL)0x0) {
          GlobalFree(*(HGLOBAL *)((int)pvVar3 + 8));
        }
        if (*(HGLOBAL *)((int)pvVar3 + 0xc) != (HGLOBAL)0x0) {
          GlobalFree(*(HGLOBAL *)((int)pvVar3 + 0xc));
        }
        GlobalUnlock(hMem);
        FUN_004a95e3(hMem);
      }
    }
    GlobalUnlock(DAT_0052b4b4);
    FUN_004a95e3(DAT_0052b4b4);
    DAT_0052b4b8 = 0;
    DAT_0052b4b4 = (HGLOBAL)0x0;
  }
  return;
}


