
/* ==== FUN_0040ae3a @ 0040ae3a ==== 
 * signature: undefined __stdcall FUN_0040ae3a(undefined4 * param_1)
 * body: 0040ae3a-0040ae56
 */

void FUN_0040ae3a(undefined4 *param_1)

{
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 1;
  FUN_004b64cd((DWORD *)*param_1);
  return;
}


