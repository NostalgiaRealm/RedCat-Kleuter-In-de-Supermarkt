
/* ==== FUN_004f0cba @ 004f0cba ==== 
 * signature: short __stdcall FUN_004f0cba(int * param_1, int param_2, int param_3, ushort param_4)
 * body: 004f0cba-004f0d11
 */

short FUN_004f0cba(int *param_1,int param_2,int param_3,ushort param_4)

{
  int iVar1;
  short sVar2;
  int *piVar3;
  
  if ((((param_1 == (int *)0x0) || (*param_1 == 0)) ||
      (piVar3 = *(int **)(*param_1 + 0x3e), piVar3 == (int *)0x0)) || (iVar1 = *piVar3, iVar1 == 0))
  {
    sVar2 = 0;
  }
  else {
    piVar3 = (int *)FUN_004f3cfd(param_1);
    if (piVar3 == (int *)0x0) {
      sVar2 = FUN_004dac00(param_2,(short)param_3,param_4);
    }
    else {
      sVar2 = FUN_004f2e41(param_1,piVar3,1,0,(param_3 - iVar1) + param_2,param_4);
    }
  }
  return sVar2;
}


