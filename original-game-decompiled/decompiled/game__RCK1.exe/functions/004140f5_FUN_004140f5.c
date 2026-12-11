
/* ==== FUN_004140f5 @ 004140f5 ==== 
 * signature: undefined __stdcall FUN_004140f5(int param_1)
 * body: 004140f5-00414143
 */

void FUN_004140f5(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_005048c8(*(undefined2 *)(param_1 + 0x18));
  *(undefined2 *)(param_1 + 0x18) = uVar1;
  uVar1 = FUN_005048c8(*(undefined2 *)(param_1 + 0x1a));
  *(undefined2 *)(param_1 + 0x1a) = uVar1;
  uVar1 = FUN_005048c8(*(undefined2 *)(param_1 + 0x1c));
  *(undefined2 *)(param_1 + 0x1c) = uVar1;
  uVar1 = FUN_005048c8(*(undefined2 *)(param_1 + 0x1e));
  *(undefined2 *)(param_1 + 0x1e) = uVar1;
  uVar2 = FUN_0050489d(*(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  return;
}


