
/* ==== FUN_004596cb @ 004596cb ==== 
 * signature: undefined __stdcall FUN_004596cb(void)
 * body: 004596cb-00459778
 */

void FUN_004596cb(void)

{
  DWORD DVar1;
  ushort uVar2;
  uint uVar3;
  
  DAT_00529164 = (FARPROC)0x0;
  if (DAT_00528158 != (HMODULE)0x0) {
    DAT_00529164 = GetProcAddress(DAT_00528158,s_TIMERCOUNT_005291b0);
  }
  DVar1 = GetTickCount();
  *DAT_00538708 = DVar1 >> 4;
  *DAT_005386dc = 0;
  *(undefined4 *)(DAT_005386dc + 1) = 0;
  *(undefined4 *)(DAT_005386dc + 3) = 0;
  uVar3 = 0;
  do {
    uVar2 = (short)uVar3 + 1;
    (&DAT_005342dc)[uVar3 * 0xb] = 0xffff;
    uVar3 = (uint)uVar2;
  } while (uVar2 < 0x40);
  DAT_00538324 = 0x80;
  DAT_00534860 = 0xffff;
  DAT_005342d0 = 0;
  DAT_0053832e = 0;
  DAT_00538328._0_2_ = 0;
  DAT_00538328._2_2_ = 0;
  DAT_00534858 = 0;
  DAT_00534864 = 0;
  *DAT_0053878c = 0xffef;
  return;
}


