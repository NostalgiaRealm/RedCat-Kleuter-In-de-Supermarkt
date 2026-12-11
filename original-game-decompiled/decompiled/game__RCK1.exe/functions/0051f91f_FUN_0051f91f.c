
/* ==== FUN_0051f91f @ 0051f91f ==== 
 * signature: undefined4 __stdcall FUN_0051f91f(int param_1, short param_2)
 * body: 0051f91f-0051f99f
 */

undefined4 FUN_0051f91f(int param_1,short param_2)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  
  if ((param_2 != -2) && (uVar2 = 0, *(short *)(param_1 + 0x2c) != 0)) {
    do {
      iVar1 = *(int *)(uVar2 * 0x94 + 0x30 + param_1);
      if ((iVar1 != 1) && (iVar1 != 0)) {
        if (param_2 < 0) {
          return 1;
        }
        uVar4 = 0;
        if (*(ushort *)(param_1 + 0x97a) != 0) {
          do {
            if (((short)uVar4 != param_2) &&
               (*(int *)(param_1 + 0x84 + (uVar2 * 0x25 + uVar4) * 4) != 0)) {
              return 1;
            }
            uVar3 = (short)uVar4 + 1;
            uVar4 = (uint)uVar3;
          } while (uVar3 < *(ushort *)(param_1 + 0x97a));
        }
      }
      uVar3 = (short)uVar2 + 1;
      uVar2 = (uint)uVar3;
    } while (uVar3 < *(ushort *)(param_1 + 0x2c));
  }
  return 0;
}


