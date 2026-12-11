
/* ==== FUN_004b979d @ 004b979d ==== 
 * signature: undefined __stdcall FUN_004b979d(undefined4 * param_1, int param_2)
 * body: 004b979d-004b97c7
 */

void FUN_004b979d(undefined4 *param_1,int param_2)

{
  if (0 < param_2) {
    do {
      if ((uint *)*param_1 != (uint *)0x0) {
        FUN_00429cd6((uint *)*param_1);
        *param_1 = 0;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


