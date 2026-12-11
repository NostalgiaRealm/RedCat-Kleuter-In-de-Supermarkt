
/* ==== FUN_1000558e @ 1000558e ==== 
 * signature: undefined FUN_1000558e(void)
 * body: 1000558e-100055c4
 */

void FUN_1000558e(undefined4 param_1,undefined4 *param_2)

{
  if (((param_2[3] & 0x83) != 0) && ((param_2[3] & 8) != 0)) {
    FUN_10002799(param_2[2]);
    *param_2 = 0;
    param_2[3] = param_2[3] & 0xfffffbf7;
    param_2[2] = 0;
    param_2[1] = 0;
  }
  return;
}


