
/* ==== FUN_0043fd03 @ 0043fd03 ==== 
 * signature: undefined __stdcall FUN_0043fd03(void)
 * body: 0043fd03-0043fd32
 */

void FUN_0043fd03(void)

{
  HCURSOR dwNewLong;
  ushort uVar1;
  uint uVar2;
  
  uVar2 = 0;
  dwNewLong = GetCursor();
  do {
    if ((HWND)(&DAT_00528f20)[uVar2] != (HWND)0x0) {
      SetClassLongA((HWND)(&DAT_00528f20)[uVar2],-0xc,(LONG)dwNewLong);
    }
    uVar1 = (short)uVar2 + 1;
    uVar2 = (uint)uVar1;
  } while (uVar1 < 3);
  return;
}


