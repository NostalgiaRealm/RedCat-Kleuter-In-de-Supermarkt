
/* ==== FUN_004276d5 @ 004276d5 ==== 
 * signature: undefined __stdcall FUN_004276d5(int param_1, int param_2)
 * body: 004276d5-004276fe
 */

void FUN_004276d5(int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_005286f0 != (code *)0x0) {
    (*DAT_005286f0)();
  }
  iVar1 = *(int *)(param_1 + 0x70) + param_2;
  *(int *)(param_1 + 0x70) = iVar1;
  if (*(code **)(param_1 + 0x6c) != (code *)0x0) {
    (**(code **)(param_1 + 0x6c))(iVar1);
  }
  return;
}


