
/* ==== FUN_004769d8 @ 004769d8 ==== 
 * signature: undefined __stdcall FUN_004769d8(uint * param_1, int param_2, int param_3)
 * body: 004769d8-00476a42
 */

void FUN_004769d8(uint *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  
  if (param_2 < 1) {
    param_2 = 1;
  }
  if (32000 < param_3) {
    param_3 = 32000;
  }
  iVar5 = (param_3 - param_2) + 1;
  if (iVar5 < 0) {
    iVar5 = 0;
  }
  pbVar1 = (byte *)*param_1;
  iVar2 = FUN_0050506e(param_1);
  pbVar3 = FUN_004ea473(pbVar1,param_2 + -1,pbVar1 + iVar2 + -1);
  pbVar4 = FUN_004ea473(pbVar3,iVar5,pbVar1 + iVar2 + -1);
  FUN_00476991((int *)param_1,(int)pbVar3 - (int)pbVar1,(int)pbVar4 - (int)pbVar3);
  return;
}


