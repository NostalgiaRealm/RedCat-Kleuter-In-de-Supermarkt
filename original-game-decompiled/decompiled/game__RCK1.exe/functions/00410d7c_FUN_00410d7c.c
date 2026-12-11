
/* ==== FUN_00410d7c @ 00410d7c ==== 
 * signature: undefined __stdcall FUN_00410d7c(int param_1, ushort * param_2)
 * body: 00410d7c-00410e1b
 */

void FUN_00410d7c(int param_1,ushort *param_2)

{
  ushort uVar1;
  uint uVar2;
  ushort local_2;
  
  if (param_1 == 0) {
    local_2 = *param_2;
  }
  FUN_00410816((undefined1 *)param_2);
  if (param_1 != 0) {
    local_2 = *param_2;
  }
  FUN_00410827((undefined1 *)(param_2 + 1));
  FUN_00410816((undefined1 *)(param_2 + 3));
  FUN_00410827((undefined1 *)(param_2 + 4));
  FUN_00410827((undefined1 *)(param_2 + 6));
  uVar2 = 0;
  if (local_2 != 0) {
    do {
      uVar1 = (short)uVar2 + 1;
      FUN_004108c1((undefined1 *)(param_2 + uVar2 * 8 + 8),6);
      FUN_00410816((undefined1 *)(param_2 + uVar2 * 8 + 0xb));
      FUN_00410816((undefined1 *)(param_2 + uVar2 * 8 + 0xc));
      FUN_00410816((undefined1 *)(param_2 + uVar2 * 8 + 0xd));
      FUN_00410827((undefined1 *)(param_2 + uVar2 * 8 + 0xe));
      uVar2 = (uint)uVar1;
    } while (uVar1 < local_2);
  }
  return;
}


