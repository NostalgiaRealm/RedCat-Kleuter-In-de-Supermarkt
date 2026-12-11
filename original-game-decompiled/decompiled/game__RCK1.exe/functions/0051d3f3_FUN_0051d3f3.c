
/* ==== FUN_0051d3f3 @ 0051d3f3 ==== 
 * signature: undefined __stdcall FUN_0051d3f3(int * param_1)
 * body: 0051d3f3-0051d42d
 */

void FUN_0051d3f3(int *param_1)

{
  if (param_1[0x5d2] == 0) {
    *(undefined4 *)((int)param_1 + 0x173a) = 0;
  }
  else {
    *(undefined4 *)((int)param_1 + 0x173a) = 1;
    FUN_00520474(param_1);
    *(undefined4 *)((int)param_1 + 0x173a) = 0;
    param_1[0x5d2] = 0;
  }
  return;
}


