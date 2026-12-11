
/* ==== FUN_004430f3 @ 004430f3 ==== 
 * signature: undefined4 __stdcall FUN_004430f3(int param_1)
 * body: 004430f3-00443111
 */

undefined4 FUN_004430f3(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x2a) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00505b33();
  }
  return uVar1;
}


