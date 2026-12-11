
/* ==== FUN_004d8ba8 @ 004d8ba8 ==== 
 * signature: undefined __stdcall FUN_004d8ba8(int * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 004d8ba8-004d8be1
 */

void FUN_004d8ba8(int *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  *(undefined2 *)(*param_1 + 2) = param_3;
  *(undefined2 *)(*param_1 + 4) = param_2;
  *(undefined2 *)(*param_1 + 6) = param_5;
  *(undefined2 *)(*param_1 + 8) = param_4;
  FUN_004d8374(param_1);
  return;
}


