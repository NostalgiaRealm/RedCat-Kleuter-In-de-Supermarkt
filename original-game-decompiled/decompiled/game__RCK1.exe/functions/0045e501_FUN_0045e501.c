
/* ==== FUN_0045e501 @ 0045e501 ==== 
 * signature: undefined4 __stdcall FUN_0045e501(undefined4 * param_1, int param_2, int param_3)
 * body: 0045e501-0045e52f
 */

undefined4 FUN_0045e501(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_0045dd0f(param_1,param_2,param_3);
    if (iVar2 == -1) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_0042758f((int)param_1,iVar2);
    }
  }
  return uVar1;
}


