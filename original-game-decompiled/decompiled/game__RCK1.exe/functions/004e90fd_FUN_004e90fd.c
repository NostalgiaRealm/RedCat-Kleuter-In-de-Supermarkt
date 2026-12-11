
/* ==== FUN_004e90fd @ 004e90fd ==== 
 * signature: short __stdcall FUN_004e90fd(uint * param_1, int param_2)
 * body: 004e90fd-004e9166
 */

short FUN_004e90fd(uint *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (((param_1 != (uint *)0x0) && (2 < param_2)) &&
     (iVar2 = FUN_0045a04b((int *)param_1), param_2 < iVar2)) {
    uVar3 = FUN_004e9093((int *)param_1,param_2);
    if (0 < (int)uVar3) {
      iVar2 = 0;
      do {
        iVar4 = FUN_0045a023((int *)param_1,param_2 + 1);
        iVar4 = *(int *)(iVar2 + 4 + iVar4);
        if (iVar4 != 0) {
          FUN_00459b8c(param_1,iVar4,(void *)0x0,0);
        }
        iVar2 = iVar2 + 8;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    sVar1 = FUN_00459b8c(param_1,param_2 + 1,(void *)0x0,0);
    return sVar1;
  }
  return -0x32;
}


