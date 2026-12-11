
/* ==== FUN_004e8946 @ 004e8946 ==== 
 * signature: short __stdcall FUN_004e8946(uint * param_1, int param_2)
 * body: 004e8946-004e89c9
 */

short FUN_004e8946(uint *param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = FUN_004e9093((int *)param_1,param_2);
  FUN_00459b8c(param_1,param_2,(void *)0x0,0);
  if (0 < (int)uVar2) {
    iVar4 = 0;
    do {
      iVar3 = FUN_0045a023((int *)param_1,param_2 + 1);
      iVar3 = *(int *)(iVar4 + 4 + iVar3);
      if (iVar3 != 0) {
        FUN_00459b8c(param_1,iVar3,(void *)0x0,0);
      }
      iVar4 = iVar4 + 8;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  FUN_00459b8c(param_1,param_2 + 1,(void *)0x0,0);
  sVar1 = FUN_00459b8c(param_1,param_2 + 2,(void *)0x0,0);
  FUN_004e8754((int *)param_1,param_2);
  return sVar1;
}


