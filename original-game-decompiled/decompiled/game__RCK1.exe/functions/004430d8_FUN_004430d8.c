
/* ==== FUN_004430d8 @ 004430d8 ==== 
 * signature: undefined4 __stdcall FUN_004430d8(int param_1)
 * body: 004430d8-004430f2
 */

undefined4 FUN_004430d8(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x2a) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00505b40();
  }
  return uVar1;
}


