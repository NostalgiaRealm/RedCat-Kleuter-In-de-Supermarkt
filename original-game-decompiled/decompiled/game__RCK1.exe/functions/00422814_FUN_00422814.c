
/* ==== FUN_00422814 @ 00422814 ==== 
 * signature: short __stdcall FUN_00422814(int * param_1)
 * body: 00422814-00422863
 */

short FUN_00422814(int *param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((uint *)param_1[1] == (uint *)0x0) {
    if ((param_1[2] == 0) && (*param_1 != 0)) {
      sVar2 = FUN_004263ec(*param_1);
      return sVar2;
    }
  }
  else {
    FUN_004fd614((uint *)param_1[1]);
    iVar3 = param_1[7];
    if (0 < iVar3) {
      iVar1 = iVar3 + -8 + *(int *)param_1[1];
      iVar3 = *(int *)(*(int *)param_1[1] + 8) - iVar3;
      *(int *)(iVar1 + 4) = iVar3;
      uVar4 = FUN_0050489d(iVar3);
      *(undefined4 *)(iVar1 + 4) = uVar4;
    }
  }
  return 0;
}


