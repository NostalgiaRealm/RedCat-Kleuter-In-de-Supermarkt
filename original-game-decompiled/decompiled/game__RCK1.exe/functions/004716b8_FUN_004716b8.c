
/* ==== FUN_004716b8 @ 004716b8 ==== 
 * signature: int __stdcall FUN_004716b8(int * param_1)
 * body: 004716b8-0047170b
 */

int FUN_004716b8(int *param_1)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_005371d4 == '\0') {
    iVar1 = FUN_0047134d(param_1);
  }
  else {
    iVar1 = param_1[4];
    pbVar2 = (byte *)(param_1[2] + *(int *)param_1[1]);
    do {
      pbVar3 = pbVar2;
      if (iVar1 < 1) break;
      pbVar4 = pbVar2;
      if (*pbVar2 == DAT_005355e4) {
        pbVar3 = pbVar2 + 1;
        if (iVar1 + -1 < 1) break;
        iVar1 = iVar1 + -2;
        pbVar3 = pbVar2 + 2;
        pbVar4 = pbVar3;
        if (iVar1 < 1) break;
      }
      iVar1 = iVar1 + -1;
      pbVar3 = pbVar4 + 1;
      pbVar2 = pbVar3;
    } while (*pbVar4 != 0xd);
    iVar1 = (int)pbVar3 - *(int *)param_1[1];
  }
  return iVar1;
}


