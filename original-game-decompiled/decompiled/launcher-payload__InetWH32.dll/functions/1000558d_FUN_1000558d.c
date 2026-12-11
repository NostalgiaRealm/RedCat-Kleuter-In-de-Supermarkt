
/* ==== FUN_1000558d @ 1000558d ==== 
 * signature: undefined __stdcall FUN_1000558d(undefined4 * param_1)
 * body: 1000558d-1000558d
 */

void FUN_1000558d(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_10002799(param_1[2]);
    *param_1 = 0;
    param_1[3] = param_1[3] & 0xfffffbf7;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}


