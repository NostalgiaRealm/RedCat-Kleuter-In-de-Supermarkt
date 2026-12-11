
/* ==== FUN_00417a29 @ 00417a29 ==== 
 * signature: undefined __stdcall FUN_00417a29(undefined4 * param_1, undefined4 param_2)
 * body: 00417a29-00417a43
 */

void FUN_00417a29(undefined4 *param_1,int param_2)

{
  if (param_2 < 0x10000) {
    param_2 = CONCAT22(param_2._2_2_ + -1,(undefined2)param_2);
  }
  *param_1 = param_2;
  return;
}


