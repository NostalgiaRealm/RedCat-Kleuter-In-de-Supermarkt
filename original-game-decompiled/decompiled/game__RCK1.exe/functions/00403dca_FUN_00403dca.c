
/* ==== FUN_00403dca @ 00403dca ==== 
 * signature: undefined __stdcall FUN_00403dca(int * param_1)
 * body: 00403dca-00403df6
 */

void FUN_00403dca(int *param_1)

{
  if (*(short *)*param_1 == 0) {
    FUN_0044527e(param_1);
  }
  else if (*(short *)*param_1 == 1) {
    FUN_00442e3f(param_1);
  }
  *(undefined1 *)(*param_1 + 6) = 0;
  return;
}


