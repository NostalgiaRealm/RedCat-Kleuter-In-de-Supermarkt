
/* ==== FUN_005206b2 @ 005206b2 ==== 
 * signature: undefined __stdcall FUN_005206b2(undefined4 param_1, int param_2, int * param_3, int param_4)
 * body: 005206b2-0052071a
 */

void FUN_005206b2(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  
  piVar1 = (int *)((int)param_3 + 0x173a);
  if (*piVar1 == 0) {
    if (param_2 == 0x3bd) {
      *piVar1 = 1;
      *(undefined2 *)((int)param_3 + 0x1746) = 1;
      *(uint *)(param_4 + 0x10) = *(uint *)(param_4 + 0x10) | 1;
      FUN_00520474(param_3);
      *piVar1 = 0;
      *(undefined2 *)((int)param_3 + 0x1746) = 0;
    }
  }
  else if (param_2 == 0x3bd) {
    *(byte *)(param_4 + 0x10) = *(byte *)(param_4 + 0x10) | 1;
    param_3[0x5d2] = 1;
  }
  return;
}


