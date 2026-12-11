
/* ==== FUN_004b80cd @ 004b80cd ==== 
 * signature: undefined __stdcall FUN_004b80cd(HDC param_1)
 * body: 004b80cd-004b8160
 */

void FUN_004b80cd(HDC param_1)

{
  uint uVar1;
  int iVar2;
  UINT cEntries;
  tagPALETTEENTRY *pPalEntries;
  tagPALETTEENTRY local_8;
  
  uVar1 = GetDeviceCaps(param_1,0x26);
  if ((uVar1 & 0x100) == 0) {
    DAT_005361a0 = 0;
    DAT_005361a4 = 0xffffff;
  }
  else {
    GetSystemPaletteEntries(param_1,0,1,&local_8);
    pPalEntries = &local_8;
    DAT_005361a0 = (uint)local_8.peBlue << 0x10 | (uint)local_8.peGreen << 8 | (uint)local_8.peRed;
    cEntries = 1;
    iVar2 = GetDeviceCaps(param_1,0x68);
    GetSystemPaletteEntries(param_1,iVar2 - 1,cEntries,pPalEntries);
    DAT_005361a4 = (uint)local_8.peBlue << 0x10 | (uint)local_8.peGreen << 8 | (uint)local_8.peRed;
  }
  return;
}


