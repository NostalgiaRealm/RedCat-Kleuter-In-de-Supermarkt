
/* ==== FUN_004830ff @ 004830ff ==== 
 * signature: undefined __stdcall FUN_004830ff(undefined4 * param_1, byte * param_2)
 * body: 004830ff-0048311d
 */

void FUN_004830ff(undefined4 *param_1,byte *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0048311e(param_2);
  param_1[1] = iVar1;
  if (iVar1 != 0) {
    *param_1 = 1;
  }
  return;
}


