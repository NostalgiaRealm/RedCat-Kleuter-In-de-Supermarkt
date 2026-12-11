
/* ==== FUN_0041ae39 @ 0041ae39 ==== 
 * signature: undefined __stdcall FUN_0041ae39(int * param_1)
 * body: 0041ae39-0041ae7f
 */

void FUN_0041ae39(int *param_1)

{
  uint uVar1;
  
  *(undefined4 *)((int)param_1 + 0x1a) = 1;
  FUN_0041e755(*param_1);
  uVar1 = FUN_004e9afd(0x1e,0x42555454,*param_1 + 0x18);
  DAT_0052f748 = (short)uVar1;
  if (DAT_0052f748 == 0) {
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
  }
  FUN_0041861c((undefined4 *)*param_1);
  return;
}


