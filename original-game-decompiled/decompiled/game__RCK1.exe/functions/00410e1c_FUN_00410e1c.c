
/* ==== FUN_00410e1c @ 00410e1c ==== 
 * signature: undefined __stdcall FUN_00410e1c(int param_1, undefined1 * param_2)
 * body: 00410e1c-00410e88
 */

void FUN_00410e1c(int param_1,undefined1 *param_2)

{
  FUN_00410816(param_2);
  FUN_00410827(param_2 + 2);
  FUN_00410827(param_2 + 6);
  FUN_00410827(param_2 + 10);
  FUN_00410816(param_2 + 0xe);
  FUN_00410827(param_2 + 0x10);
  if (param_1 != 0) {
    FUN_00410c76(param_2 + 0x1c);
    FUN_00410bfa(param_1,param_2 + *(int *)(param_2 + 0x46));
  }
  return;
}


