
/* ==== FUN_004d43de @ 004d43de ==== 
 * signature: undefined __stdcall FUN_004d43de(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, ushort param_7, int * param_8, int * param_9, int * param_10)
 * body: 004d43de-004d44a5
 */

void FUN_004d43de(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6,ushort param_7,int *param_8,int *param_9,int *param_10)

{
  int iVar1;
  
  if (((int)param_6._2_2_ - (int)param_5._2_2_) + (int)param_3._2_2_ == (int)param_4._2_2_) {
    if (((int)(short)param_6 - (int)(short)param_5) + (int)(short)param_3 == (int)(short)param_4) {
      DAT_005368cc = 1;
      goto LAB_004d442c;
    }
  }
  DAT_005368cc = 0;
LAB_004d442c:
  DAT_005368c8 = (undefined2)param_1[8];
  DAT_005368c4 = (undefined2)param_2[8];
  if ((((DAT_0052bea0 == 0) && (DAT_005368cc != 0)) && (param_7 == 0)) &&
     ((param_10 == (int *)0x0 &&
      (iVar1 = FUN_004d3ea5(param_1,param_2,param_3,param_4,param_5,param_6,param_8,param_9),
      iVar1 != 0)))) {
    return;
  }
  FUN_004d015d(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  return;
}


