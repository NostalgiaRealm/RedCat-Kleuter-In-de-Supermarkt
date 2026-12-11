
/* ==== FUN_00401e22 @ 00401e22 ==== 
 * signature: uint __stdcall FUN_00401e22(void)
 * body: 00401e22-00401ede
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00401e22(void)

{
  UINT UVar1;
  int iVar2;
  UINT uBytes;
  
  if (DAT_00405344 == 0) {
    _DAT_00405460 = 0;
    uBytes = 0x8000;
    if ((int)DAT_00405454 < 0x8001) {
      uBytes = DAT_00405454;
    }
    UVar1 = _lread(DAT_00405418,DAT_00405448,uBytes);
    if ((UVar1 != 0) && (UVar1 != 0xffffffff)) {
LAB_00401eb4:
      DAT_00405454 = DAT_00405454 - UVar1;
      DAT_0040532c = DAT_0040532c + UVar1;
      DAT_0040542c = 1;
      DAT_00405430 = UVar1;
      return (uint)*DAT_00405448;
    }
    if ((DAT_00405304 != (code *)0x0) && (iVar2 = (*DAT_00405304)(DAT_00405454,uBytes), iVar2 == 0))
    {
      DAT_00405418 = DAT_00405340;
      _llseek(DAT_00405340,DAT_0040532c - _DAT_00405330,0);
      UVar1 = _lread(DAT_00405418,DAT_00405448,uBytes);
      if ((UVar1 != 0) && (UVar1 != 0xffffffff)) goto LAB_00401eb4;
    }
  }
  return 0xffffffff;
}


