
/* ==== FUN_00439be1 @ 00439be1 ==== 
 * signature: undefined __stdcall FUN_00439be1(undefined4 * param_1, undefined1 param_2, undefined4 param_3)
 * body: 00439be1-00439bf4
 */

void FUN_00439be1(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

{
  *param_1 = param_3;
  *(undefined1 *)((int)param_1 + 0xb) = param_2;
  return;
}


