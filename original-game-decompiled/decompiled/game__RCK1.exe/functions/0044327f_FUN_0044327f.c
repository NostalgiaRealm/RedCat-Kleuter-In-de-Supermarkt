
/* ==== FUN_0044327f @ 0044327f ==== 
 * signature: short __stdcall FUN_0044327f(int param_1, undefined4 * param_2, undefined4 * param_3, int * param_4)
 * body: 0044327f-004432e0
 */

short FUN_0044327f(int param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  short sVar4;
  
  iVar1 = FUN_004e087a(param_1);
  *param_4 = iVar1;
  if (iVar1 < 0) {
    sVar4 = -1;
  }
  else {
    uVar2 = FUN_004e07a1(param_1,param_3,4);
    sVar4 = (short)uVar2;
    if (sVar4 == 0) {
      uVar3 = FUN_0050489d(*param_3);
      *param_3 = uVar3;
      uVar2 = FUN_004e07a1(param_1,param_2,4);
      sVar4 = (short)uVar2;
      if (sVar4 == 0) {
        uVar3 = FUN_0050489d(*param_2);
        *param_2 = uVar3;
      }
    }
  }
  return sVar4;
}


