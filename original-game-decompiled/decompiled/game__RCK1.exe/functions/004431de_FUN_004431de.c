
/* ==== FUN_004431de @ 004431de ==== 
 * signature: undefined4 __stdcall FUN_004431de(int param_1)
 * body: 004431de-004431f8
 */

undefined4 FUN_004431de(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x2a) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00505986();
  }
  return uVar1;
}


