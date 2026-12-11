
/* ==== FUN_004e08c4 @ 004e08c4 ==== 
 * signature: undefined __stdcall FUN_004e08c4(int param_1, int * param_2, uint * param_3)
 * body: 004e08c4-004e0903
 */

void FUN_004e08c4(int param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    *param_3 = 0x8000;
    do {
      iVar2 = FUN_0050471d(*param_3,1);
      *param_2 = iVar2;
      if (iVar2 != 0) break;
      uVar1 = *param_3;
      *param_3 = (int)uVar1 >> 1;
    } while (0 < (int)uVar1 >> 1);
    *(int *)(param_1 + 0x124) = *param_2;
  }
  return;
}


