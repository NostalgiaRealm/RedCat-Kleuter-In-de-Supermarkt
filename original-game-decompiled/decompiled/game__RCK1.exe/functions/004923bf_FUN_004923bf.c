
/* ==== FUN_004923bf @ 004923bf ==== 
 * signature: undefined __stdcall FUN_004923bf(int * param_1)
 * body: 004923bf-004923ce
 */

void FUN_004923bf(int *param_1)

{
  if (param_1 != (int *)0x0) {
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  }
  return;
}


