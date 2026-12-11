
/* ==== FUN_004575f1 @ 004575f1 ==== 
 * signature: undefined __stdcall FUN_004575f1(int * param_1)
 * body: 004575f1-00457622
 */

void FUN_004575f1(int *param_1)

{
  if ((((*(byte *)(param_1 + 5) & 1) != 0) && (*param_1 == 1)) && ((HDC)param_1[1] != (HDC)0x0)) {
    ReleaseDC((HWND)param_1[2],(HDC)param_1[1]);
  }
  *param_1 = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}


