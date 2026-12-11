
/* ==== FUN_004274a9 @ 004274a9 ==== 
 * signature: int __stdcall FUN_004274a9(int param_1, int param_2)
 * body: 004274a9-00427504
 */

int FUN_004274a9(int param_1,int param_2)

{
  short sVar1;
  int *piVar2;
  undefined **ppuVar3;
  int iVar4;
  
  iVar4 = 0;
  FUN_00426567(param_1);
  sVar1 = FUN_004267b3(param_1,param_2,4);
  if (sVar1 == 0) {
    piVar2 = (int *)FUN_0042645d(param_1,param_2);
    if ((*(byte *)(piVar2 + 3) & 1) != 0) {
      iVar4 = *piVar2;
      ppuVar3 = FUN_004266c4(iVar4);
      if (piVar2[4] != 0) {
        iVar4 = (*(code *)ppuVar3[2])(param_1,piVar2[4],iVar4);
        goto LAB_004274f7;
      }
    }
    iVar4 = piVar2[1];
  }
LAB_004274f7:
  FUN_0042658d(param_1);
  return iVar4;
}


