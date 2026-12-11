
/* ==== FUN_0048287f @ 0048287f ==== 
 * signature: undefined __stdcall FUN_0048287f(uint * param_1)
 * body: 0048287f-004828c9
 */

void FUN_0048287f(uint *param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  
  if (param_1 != (uint *)0x0) {
    sVar3 = 0;
    sVar2 = *(short *)(*param_1 + 0xc);
    if (0 < sVar2) {
      do {
        psVar1 = (short *)(sVar3 * 0xc + 0x14 + *param_1);
        if (*psVar1 != -1) {
          FUN_004834fe(*(int *)(psVar1 + 2),*(uint **)(psVar1 + 4));
        }
        sVar3 = sVar3 + 1;
      } while (sVar3 < sVar2);
    }
    FUN_004733e3(param_1);
  }
  return;
}


