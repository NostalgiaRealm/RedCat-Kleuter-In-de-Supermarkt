
/* ==== FUN_004ae07d @ 004ae07d ==== 
 * signature: bool __stdcall FUN_004ae07d(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 004ae07d-004ae0a5
 */

bool FUN_004ae07d(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = FUN_00507030(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
  }
  return iVar1 != 0;
}


