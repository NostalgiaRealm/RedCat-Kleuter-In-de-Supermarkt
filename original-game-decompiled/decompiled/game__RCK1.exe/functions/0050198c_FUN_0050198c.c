
/* ==== FUN_0050198c @ 0050198c ==== 
 * signature: undefined __stdcall FUN_0050198c(undefined4 * param_1)
 * body: 0050198c-005019bf
 */

void FUN_0050198c(undefined4 *param_1)

{
  BOOL BVar1;
  int iVar2;
  
  BVar1 = SystemParametersInfoA(0x30,0,param_1,0);
  if (BVar1 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    iVar2 = FUN_004b663e(0);
    param_1[2] = iVar2;
    iVar2 = FUN_004b663e(1);
    param_1[3] = iVar2;
  }
  return;
}


