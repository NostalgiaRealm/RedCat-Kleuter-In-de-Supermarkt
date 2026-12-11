
/* ==== FUN_004cd737 @ 004cd737 ==== 
 * signature: int __stdcall FUN_004cd737(uint param_1)
 * body: 004cd737-004cd7b3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004cd737(uint param_1)

{
  HGLOBAL hMem;
  int iVar1;
  
  iVar1 = 1;
  if (_DAT_0052b9b8 < param_1) {
    hMem = FUN_004a94a2(2,param_1);
    if (hMem == (HGLOBAL)0x0) {
      iVar1 = 0;
    }
    else {
      if (DAT_0052b9b4 != (HGLOBAL)0x0) {
        GlobalUnlock(DAT_0052b9b4);
        FUN_004a95e3(DAT_0052b9b4);
      }
      DAT_0052b9b4 = hMem;
      DAT_0052b9b0 = GlobalLock(hMem);
      _DAT_0052b9b8 = param_1;
    }
  }
  if (iVar1 != 0) {
    _memset(DAT_0052b9b0,0,_DAT_0052b9b8 & 0xffff);
  }
  return iVar1;
}


