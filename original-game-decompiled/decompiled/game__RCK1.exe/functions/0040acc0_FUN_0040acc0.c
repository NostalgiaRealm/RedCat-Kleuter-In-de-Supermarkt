
/* ==== FUN_0040acc0 @ 0040acc0 ==== 
 * signature: undefined __stdcall FUN_0040acc0(undefined4 * param_1, short param_2, undefined1 param_3)
 * body: 0040acc0-0040ace5
 */

void FUN_0040acc0(undefined4 *param_1,short param_2,undefined1 param_3)

{
  *(undefined2 *)(param_1 + 3) = 4;
  *(undefined1 *)(param_1 + 4) = param_3;
  FUN_0040ae3a(param_1);
  FUN_0040ae57((int)param_1,param_2);
  return;
}


