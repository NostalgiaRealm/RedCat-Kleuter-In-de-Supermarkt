
/* ==== FUN_004d97f3 @ 004d97f3 ==== 
 * signature: undefined __stdcall FUN_004d97f3(short * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004d97f3-004d9839
 */

void FUN_004d97f3(short *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_00537970 + 0x3e);
  if (iVar1 == param_4) {
    FUN_004d946c(4,param_1,param_2,param_3);
  }
  else {
    *(int *)(DAT_00537970 + 0x3e) = param_4;
    FUN_004d946c(4,param_1,param_2,param_3);
    *(int *)(DAT_00537970 + 0x3e) = iVar1;
  }
  return;
}


