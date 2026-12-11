
/* ==== FUN_0046818b @ 0046818b ==== 
 * signature: undefined __stdcall FUN_0046818b(short * param_1)
 * body: 0046818b-004681cb
 */

void FUN_0046818b(short *param_1)

{
  if (*(undefined **)(param_1 + 1) != (undefined *)0x0) {
    FUN_004e006e(*(undefined **)(param_1 + 1));
    if (*param_1 < 2) {
      FUN_004dd5df((undefined *)(param_1 + 5));
    }
    else {
      FUN_004dd518((undefined *)(param_1 + 5));
    }
  }
  if (*(int *)(param_1 + 3) != 0) {
    FUN_0042a447(*(int *)(param_1 + 3));
    FUN_0042ab17(*(uint **)(param_1 + 0x3b));
  }
  return;
}


