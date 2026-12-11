
/* ==== FUN_004e8f0e @ 004e8f0e ==== 
 * signature: short __stdcall FUN_004e8f0e(uint * param_1, int param_2, int param_3)
 * body: 004e8f0e-004e8f88
 */

short FUN_004e8f0e(uint *param_1,int param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  sVar1 = 0;
  uVar2 = FUN_004e8f89((int *)param_1,param_2);
  if (((param_1 == (uint *)0x0) || (param_2 < 3)) ||
     (piVar3 = (int *)FUN_0045a023((int *)param_1,param_2), param_3 < *piVar3)) {
    sVar1 = -0x32;
  }
  else {
    piVar3[1] = param_3;
    if (uVar2 == 1) {
      sVar1 = 0;
    }
    else {
      iVar5 = 1;
      if (1 < (int)uVar2) {
        piVar4 = piVar3 + 0xb;
        do {
          if (param_3 - *piVar3 < *piVar4) {
            sVar1 = FUN_00459da5(param_1,param_2,iVar5 * 4 + 0x28);
            return sVar1;
          }
          piVar4 = piVar4 + 1;
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)uVar2);
      }
    }
  }
  return sVar1;
}


