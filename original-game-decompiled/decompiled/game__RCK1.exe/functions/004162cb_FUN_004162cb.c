
/* ==== FUN_004162cb @ 004162cb ==== 
 * signature: undefined __stdcall FUN_004162cb(short param_1)
 * body: 004162cb-0041632d
 */

void FUN_004162cb(short param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  
  iVar3 = *(short *)(param_1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + *DAT_0052b1c0;
  sVar1 = *(short *)(iVar3 + 0xe);
  sVar2 = sVar1;
  for (psVar4 = (short *)(**(int **)(iVar3 + -0x14c) + 0x1c + sVar1 * 2);
      (0 < sVar2 && (*psVar4 == 0)); psVar4 = psVar4 + -1) {
    sVar2 = sVar2 + -1;
  }
  if (sVar2 < sVar1) {
    FUN_004160a9(param_1,sVar2);
  }
  return;
}


