
/* ==== FUN_0046c4c1 @ 0046c4c1 ==== 
 * signature: undefined __stdcall FUN_0046c4c1(int * param_1, short param_2)
 * body: 0046c4c1-0046c4e9
 */

void FUN_0046c4c1(int *param_1,short param_2)

{
  byte bVar1;
  short sVar2;
  
  bVar1 = *(byte *)(**(int **)(*param_1 + 0x3e) + (int)param_2);
  sVar2 = FUN_0046c0b4(param_1,param_2);
  FUN_0046c59e(bVar1,sVar2);
  return;
}


