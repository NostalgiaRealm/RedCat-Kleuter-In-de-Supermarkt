
/* ==== FUN_0050cb70 @ 0050cb70 ==== 
 * signature: undefined2 __stdcall FUN_0050cb70(int param_1, uint param_2)
 * body: 0050cb70-0050cbc1
 */

undefined2 FUN_0050cb70(int param_1,uint param_2)

{
  undefined2 uVar1;
  uint uVar2;
  
  if (*(short *)(param_1 + 0x20) != -0x4153) {
    FUN_0050f4f0(0,10);
    return 0;
  }
  uVar2 = FUN_0050cbd0(param_2);
  if (uVar2 < *(int *)(param_1 + 0x24) + 0x1cU) {
    return 0;
  }
  uVar1 = *(undefined2 *)(param_1 + 0x28);
  *(short *)(param_1 + 0x28) = (short)uVar2;
  *(short *)(param_1 + 0x2a) = (short)(uVar2 >> 2);
  return uVar1;
}


