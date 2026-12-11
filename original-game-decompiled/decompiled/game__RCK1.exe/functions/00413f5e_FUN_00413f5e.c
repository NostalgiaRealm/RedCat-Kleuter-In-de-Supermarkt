
/* ==== FUN_00413f5e @ 00413f5e ==== 
 * signature: undefined __stdcall FUN_00413f5e(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00413f5e-00413f8e
 */

void FUN_00413f5e(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_004bbff2(param_1);
  *(bool *)param_2 = iVar1 == 0x2e4d4f56;
  *(bool *)param_3 = iVar1 == 0x2e415649;
  return;
}


