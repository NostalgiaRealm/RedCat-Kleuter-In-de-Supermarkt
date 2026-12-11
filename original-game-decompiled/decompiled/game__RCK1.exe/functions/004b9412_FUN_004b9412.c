
/* ==== FUN_004b9412 @ 004b9412 ==== 
 * signature: undefined __stdcall FUN_004b9412(undefined4 * param_1, int param_2)
 * body: 004b9412-004b9433
 */

void FUN_004b9412(undefined4 *param_1,int param_2)

{
  for (; 0 < param_2; param_2 = param_2 + -1) {
    *param_1 = 0xffffff;
    param_1 = param_1 + 1;
  }
  return;
}


