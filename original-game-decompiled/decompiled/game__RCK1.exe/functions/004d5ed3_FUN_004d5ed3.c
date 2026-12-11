
/* ==== FUN_004d5ed3 @ 004d5ed3 ==== 
 * signature: undefined4 __stdcall FUN_004d5ed3(uint param_1)
 * body: 004d5ed3-004d5f33
 */

undefined4 FUN_004d5ed3(uint param_1)

{
  HGLOBAL hMem;
  undefined4 uVar1;
  
  uVar1 = 1;
  if (DAT_0052b52c < param_1) {
    hMem = FUN_004a94a2(2,param_1);
    if (hMem == (HGLOBAL)0x0) {
      uVar1 = 0;
    }
    else {
      if (DAT_0052b528 != (HGLOBAL)0x0) {
        GlobalUnlock(DAT_0052b528);
        FUN_004a95e3(DAT_0052b528);
      }
      DAT_0052b528 = hMem;
      DAT_0052b524 = GlobalLock(hMem);
      DAT_0052b52c = param_1;
    }
  }
  return uVar1;
}


