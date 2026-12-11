
/* ==== FUN_1000c2c1 @ 1000c2c1 ==== 
 * signature: undefined FUN_1000c2c1(void)
 * body: 1000c2c1-1000c2f2
 */

void FUN_1000c2c1(undefined4 param_1,undefined4 *param_2)

{
  if (((param_2[3] & 0x83) != 0) && ((param_2[3] & 8) != 0)) {
    FUN_10004eb0((undefined *)param_2[2]);
    param_2[3] = param_2[3] & 0xfffffbf7;
    *param_2 = 0;
    param_2[2] = 0;
    param_2[1] = 0;
  }
  return;
}


