
/* ==== FUN_004cd922 @ 004cd922 ==== 
 * signature: undefined __stdcall FUN_004cd922(void)
 * body: 004cd922-004cd953
 */

void FUN_004cd922(void)

{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if ((&DAT_0052b988)[uVar2] != 0) {
      GlobalUnlock((HGLOBAL)(&DAT_0052b968)[uVar2]);
      (&DAT_0052b988)[uVar2] = 0;
    }
    uVar1 = (short)uVar2 + 1;
    uVar2 = (uint)uVar1;
  } while (uVar1 < 8);
  return;
}


