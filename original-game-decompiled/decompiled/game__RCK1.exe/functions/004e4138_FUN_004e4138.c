
/* ==== FUN_004e4138 @ 004e4138 ==== 
 * signature: int __stdcall FUN_004e4138(int * param_1, int param_2, int param_3)
 * body: 004e4138-004e41d9
 */

int FUN_004e4138(int *param_1,int param_2,int param_3)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = 0;
  if (*(char *)((int)param_1 + 0x5f2b) == '\0') {
    if (param_3 == 0) {
      psVar1 = (short *)((int)param_1 + 0x5f1a);
      iVar2 = (int)*psVar1;
      if (param_2 < iVar2) {
        FUN_0043bedc(param_1,(short)param_2);
      }
      else {
        while ((iVar2 < param_2 && (uVar3 = FUN_0043bbf5((int)param_1), (char)uVar3 == '\0'))) {
          FUN_0043bc1f(param_1,0);
          iVar2 = (int)*psVar1;
        }
      }
      if (*psVar1 != param_2) {
        iVar4 = 2;
      }
    }
    else {
      FUN_0043b182((int)param_1);
      iVar4 = FUN_0043c696(param_1,(short)param_2);
    }
  }
  else {
    do {
      if (param_2 <= *(short *)((int)param_1 + 0x5f1a)) {
        return 0;
      }
      FUN_0043c341((int)param_1);
      FUN_0043bc1f(param_1,0);
    } while (*(char *)((int)param_1 + 0x5f2d) == '\0');
    iVar4 = 1;
  }
  return iVar4;
}


