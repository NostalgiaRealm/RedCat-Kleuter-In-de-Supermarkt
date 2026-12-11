
/* ==== FUN_0051dcaa @ 0051dcaa ==== 
 * signature: undefined4 __stdcall FUN_0051dcaa(int param_1, ushort param_2)
 * body: 0051dcaa-0051dd68
 */

undefined4 FUN_0051dcaa(int param_1,ushort param_2)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  ushort local_6;
  
  uVar4 = 0;
  uVar1 = *(ushort *)(param_1 + 0x97a);
  if (uVar1 != 0) {
    do {
      if ((((short)param_2 < 0) || ((ushort)uVar4 != param_2)) &&
         (*(int *)(uVar4 * 0xb2 + 0x984 + param_1) != 0)) {
        return 1;
      }
      uVar3 = (ushort)uVar4 + 1;
      uVar4 = (uint)uVar3;
    } while (uVar3 < uVar1);
  }
  if ((param_2 != 0xfffe) && (local_6 = 0, *(short *)(param_1 + 0x2c) != 0)) {
    do {
      iVar2 = *(int *)((uint)local_6 * 0x94 + 0x30 + param_1);
      if ((iVar2 != 1) && (iVar2 != 0)) {
        if ((short)param_2 < 0) {
          return 1;
        }
        uVar3 = 0;
        if (uVar1 != 0) {
          do {
            if ((uVar3 != param_2) &&
               (*(int *)(param_1 + 0x84 + ((uint)local_6 * 0x25 + (uint)uVar3) * 4) != 0)) {
              return 1;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < uVar1);
        }
      }
      local_6 = local_6 + 1;
    } while (local_6 < *(ushort *)(param_1 + 0x2c));
  }
  return 0;
}


