
/* ==== FUN_004571c1 @ 004571c1 ==== 
 * signature: undefined4 __stdcall FUN_004571c1(int * param_1, undefined4 * param_2)
 * body: 004571c1-004571e2
 */

undefined4 FUN_004571c1(int *param_1,undefined4 *param_2)

{
  param_2[1] = param_1;
  if (param_1 != (int *)0x0) {
    FUN_0048e84c(param_1);
    *param_2 = 6;
  }
  return 0;
}


