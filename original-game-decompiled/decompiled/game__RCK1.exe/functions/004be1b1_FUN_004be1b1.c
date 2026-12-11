
/* ==== FUN_004be1b1 @ 004be1b1 ==== 
 * signature: undefined __stdcall FUN_004be1b1(undefined4 * param_1, int param_2)
 * body: 004be1b1-004be1d9
 */

void FUN_004be1b1(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)*param_1;
  if (*(short *)(param_1 + 2) < 0) {
    **(undefined4 **)param_1[1] = uVar1;
  }
  else {
    param_1[1] = uVar1;
    if (param_2 != 0) {
      *(undefined4 *)(param_2 + 2) = uVar1;
    }
  }
  return;
}


