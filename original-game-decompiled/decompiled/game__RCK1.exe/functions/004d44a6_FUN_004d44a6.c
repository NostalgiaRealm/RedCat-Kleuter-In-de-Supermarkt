
/* ==== FUN_004d44a6 @ 004d44a6 ==== 
 * signature: undefined __stdcall FUN_004d44a6(int * param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, ushort param_7, int * param_8, int * param_9)
 * body: 004d44a6-004d4524
 */

void FUN_004d44a6(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,ushort param_7,int *param_8,int *param_9)

{
  uint *puVar1;
  
  puVar1 = FUN_004c8f7c(param_5,param_6,param_2,0);
  if (puVar1 != (uint *)0x0) {
    if (*(short *)(**(int **)(*(int *)*DAT_005385b0 + 0x16) + 0x20) != *(short *)(param_2 + 0x20)) {
      param_9 = *(int **)(param_2 + 0x2a);
    }
    FUN_004d015d(param_1,(int *)*puVar1,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (int *)0x0);
    FUN_004cc631(*puVar1,param_5,param_6,param_5,param_6,param_9);
    if (puVar1 != (uint *)0x0) {
      FUN_004c8e41(puVar1);
    }
  }
  return;
}


