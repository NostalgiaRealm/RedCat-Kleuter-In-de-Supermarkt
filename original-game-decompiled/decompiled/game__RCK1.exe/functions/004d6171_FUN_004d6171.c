
/* ==== FUN_004d6171 @ 004d6171 ==== 
 * signature: undefined __stdcall FUN_004d6171(void)
 * body: 004d6171-004d61ed
 */

void FUN_004d6171(void)

{
  short sVar1;
  DWORD DVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  
  uVar4 = 0;
  do {
    uVar5 = uVar4 + 1;
    DVar2 = GetSysColor((&DAT_005267d0)[(short)uVar4]);
    (&DAT_00537a60)[(short)uVar4] = DVar2;
    uVar4 = uVar5;
  } while (uVar5 < 0x19);
  GetSystemPaletteEntries(DAT_0052bef8,0,10,(LPPALETTEENTRY)&DAT_00537a10);
  GetSystemPaletteEntries(DAT_0052bef8,0xf6,10,(LPPALETTEENTRY)&DAT_00537a38);
  sVar1 = 1;
  do {
    iVar3 = (int)sVar1;
    sVar1 = sVar1 + 1;
    *(undefined1 *)((int)&DAT_00537a10 + iVar3 * 4 + 3) = 4;
  } while (sVar1 < 0x13);
  DAT_0052be44 = 0;
  return;
}


