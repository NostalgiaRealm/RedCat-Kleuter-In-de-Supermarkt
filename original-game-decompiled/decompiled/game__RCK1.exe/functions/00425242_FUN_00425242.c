
/* ==== FUN_00425242 @ 00425242 ==== 
 * signature: int __stdcall FUN_00425242(int param_1)
 * body: 00425242-00425267
 */

int FUN_00425242(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(*(int *)(param_1 + 0x16) + 0x14);
  iVar1 = *piVar3;
  if (iVar1 != -1) {
    iVar2 = FUN_0042645d(param_1,iVar1);
    *piVar3 = *(int *)(iVar2 + 0x10);
  }
  return iVar1;
}


