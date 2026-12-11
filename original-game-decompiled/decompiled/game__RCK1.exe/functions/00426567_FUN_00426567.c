
/* ==== FUN_00426567 @ 00426567 ==== 
 * signature: undefined __stdcall FUN_00426567(int param_1)
 * body: 00426567-0042658c
 */

void FUN_00426567(int param_1)

{
  short sVar1;
  uint uVar2;
  
  sVar1 = *(short *)(param_1 + 0x1e) + 1;
  *(short *)(param_1 + 0x1e) = sVar1;
  if (sVar1 == 1) {
    uVar2 = FUN_005050ac(*(uint **)(param_1 + 0x12));
    *(uint *)(param_1 + 0x16) = uVar2;
  }
  return;
}


