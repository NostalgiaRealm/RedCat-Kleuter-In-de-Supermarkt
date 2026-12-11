
/* ==== FUN_004641e9 @ 004641e9 ==== 
 * signature: undefined __stdcall FUN_004641e9(int param_1, int param_2, int param_3)
 * body: 004641e9-0046420f
 */

void FUN_004641e9(int param_1,int param_2,int param_3)

{
  for (; (param_2 < param_3 &&
         ((*(char *)(param_1 + param_2) == ' ' || (*(char *)(param_1 + param_2) == '\t'))));
      param_2 = param_2 + 1) {
  }
  return;
}


