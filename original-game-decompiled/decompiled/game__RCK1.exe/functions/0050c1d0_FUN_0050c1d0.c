
/* ==== FUN_0050c1d0 @ 0050c1d0 ==== 
 * signature: undefined4 __stdcall FUN_0050c1d0(int param_1)
 * body: 0050c1d0-0050c1f4
 */

undefined4 FUN_0050c1d0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)(param_1 + 0xc);
  while (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 8);
    *(int *)(iVar3 + 8) = iVar2;
    iVar2 = iVar3;
    iVar3 = iVar1;
  }
  *(int *)(param_1 + 0xc) = iVar2;
  return 0;
}


