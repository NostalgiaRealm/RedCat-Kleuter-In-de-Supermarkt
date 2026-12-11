
/* ==== FUN_0048269e @ 0048269e ==== 
 * signature: bool __stdcall FUN_0048269e(int * param_1, int * param_2)
 * body: 0048269e-004826b8
 */

bool FUN_0048269e(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 6) {
    *param_2 = param_1[1];
  }
  return iVar1 == 6;
}


