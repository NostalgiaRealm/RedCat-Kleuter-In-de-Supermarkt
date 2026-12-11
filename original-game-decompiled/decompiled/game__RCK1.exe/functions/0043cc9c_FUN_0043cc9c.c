
/* ==== FUN_0043cc9c @ 0043cc9c ==== 
 * signature: bool __stdcall FUN_0043cc9c(undefined4 * param_1, int * param_2)
 * body: 0043cc9c-0043ccc9
 */

bool FUN_0043cc9c(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0043cc53(param_1,param_2);
  if (iVar1 != 0) {
    FUN_0050472d((uint *)*param_1);
    *param_1 = 0;
  }
  return iVar1 != 0;
}


