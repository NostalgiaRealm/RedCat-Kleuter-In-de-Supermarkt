
/* ==== FUN_004c7ee6 @ 004c7ee6 ==== 
 * signature: undefined __stdcall FUN_004c7ee6(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 004c7ee6-004c7f1e
 */

void FUN_004c7ee6(undefined4 param_1,undefined4 param_2,int *param_3)

{
  code *pcVar1;
  
  if ((*(int *)(DAT_00537970 + 0x68) == 0) ||
     (pcVar1 = *(code **)(*(int *)(DAT_00537970 + 0x68) + 0x24), pcVar1 == (code *)0x0)) {
    FUN_004c7cee(param_1,param_2,param_3);
  }
  else {
    (*pcVar1)((int)(short)param_1,(int)(short)param_2,param_3);
  }
  return;
}


