
/* ==== FUN_0043d0b7 @ 0043d0b7 ==== 
 * signature: undefined1 __stdcall FUN_0043d0b7(int param_1)
 * body: 0043d0b7-0043d16f
 */

undefined1 FUN_0043d0b7(int param_1)

{
  int iVar1;
  short sVar2;
  undefined1 uVar3;
  ushort uVar4;
  uint uVar5;
  
  uVar3 = 1;
  uVar5 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    if ((*(int *)(param_1 + 0x28) != 0) &&
       (sVar2 = (*DAT_00533ab0)(*DAT_00533aa0,*(int *)(param_1 + 0x28)), sVar2 != 0)) {
      uVar3 = 0;
    }
    if ((*(int *)(param_1 + 0x2c) != 0) &&
       (sVar2 = (*DAT_00533ab0)(*DAT_00533aa0,*(int *)(param_1 + 0x2c)), sVar2 != 0)) {
      uVar3 = 0;
    }
    if (*(int *)(param_1 + 0x30) == 0) {
      return uVar3;
    }
    sVar2 = (*DAT_00533ab0)(*DAT_00533aa0,*(int *)(param_1 + 0x30));
    if (sVar2 == 0) {
      return uVar3;
    }
  }
  else {
    if (*(short *)(DAT_00533aa0 + 0x291) != 0) {
      do {
        iVar1 = *(int *)(param_1 + 0x50 + uVar5 * 4);
        if ((iVar1 != 0) && (sVar2 = (*DAT_00533ab0)(*DAT_00533aa0,iVar1), sVar2 != 0)) {
          uVar3 = 0;
        }
        uVar4 = (short)uVar5 + 1;
        uVar5 = (uint)uVar4;
      } while (uVar4 < *(ushort *)(DAT_00533aa0 + 0x291));
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      return uVar3;
    }
  }
  return 0;
}


