
/* ==== FUN_00470663 @ 00470663 ==== 
 * signature: undefined __stdcall FUN_00470663(int * param_1)
 * body: 00470663-004706c4
 */

void FUN_00470663(int *param_1)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  uint *puVar4;
  short sVar5;
  
  if (param_1 != (int *)0x0) {
    sVar5 = 0;
    sVar2 = *(short *)(*param_1 + 0xc);
    if (0 < sVar2) {
      do {
        psVar1 = (short *)(sVar5 * 0xc + 0x14 + *param_1);
        if (*psVar1 != -1) {
          iVar3 = *(int *)(psVar1 + 2);
          puVar4 = *(uint **)(psVar1 + 4);
          psVar1[2] = 2;
          psVar1[3] = 0;
          psVar1[4] = 0;
          psVar1[5] = 0;
          FUN_004834fe(iVar3,puVar4);
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < sVar2);
    }
  }
  return;
}


