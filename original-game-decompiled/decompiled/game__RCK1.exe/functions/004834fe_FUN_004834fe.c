
/* ==== FUN_004834fe @ 004834fe ==== 
 * signature: undefined __stdcall FUN_004834fe(int param_1, uint * param_2)
 * body: 004834fe-0048353c
 */

void FUN_004834fe(int param_1,uint *param_2)

{
  if (param_1 == 6) {
    *(int *)(*param_2 + 4) = *(int *)(*param_2 + 4) + -1;
    if (((int *)*param_2)[1] < 1) {
      (**(code **)(*(int *)*param_2 + 0xc))(param_2);
    }
  }
  else if ((1 << ((byte)param_1 & 0x1f) & 0x262U) != 0) {
    FUN_0050472d(param_2);
  }
  return;
}


