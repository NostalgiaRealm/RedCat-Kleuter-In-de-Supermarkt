
/* ==== FUN_004546da @ 004546da ==== 
 * signature: undefined4 __stdcall FUN_004546da(int param_1)
 * body: 004546da-004546f9
 */

undefined4 FUN_004546da(int param_1)

{
  undefined4 uVar1;
  
  if ((*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) ||
     (uVar1 = 0, *(int *)(*(int *)(param_1 + 4) + 0x24) == 0)) {
    uVar1 = 0x80040050;
  }
  return uVar1;
}


