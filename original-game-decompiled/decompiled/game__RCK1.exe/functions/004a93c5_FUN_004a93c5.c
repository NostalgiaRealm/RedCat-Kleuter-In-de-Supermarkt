
/* ==== FUN_004a93c5 @ 004a93c5 ==== 
 * signature: undefined4 __stdcall FUN_004a93c5(int param_1)
 * body: 004a93c5-004a942d
 */

undefined4 FUN_004a93c5(int param_1)

{
  undefined4 in_EAX;
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = CONCAT22((short)((uint)in_EAX >> 0x10),DAT_0052ab7c);
  iVar3 = DAT_0052ab78 - DAT_0052ab70;
  iVar4 = param_1;
  if (DAT_0052ab8c < DAT_0052ab7c) {
    iVar4 = param_1 - iVar3;
  }
  if ((0 < iVar4) && (uVar1 = FUN_004a9612(iVar4), (char)uVar1 == '\0')) {
    uVar1 = 0;
    if ((DAT_00535e2c != (code *)0x0) && (uVar1 = (*DAT_00535e2c)(iVar4), (int)uVar1 < iVar4)) {
      return uVar1 & 0xffffff00;
    }
    if (iVar4 != param_1) {
      iVar4 = param_1 - iVar3;
    }
    if (0 < iVar4) {
      uVar2 = FUN_004a9612(iVar4);
      uVar1 = uVar2 & 0xffffff00;
      if ((char)uVar2 == '\0') {
        return uVar1;
      }
    }
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}


