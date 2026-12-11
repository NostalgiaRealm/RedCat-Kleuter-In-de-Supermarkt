
/* ==== FUN_0046c8e4 @ 0046c8e4 ==== 
 * signature: undefined __stdcall FUN_0046c8e4(undefined4 * param_1)
 * body: 0046c8e4-0046c8fc
 */

void FUN_0046c8e4(undefined4 *param_1)

{
  if (*(char *)(param_1 + 1) == '\0') {
    *param_1 = 0;
  }
  else {
    *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + -1;
  }
  return;
}


