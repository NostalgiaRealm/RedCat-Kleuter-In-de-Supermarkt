
/* ==== FUN_0041a62f @ 0041a62f ==== 
 * signature: undefined __stdcall FUN_0041a62f(int * param_1)
 * body: 0041a62f-0041a66e
 */

void FUN_0041a62f(int *param_1)

{
  uint uVar1;
  
  *(undefined4 *)((int)param_1 + 0x1a) = 1;
  FUN_0041861c((undefined4 *)*param_1);
  uVar1 = FUN_004e9afd(0x11,0x53484150,*param_1 + 0x18);
  DAT_0052f748 = (short)uVar1;
  if (DAT_0052f748 == 0) {
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
  }
  return;
}


