
/* ==== FUN_0046c05f @ 0046c05f ==== 
 * signature: int __stdcall FUN_0046c05f(int param_1, int param_2, short param_3)
 * body: 0046c05f-0046c094
 */

int FUN_0046c05f(int param_1,int param_2,short param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0046bff6(param_3);
  if ((uVar1 == 0) || (iVar2 = FUN_0046c59e(*(byte *)(param_1 + param_2),param_3), iVar2 == 0)) {
    iVar2 = param_2 + 1;
  }
  else {
    iVar2 = param_2 + 2;
  }
  return iVar2;
}


