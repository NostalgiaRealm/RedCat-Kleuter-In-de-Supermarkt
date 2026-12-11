
/* ==== FUN_0045e329 @ 0045e329 ==== 
 * signature: short __stdcall FUN_0045e329(undefined4 * param_1, int param_2, int param_3)
 * body: 0045e329-0045e361
 */

short FUN_0045e329(undefined4 *param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_0045dd0f(param_1,param_2,param_3);
  sVar1 = 0;
  if (iVar2 != -1) {
    FUN_0045dd42(param_1,param_2,param_3);
    sVar1 = FUN_00425957((int)param_1,iVar2);
  }
  return sVar1;
}


