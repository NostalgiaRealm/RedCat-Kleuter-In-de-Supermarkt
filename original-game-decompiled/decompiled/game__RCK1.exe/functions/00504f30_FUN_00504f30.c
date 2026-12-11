
/* ==== FUN_00504f30 @ 00504f30 ==== 
 * signature: undefined __stdcall FUN_00504f30(int param_1, uint param_2)
 * body: 00504f30-00504f94
 */

void FUN_00504f30(int param_1,uint param_2)

{
  FUN_0050cd70();
  DAT_005374a8 = (LPCVOID)FUN_0050ca30(0x8000);
  FUN_0050f690(FUN_00504ee4);
  FUN_0050e670((int)DAT_005374a8,param_1);
  FUN_0050cf40(DAT_005374a8,param_2,2);
  FUN_0050cb70((int)DAT_005374a8,0x10000);
  FUN_0050e2f0(0x504f04);
  return;
}


