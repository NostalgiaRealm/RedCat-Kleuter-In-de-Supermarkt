
/* ==== FUN_004a99ab @ 004a99ab ==== 
 * signature: undefined4 __stdcall FUN_004a99ab(int param_1, undefined4 * param_2)
 * body: 004a99ab-004a99c9
 */

undefined4 FUN_004a99ab(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x12) == -1) {
    uVar1 = 0x80040050;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0xc);
    uVar1 = 0;
  }
  return uVar1;
}


