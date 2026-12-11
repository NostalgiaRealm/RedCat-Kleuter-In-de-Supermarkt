
/* ==== FUN_00459390 @ 00459390 ==== 
 * signature: undefined __stdcall FUN_00459390(ushort param_1, short * param_2, uint param_3, undefined4 param_4)
 * body: 00459390-004593e0
 */

void FUN_00459390(ushort param_1,short *param_2,uint param_3,undefined4 param_4)

{
  if (((code *)PTR_FUN_0052b310 == FUN_00459390) || (DAT_005291ac != 0)) {
    FUN_0045916d(param_1,param_2,param_3);
  }
  else {
    DAT_005291ac = 1;
    (*(code *)PTR_FUN_0052b310)((int)(short)param_1,param_2,param_3,param_4);
    DAT_005291ac = 0;
  }
  return;
}


