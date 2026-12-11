
/* ==== FUN_004c36d6 @ 004c36d6 ==== 
 * signature: undefined __stdcall FUN_004c36d6(void)
 * body: 004c36d6-004c3796
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c36d6(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  FUN_004e006e(DAT_00537d44);
  FUN_004d9a11(DAT_0052b498,(HGDIOBJ)0x0);
  if (DAT_0052b40c == 0) {
    if (_DAT_005387c0 == 3) {
      iVar1 = Escape(DAT_0052b498,1,0,(LPCSTR)0x0,(LPVOID)0x0);
      sVar2 = (short)iVar1;
    }
    else {
      iVar1 = EndPage(DAT_0052b498);
      sVar2 = (short)iVar1;
    }
  }
  else {
    iVar1 = IsRectEmpty((RECT *)&DAT_00537d60);
    while (iVar1 == 0) {
      iVar1 = Escape(DAT_0052b498,3,0,(LPCSTR)0x0,&DAT_00537d60);
      sVar2 = (short)iVar1;
      if ((short)iVar1 == 0) {
        sVar2 = -1;
      }
      iVar1 = IsRectEmpty((RECT *)&DAT_00537d60);
    }
  }
  DAT_0052b4c0 = 0;
  if ((*DAT_005387d4 == 0) && ((sVar2 < 0 || (DAT_005366b0 != 0)))) {
    *DAT_005387d4 = 0x80;
  }
  return;
}


