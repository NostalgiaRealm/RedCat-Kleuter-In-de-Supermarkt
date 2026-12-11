
/* ==== FUN_004b4f0d @ 004b4f0d ==== 
 * signature: undefined4 __stdcall FUN_004b4f0d(int param_1, char * param_2, int param_3, int param_4)
 * body: 004b4f0d-004b4f8d
 */

undefined4 FUN_004b4f0d(int param_1,char *param_2,int param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar3 = 0;
  pbVar2 = (byte *)FUN_00504ffc(0x1002,2);
  if (pbVar2 == (byte *)0x0) {
    uVar3 = 0x80040002;
  }
  else {
    if (param_3 == -1) {
      param_3 = 2;
    }
    FUN_004b9df2(param_2,pbVar2,0x1000);
    if (param_4 == 0) {
      FUN_004bc169(*(int **)(iVar1 + 0x102c),pbVar2,(short)param_3,0x1000);
    }
    else {
      FUN_004ba178(*(int **)(iVar1 + 0x102c),pbVar2,(short)param_3,1,1,0x1000);
    }
    FUN_00505024((uint)pbVar2);
  }
  return uVar3;
}


