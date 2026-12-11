
/* ==== FUN_0045d2cc @ 0045d2cc ==== 
 * signature: undefined __stdcall FUN_0045d2cc(undefined4 * param_1)
 * body: 0045d2cc-0045d2fd
 */

void FUN_0045d2cc(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    FUN_004914d5(DAT_0052f74a,param_1[1]);
    param_1[1] = 0;
  }
  FUN_004637df((undefined4 *)((int)param_1 + 10));
  *param_1 = 0;
  return;
}


