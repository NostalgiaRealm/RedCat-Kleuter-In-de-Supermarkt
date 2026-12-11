
/* ==== FUN_00424f77 @ 00424f77 ==== 
 * signature: undefined __stdcall FUN_00424f77(int param_1, undefined4 * param_2)
 * body: 00424f77-00424fc0
 */

void FUN_00424f77(int param_1,undefined4 *param_2)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0xe);
  sVar2 = FUN_004283b1(param_1,param_2,'\0');
  if (sVar2 == 0) {
    uVar3 = FUN_004e081e(iVar1,param_2[1] + 1 & 0xfffffffe);
    if ((short)uVar3 == 0) {
      sVar2 = FUN_004283b1(param_1,param_2,'\0');
      if (sVar2 == 0) {
        FUN_004e081e(iVar1,0xfffffff8);
      }
    }
  }
  return;
}


