
/* ==== FUN_00490f5d @ 00490f5d ==== 
 * signature: bool __stdcall FUN_00490f5d(int * param_1, undefined1 * param_2)
 * body: 00490f5d-00490f86
 */

bool FUN_00490f5d(int *param_1,undefined1 *param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 1) {
    FUN_004825bf(10);
  }
  else {
    FUN_004830b6((undefined4 *)param_1[1],param_2);
  }
  return iVar1 == 1;
}


