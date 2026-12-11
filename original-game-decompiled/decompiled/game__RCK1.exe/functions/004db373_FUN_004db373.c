
/* ==== FUN_004db373 @ 004db373 ==== 
 * signature: undefined __stdcall FUN_004db373(void)
 * body: 004db373-004db38a
 */

void FUN_004db373(void)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = 0;
  do {
    uVar2 = (uint)uVar1;
    uVar1 = uVar1 + 1;
    (&DAT_00537870)[uVar2] = 0;
  } while (uVar1 < 0x40);
  return;
}


