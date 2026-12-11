
/* ==== FUN_0047162b @ 0047162b ==== 
 * signature: undefined __stdcall FUN_0047162b(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0047162b-00471656
 */

void FUN_0047162b(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined2 *)(param_1 + 0x138) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined4 **)(param_1 + 4) = (undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  return;
}


