
/* ==== FUN_004a980d @ 004a980d ==== 
 * signature: undefined4 __stdcall FUN_004a980d(int param_1)
 * body: 004a980d-004a9829
 */

undefined4 FUN_004a980d(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x12) == -1) {
    uVar1 = 0x80040050;
  }
  else {
    *(undefined4 *)(param_1 + 0x12) = 0xffffffff;
    uVar1 = 0;
  }
  return uVar1;
}


