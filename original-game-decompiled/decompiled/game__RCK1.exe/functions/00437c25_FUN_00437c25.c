
/* ==== FUN_00437c25 @ 00437c25 ==== 
 * signature: undefined __stdcall FUN_00437c25(int param_1)
 * body: 00437c25-00437c68
 */

void FUN_00437c25(int param_1)

{
  undefined4 uVar1;
  
  FUN_0050473d((undefined4 *)(param_1 + 0x30));
  uVar1 = FUN_0050471d(4,3);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  FUN_0050473d((undefined4 *)(param_1 + 0x34));
  uVar1 = FUN_0050471d(0,1);
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  DAT_0052f707 = 1;
  return;
}


