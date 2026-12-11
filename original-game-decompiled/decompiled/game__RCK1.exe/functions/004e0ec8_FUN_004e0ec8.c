
/* ==== FUN_004e0ec8 @ 004e0ec8 ==== 
 * signature: undefined __stdcall FUN_004e0ec8(void)
 * body: 004e0ec8-004e0eee
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e0ec8(void)

{
  ushort uVar1;
  uint uVar2;
  
  _DAT_0052bfac = 0;
  DAT_0052bfb0 = 0;
  DAT_0052bfb8 = 0;
  uVar2 = 0;
  do {
    uVar1 = (short)uVar2 + 1;
    (&DAT_00536c70)[uVar2] = 0;
    uVar2 = (uint)uVar1;
  } while (uVar1 < 0x3f);
  return;
}


