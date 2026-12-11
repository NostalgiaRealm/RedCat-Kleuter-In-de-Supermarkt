
/* ==== FUN_0045e440 @ 0045e440 ==== 
 * signature: undefined1 __stdcall FUN_0045e440(undefined4 * param_1, int param_2, int param_3)
 * body: 0045e440-0045e46a
 */

undefined1 FUN_0045e440(undefined4 *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  uVar1 = 1;
  iVar2 = FUN_0045dd0f(param_1,param_2,param_3);
  if (iVar2 != -1) {
    uVar1 = FUN_00426a1e((int)param_1,iVar2);
  }
  return uVar1;
}


