
/* ==== FUN_004d4525 @ 004d4525 ==== 
 * signature: undefined __stdcall FUN_004d4525(int * param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, int * param_8, int * param_9, int * param_10)
 * body: 004d4525-004d458b
 */

void FUN_004d4525(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,int *param_8,int *param_9,int *param_10)

{
  if (((param_10 == (int *)0x0) || (*(int *)(*param_10 + 10) == DAT_0052bf20)) ||
     ((short)param_7 != 0)) {
    FUN_004cc86a(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  }
  else {
    FUN_004ccb1b(param_1,param_2,param_3,param_4,param_5,param_6,0,param_8,param_9,param_10);
  }
  return;
}


