
/* ==== FUN_004df6bd @ 004df6bd ==== 
 * signature: undefined __stdcall FUN_004df6bd(undefined4 param_1, undefined4 param_2, short * param_3)
 * body: 004df6bd-004df704
 */

void FUN_004df6bd(undefined4 param_1,undefined4 param_2,short *param_3)

{
  if ((short)param_2 < (short)param_1) {
    *param_3 = (short)param_2;
    param_3[2] = (short)param_1;
  }
  else {
    *param_3 = (short)param_1;
    param_3[2] = (short)param_2;
  }
  if (param_2._2_2_ < param_1._2_2_) {
    param_3[1] = param_2._2_2_;
    param_3[3] = param_1._2_2_;
  }
  else {
    param_3[1] = param_1._2_2_;
    param_3[3] = param_2._2_2_;
  }
  return;
}


