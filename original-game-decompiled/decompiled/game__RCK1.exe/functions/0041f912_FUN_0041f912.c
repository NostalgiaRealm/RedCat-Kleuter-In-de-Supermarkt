
/* ==== FUN_0041f912 @ 0041f912 ==== 
 * signature: undefined __stdcall FUN_0041f912(undefined4 param_1, int param_2, short param_3)
 * body: 0041f912-0041f947
 */

void FUN_0041f912(undefined4 param_1,int param_2,short param_3)

{
  int *piVar1;
  short sVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(param_2 + 0x10);
  sVar2 = FUN_0041f81f(*(short *)(param_2 + 0x24),piVar1);
  uVar3 = FUN_0041f7d7(sVar2 + param_3,piVar1);
  if (-1 < (short)uVar3) {
    FUN_004949e6(&param_1,(short)uVar3);
  }
  return;
}


