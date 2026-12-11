
/* ==== FUN_100058f1 @ 100058f1 ==== 
 * signature: undefined FUN_100058f1(void)
 * body: 100058f1-10005922
 */

void FUN_100058f1(undefined4 param_1,undefined4 *param_2)

{
  if (((param_2[3] & 0x83) != 0) && ((param_2[3] & 8) != 0)) {
    FUN_100033e0((undefined *)param_2[2]);
    param_2[3] = param_2[3] & 0xfffffbf7;
    *param_2 = 0;
    param_2[2] = 0;
    param_2[1] = 0;
  }
  return;
}


