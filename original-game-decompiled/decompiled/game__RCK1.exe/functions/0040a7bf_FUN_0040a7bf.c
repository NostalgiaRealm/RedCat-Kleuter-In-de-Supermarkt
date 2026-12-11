
/* ==== FUN_0040a7bf @ 0040a7bf ==== 
 * signature: undefined __stdcall FUN_0040a7bf(int param_1, int param_2, int param_3)
 * body: 0040a7bf-0040a800
 */

void FUN_0040a7bf(int param_1,int param_2,int param_3)

{
  if (param_1 == 0) {
    return;
  }
  if ((param_3 == 0) || (*(int *)(param_2 + 0x62) == 0)) {
    if (param_3 != 0) goto LAB_0040a7f0;
    if (*(int *)(param_2 + 0x5e) != 0) goto LAB_0040a7e6;
  }
  else {
LAB_0040a7e6:
    FUN_00465d98();
  }
  if (param_3 == 0) {
    return;
  }
LAB_0040a7f0:
  if (*(int *)(param_2 + 0x3e) != 0) {
    FUN_0042a43f();
  }
  return;
}


