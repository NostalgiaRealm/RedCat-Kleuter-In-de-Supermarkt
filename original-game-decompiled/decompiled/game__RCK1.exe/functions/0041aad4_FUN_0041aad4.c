
/* ==== FUN_0041aad4 @ 0041aad4 ==== 
 * signature: undefined __stdcall FUN_0041aad4(int * param_1)
 * body: 0041aad4-0041ab13
 */

void FUN_0041aad4(int *param_1)

{
  uint uVar1;
  
  *(undefined4 *)((int)param_1 + 0x1a) = 1;
  FUN_0041861c((undefined4 *)*param_1);
  uVar1 = FUN_004e9afd(0xe,0x4d4f5649,*param_1 + 0x18);
  DAT_0052f748 = (short)uVar1;
  if (DAT_0052f748 == 0) {
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
  }
  return;
}


