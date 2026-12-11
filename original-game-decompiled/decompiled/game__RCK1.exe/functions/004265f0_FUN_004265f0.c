
/* ==== FUN_004265f0 @ 004265f0 ==== 
 * signature: undefined __stdcall FUN_004265f0(int param_1, uint * param_2)
 * body: 004265f0-00426625
 */

void FUN_004265f0(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x12);
  FUN_005050d2((uint *)*puVar1);
  FUN_0050472d((uint *)*puVar1);
  *puVar1 = param_2;
  if (0 < *(short *)(param_1 + 0x1e)) {
    uVar2 = FUN_005050ac(param_2);
    *(uint *)(param_1 + 0x16) = uVar2;
  }
  return;
}


