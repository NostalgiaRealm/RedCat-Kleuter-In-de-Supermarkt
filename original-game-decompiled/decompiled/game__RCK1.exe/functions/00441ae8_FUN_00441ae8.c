
/* ==== FUN_00441ae8 @ 00441ae8 ==== 
 * signature: undefined __stdcall FUN_00441ae8(int param_1)
 * body: 00441ae8-00441b70;00441b74-00441b89
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00441b71-00441b73
 */

void FUN_00441ae8(int param_1)

{
  if ((DAT_00528f48 != (HGLOBAL)0x0) && ((int)DAT_00538334 < param_1)) {
    GlobalUnlock(DAT_00528f48);
    FUN_004a95e3(DAT_00528f48);
    DAT_00528f48 = (HGLOBAL)0x0;
    DAT_00528f44 = (LPVOID)0x0;
    DAT_00538334 = 0;
  }
  if (DAT_00528f44 == (LPVOID)0x0) {
    DAT_00538334 = param_1 + 0x2000;
    if (0x10000 < (int)DAT_00538334) {
      DAT_00538334 = 0x10000;
    }
    DAT_00528f48 = FUN_004a94a2(2,DAT_00538334);
    if (DAT_00528f48 == (HGLOBAL)0x0) {
                    /* WARNING: Subroutine does not return */
      _longjmp((int *)&DAT_00538420,1);
    }
    DAT_00528f44 = GlobalLock(DAT_00528f48);
  }
  return;
}


