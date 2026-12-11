
/* ==== FUN_0042550f @ 0042550f ==== 
 * signature: int __stdcall FUN_0042550f(int param_1)
 * body: 0042550f-00425534
 */

int FUN_0042550f(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(*(int *)(param_1 + 0x16) + 0xc);
  iVar1 = *piVar3;
  if (iVar1 != -1) {
    iVar2 = FUN_0042645d(param_1,iVar1);
    *piVar3 = *(int *)(iVar2 + 0x10);
  }
  return iVar1;
}


