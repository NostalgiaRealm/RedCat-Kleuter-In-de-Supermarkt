
/* ==== FUN_005019c0 @ 005019c0 ==== 
 * signature: undefined __stdcall FUN_005019c0(int * param_1)
 * body: 005019c0-005019f8
 */

void FUN_005019c0(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_004b663e(0x4c);
  *param_1 = iVar1;
  iVar1 = FUN_004b663e(0x4d);
  param_1[1] = iVar1;
  iVar1 = FUN_004b663e(0x4e);
  param_1[2] = *param_1 + iVar1;
  iVar1 = FUN_004b663e(0x4f);
  param_1[3] = param_1[2] + iVar1;
  return;
}


