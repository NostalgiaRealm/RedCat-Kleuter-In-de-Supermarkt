
/* ==== FUN_004c3e8e @ 004c3e8e ==== 
 * signature: undefined4 __stdcall FUN_004c3e8e(uint param_1)
 * body: 004c3e8e-004c3eea
 */

undefined4 FUN_004c3e8e(uint param_1)

{
  HGLOBAL hMem;
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((int)DAT_0052b538 < (int)param_1) {
    hMem = FUN_004a94a2(2,param_1);
    if (hMem == (HGLOBAL)0x0) {
      uVar1 = 0;
    }
    else {
      GlobalUnlock(DAT_0052b534);
      FUN_004a95e3(DAT_0052b534);
      DAT_0052b534 = hMem;
      DAT_0052b530 = GlobalLock(hMem);
      DAT_0052b538 = param_1;
    }
  }
  return uVar1;
}


