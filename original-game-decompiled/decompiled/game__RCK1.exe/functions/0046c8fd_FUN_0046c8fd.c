
/* ==== FUN_0046c8fd @ 0046c8fd ==== 
 * signature: undefined __stdcall FUN_0046c8fd(undefined4 * param_1)
 * body: 0046c8fd-0046c918
 */

void FUN_0046c8fd(undefined4 *param_1)

{
  if (*(char *)(param_1 + 1) == '\x1f') {
    *param_1 = 0;
  }
  else {
    *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
  }
  return;
}


