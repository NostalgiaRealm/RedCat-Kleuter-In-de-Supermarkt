
/* ==== FUN_004a94a2 @ 004a94a2 ==== 
 * signature: HGLOBAL __stdcall FUN_004a94a2(ushort param_1, uint param_2)
 * body: 004a94a2-004a951c
 */

HGLOBAL FUN_004a94a2(ushort param_1,uint param_2)

{
  undefined4 uVar1;
  HGLOBAL hMem;
  int iVar2;
  SIZE_T SVar3;
  int local_8;
  
  local_8 = 0;
  if ((((char)DAT_0052ab90 == '\0') || (param_2 < DAT_0052ab74)) ||
     (uVar1 = FUN_004a93c5(param_2), (char)uVar1 != '\0')) {
    do {
      hMem = GlobalAlloc(param_1 | 0x40,param_2);
      if (hMem != (HGLOBAL)0x0) {
        SVar3 = GlobalSize(hMem);
        DAT_0052ab70 = DAT_0052ab70 + SVar3;
        DAT_0052ab8c = DAT_0052ab8c + (short)(SVar3 >> 0x10) + 1;
        return hMem;
      }
      iVar2 = FUN_004a942e(param_2,&local_8);
    } while (iVar2 != 0);
  }
  return (HGLOBAL)0x0;
}


