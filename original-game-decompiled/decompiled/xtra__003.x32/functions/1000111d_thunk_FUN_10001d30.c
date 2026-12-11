
/* ==== thunk_FUN_10001d30 @ 1000111d ==== 
 * signature: undefined __stdcall thunk_FUN_10001d30(int param_1, int * param_2)
 * body: 1000111d-10001121
 * thunk to: FUN_10001d30
 */

void thunk_FUN_10001d30(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  DWORD DVar3;
  int iVar4;
  char acStack_104 [260];
  
  iVar4 = *(int *)(param_1 + 4);
  bVar1 = false;
  if (param_2 == (int *)0x0) {
    DVar3 = GetTempPathA(0x104,acStack_104);
    if (DVar3 != 0) goto LAB_10001d67;
    iVar2 = -0x7ffbfffa;
  }
  else {
    iVar2 = (**(code **)(*param_2 + 0x14))(param_2,acStack_104,0x104);
    if (iVar2 == 0) {
LAB_10001d67:
      iVar2 = FUN_10001de0(acStack_104,*(char **)(iVar4 + 0x18),0x104);
      iVar4 = 0;
      if (iVar2 == 0) goto LAB_10001d85;
    }
  }
  bVar1 = true;
  iVar4 = iVar2;
LAB_10001d85:
  iVar2 = 0;
  if (bVar1) {
    iVar2 = iVar4;
  }
  thunk_FUN_100035d0(iVar2);
  return;
}


