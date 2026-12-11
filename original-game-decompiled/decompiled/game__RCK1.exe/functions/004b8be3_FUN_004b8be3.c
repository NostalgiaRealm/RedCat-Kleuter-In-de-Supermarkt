
/* ==== FUN_004b8be3 @ 004b8be3 ==== 
 * signature: undefined4 __stdcall FUN_004b8be3(int * param_1)
 * body: 004b8be3-004b8c07
 */

undefined4 FUN_004b8be3(int *param_1)

{
  if (param_1 != (int *)0x0) {
    DAT_0052e104 = *(undefined4 *)*param_1;
    DAT_0053870c = *(undefined4 *)(*param_1 + 4);
  }
  return 2;
}


