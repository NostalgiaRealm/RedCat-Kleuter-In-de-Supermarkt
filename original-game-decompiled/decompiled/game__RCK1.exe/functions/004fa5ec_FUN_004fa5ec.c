
/* ==== FUN_004fa5ec @ 004fa5ec ==== 
 * signature: undefined __stdcall FUN_004fa5ec(undefined4 * param_1)
 * body: 004fa5ec-004fa620
 */

void FUN_004fa5ec(undefined4 *param_1)

{
  if (*(int *)((int)param_1 + 0x9e) == 0) {
    *(undefined2 *)(*(int *)((int)param_1 + 0x8a) + 0x2e) = 0;
    *(undefined2 *)(*(int *)((int)param_1 + 0x8a) + 0x30) = 0;
  }
  else {
    FUN_0044d3bf((int *)*param_1);
  }
  *(int *)((int)param_1 + 0x9e) = 2;
  return;
}


