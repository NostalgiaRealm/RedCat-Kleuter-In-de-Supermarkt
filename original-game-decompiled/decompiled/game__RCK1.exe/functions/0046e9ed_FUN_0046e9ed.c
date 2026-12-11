
/* ==== FUN_0046e9ed @ 0046e9ed ==== 
 * signature: undefined __stdcall FUN_0046e9ed(uint * param_1, short param_2, short param_3)
 * body: 0046e9ed-0046ea3a
 */

void FUN_0046e9ed(uint *param_1,short param_2,short param_3)

{
  DAT_005355e0 = *(undefined4 *)(*param_1 + 8);
  if (0x7f < param_3) {
    FUN_0046e9da(param_1);
  }
  FUN_0046e9da(param_1);
  if (0 < param_2) {
    do {
      FUN_0046e9da(param_1);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


