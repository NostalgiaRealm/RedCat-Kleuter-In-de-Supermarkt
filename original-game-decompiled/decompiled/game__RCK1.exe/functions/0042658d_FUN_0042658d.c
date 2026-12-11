
/* ==== FUN_0042658d @ 0042658d ==== 
 * signature: undefined __stdcall FUN_0042658d(int param_1)
 * body: 0042658d-004265ac
 */

void FUN_0042658d(int param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0x1e) + -1;
  *(short *)(param_1 + 0x1e) = sVar1;
  if (sVar1 < 1) {
    FUN_005050d2(*(uint **)(param_1 + 0x12));
  }
  return;
}


