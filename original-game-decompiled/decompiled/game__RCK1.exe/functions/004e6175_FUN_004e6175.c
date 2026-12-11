
/* ==== FUN_004e6175 @ 004e6175 ==== 
 * signature: undefined __stdcall FUN_004e6175(undefined4 * param_1, char param_2)
 * body: 004e6175-004e6198
 */

void FUN_004e6175(undefined4 *param_1,char param_2)

{
  *param_1 = 0;
  param_1[1] = 0x80000000;
  *(undefined2 *)(param_1 + 2) = 0x7fff;
  if (param_2 != '\0') {
    *(undefined2 *)(param_1 + 2) = 0xffff;
  }
  return;
}


