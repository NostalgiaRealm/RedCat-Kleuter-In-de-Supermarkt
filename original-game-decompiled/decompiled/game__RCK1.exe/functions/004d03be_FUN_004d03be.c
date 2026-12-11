
/* ==== FUN_004d03be @ 004d03be ==== 
 * signature: undefined __stdcall FUN_004d03be(void)
 * body: 004d03be-004d045c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d03be(void)

{
  HGLOBAL pvVar1;
  ushort uVar2;
  uint uVar3;
  
  if (DAT_0052b960 != (uint *)0x0) {
    FUN_004a8dbe(DAT_0052b960);
    DAT_0052b960 = (uint *)0x0;
  }
  uVar3 = 0;
  do {
    if ((&DAT_0052b988)[uVar3] != 0) {
      GlobalUnlock((HGLOBAL)(&DAT_0052b968)[uVar3]);
      (&DAT_0052b988)[uVar3] = 0;
    }
    pvVar1 = (HGLOBAL)(&DAT_0052b968)[uVar3];
    if (pvVar1 != (HGLOBAL)0x0) {
      FUN_004a95e3(pvVar1);
      (&DAT_0052b968)[uVar3] = 0;
    }
    uVar2 = (short)uVar3 + 1;
    uVar3 = (uint)uVar2;
  } while (uVar2 < 8);
  DAT_0052b9a8 = 0;
  DAT_0052b9ac = 0;
  if (DAT_0052b9b4 != (HGLOBAL)0x0) {
    GlobalUnlock(DAT_0052b9b4);
    FUN_004a95e3(DAT_0052b9b4);
    DAT_0052b9b4 = (HGLOBAL)0x0;
    DAT_0052b9b0 = 0;
    _DAT_0052b9b8 = 0;
  }
  return;
}


