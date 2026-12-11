
/* ==== FUN_00424843 @ 00424843 ==== 
 * signature: int __stdcall FUN_00424843(int param_1, int param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 00424843-004248d3
 */

int FUN_00424843(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5
                )

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_00426567(param_1);
  sVar1 = FUN_004267b3(param_1,param_2,4);
  if (sVar1 == 0) {
    puVar3 = (undefined4 *)FUN_0042645d(param_1,param_2);
    *param_5 = *puVar3;
    FUN_0042658d(param_1);
    sVar1 = *(short *)(**(int **)(param_1 + 0x9c) + 4 + param_2 * 10);
    if (sVar1 < *(short *)(param_1 + 0x96)) {
      puVar3 = (undefined4 *)(sVar1 * 0x1c + **(int **)(param_1 + 0x98));
      puVar4 = param_3;
      for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      iVar2 = 0;
      *param_4 = *param_3;
    }
    else {
      iVar2 = FUN_004b6ca8(0xd0);
    }
  }
  else {
    FUN_0042658d(param_1);
    iVar2 = (int)sVar1;
  }
  return iVar2;
}


