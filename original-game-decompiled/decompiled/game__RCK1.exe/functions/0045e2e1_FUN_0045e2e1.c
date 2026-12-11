
/* ==== FUN_0045e2e1 @ 0045e2e1 ==== 
 * signature: int __stdcall FUN_0045e2e1(undefined4 * param_1, int param_2, int param_3)
 * body: 0045e2e1-0045e328
 */

int FUN_0045e2e1(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar1 = FUN_0045dd0f(param_1,param_2,param_3);
  if ((iVar1 == -1) && (iVar2 = FUN_00425630((int)param_1,param_2), iVar1 = local_8, iVar2 != -1)) {
    FUN_0045dd78(param_1,iVar2,param_2,param_3);
    iVar1 = iVar2;
  }
  local_8 = iVar1;
  return local_8;
}


