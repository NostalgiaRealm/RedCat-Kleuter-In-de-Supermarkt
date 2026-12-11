
/* ==== FUN_0041ccb5 @ 0041ccb5 ==== 
 * signature: undefined __stdcall FUN_0041ccb5(int * param_1)
 * body: 0041ccb5-0041ccda
 */

void FUN_0041ccb5(int *param_1)

{
  if ((short)param_1[2] == 0x25) {
    FUN_0041915d(param_1);
  }
  else if ((short)param_1[2] == 0x26) {
    *(undefined4 *)((int)param_1 + 0x1a) = 0x800407df;
  }
  return;
}


