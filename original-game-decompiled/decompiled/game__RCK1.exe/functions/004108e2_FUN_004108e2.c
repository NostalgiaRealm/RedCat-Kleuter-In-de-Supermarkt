
/* ==== FUN_004108e2 @ 004108e2 ==== 
 * signature: undefined __stdcall FUN_004108e2(ushort * param_1)
 * body: 004108e2-0041092a
 */

void FUN_004108e2(ushort *param_1)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  
  FUN_00410816((undefined1 *)param_1);
  FUN_00410816((undefined1 *)(param_1 + 1));
  uVar1 = *param_1;
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      uVar2 = (short)uVar3 + 1;
      FUN_00410816((undefined1 *)(param_1 + uVar3 * 2 + 2));
      FUN_00410816((undefined1 *)(param_1 + uVar3 * 2 + 3));
      uVar3 = (uint)uVar2;
    } while (uVar2 < uVar1);
  }
  return;
}


