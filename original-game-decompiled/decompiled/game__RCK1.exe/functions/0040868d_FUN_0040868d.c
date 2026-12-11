
/* ==== FUN_0040868d @ 0040868d ==== 
 * signature: undefined __stdcall FUN_0040868d(int param_1, uint * param_2)
 * body: 0040868d-004086bd
 */

void FUN_0040868d(int param_1,uint *param_2)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    *param_2 = (uint)(*(char *)(*(int *)(param_1 + 0x10) + 0x5f31) != '\0');
  }
  param_2[1] = (uint)(DAT_0052f72a != '\0');
  return;
}


