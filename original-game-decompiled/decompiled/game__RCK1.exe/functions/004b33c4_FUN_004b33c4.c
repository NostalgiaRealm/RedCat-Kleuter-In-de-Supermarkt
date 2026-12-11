
/* ==== FUN_004b33c4 @ 004b33c4 ==== 
 * signature: undefined __stdcall FUN_004b33c4(int * param_1)
 * body: 004b33c4-004b3428
 */

void FUN_004b33c4(int *param_1)

{
  short sVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    for (sVar1 = *(short *)(*(int *)*param_1 + 8); 0 < sVar1; sVar1 = sVar1 + -1) {
      FUN_004b34f5((undefined4 *)(sVar1 * 0x18 + -4 + *(int *)*param_1));
      FUN_004b3335(param_1);
      FUN_004fd4db((int *)*param_1,sVar1 + -1);
      FUN_004b3320(param_1);
    }
    FUN_005050d2((uint *)*param_1);
    FUN_0050472d((uint *)*param_1);
    *param_1 = 0;
  }
  return;
}


