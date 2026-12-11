
/* ==== FUN_004b34f5 @ 004b34f5 ==== 
 * signature: undefined __stdcall FUN_004b34f5(undefined4 * param_1)
 * body: 004b34f5-004b3553
 */

void FUN_004b34f5(undefined4 *param_1)

{
  short *psVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  
  psVar1 = (short *)(param_1 + 3);
  if (*psVar1 != 0) {
    pcVar2 = (char *)((int)param_1 + 0x15);
    cVar4 = *pcVar2;
    while (cVar4 != '\0') {
      iVar3 = *psVar1 * 0x168 + -0x154 + *DAT_0052b1c0;
      if (iVar3 != 0) {
        FUN_004b4304(iVar3);
      }
      *pcVar2 = *pcVar2 + -1;
      cVar4 = *pcVar2;
    }
    FUN_004b400d(*psVar1);
  }
  FUN_0050473d(param_1);
  FUN_0050473d(param_1 + 1);
  return;
}


