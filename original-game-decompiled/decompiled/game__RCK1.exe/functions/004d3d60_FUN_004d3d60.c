
/* ==== FUN_004d3d60 @ 004d3d60 ==== 
 * signature: undefined __stdcall FUN_004d3d60(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, ushort param_7, int * param_8, int * param_9, int * param_10)
 * body: 004d3d60-004d3e53
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d3d60(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6,ushort param_7,int *param_8,int *param_9,int *param_10)

{
  if ((((int)param_6._2_2_ - (int)param_5._2_2_) + (int)param_3._2_2_ == (int)param_4._2_2_) &&
     (((int)(short)param_6 - (int)(short)param_5) + (int)(short)param_3 == (int)(short)param_4)) {
    DAT_005368c0 = 1;
  }
  else {
    DAT_005368c0 = 0;
  }
  DAT_005368b8 = (short)param_1[8];
  _DAT_005368bc = (short)param_2[8];
  if ((((((DAT_005368c0 == 0) || (DAT_0052bea0 != 0)) || (DAT_00537b78 != 0)) ||
       ((DAT_005368b8 != 8 || (_DAT_005368bc != 8)))) || ((param_7 != 0 && (param_7 != 8)))) ||
     (((*(int *)*param_9 != *(int *)*param_8 || (param_10 != (int *)0x0)) ||
      ((*(byte *)((int)param_2 + 0x33) & 1) == 0)))) {
    FUN_004d015d(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  }
  else {
    FUN_004d3bfe(param_1,(int)param_2,param_3,param_4,param_5);
  }
  return;
}


