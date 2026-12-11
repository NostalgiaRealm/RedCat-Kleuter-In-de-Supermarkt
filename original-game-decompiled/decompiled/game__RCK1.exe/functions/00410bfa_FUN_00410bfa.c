
/* ==== FUN_00410bfa @ 00410bfa ==== 
 * signature: undefined __stdcall FUN_00410bfa(int param_1, undefined1 * param_2)
 * body: 00410bfa-00410c75
 */

void FUN_00410bfa(int param_1,undefined1 *param_2)

{
  ushort uVar1;
  uint uVar2;
  ushort local_2;
  
  if (param_1 == 0) {
    local_2 = *(ushort *)(param_2 + 6);
  }
  FUN_00410816(param_2 + 6);
  if (param_1 != 0) {
    local_2 = *(ushort *)(param_2 + 6);
  }
  FUN_00410827(param_2);
  FUN_00410816(param_2 + 4);
  uVar2 = 0;
  do {
    uVar1 = (short)uVar2 + 1;
    FUN_00410816(param_2 + uVar2 * 8 + 8);
    FUN_00410816(param_2 + uVar2 * 8 + 10);
    FUN_00410816(param_2 + uVar2 * 8 + 0xc);
    FUN_00410816(param_2 + uVar2 * 8 + 0xe);
    uVar2 = (uint)uVar1;
  } while (uVar1 <= local_2);
  return;
}


