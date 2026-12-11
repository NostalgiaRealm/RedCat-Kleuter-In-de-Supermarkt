
/* ==== FUN_0045e4d2 @ 0045e4d2 ==== 
 * signature: int __stdcall FUN_0045e4d2(undefined4 * param_1, int param_2, int param_3)
 * body: 0045e4d2-0045e500
 */

int FUN_0045e4d2(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0045dd0f(param_1,param_2,param_3);
    if (iVar1 == -1) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_004274a9((int)param_1,iVar1);
    }
  }
  return iVar1;
}


