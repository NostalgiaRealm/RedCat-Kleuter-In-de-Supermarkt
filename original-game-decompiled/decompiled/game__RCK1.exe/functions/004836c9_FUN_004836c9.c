
/* ==== FUN_004836c9 @ 004836c9 ==== 
 * signature: undefined __stdcall FUN_004836c9(int * param_1)
 * body: 004836c9-00483707
 */

void FUN_004836c9(int *param_1)

{
  short sVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  
  sVar1 = *(short *)(*param_1 + 0x48);
  sVar3 = 0;
  if (0 < sVar1) {
    do {
      psVar2 = (short *)(*param_1 + sVar3 * 0x2a + *(int *)(*param_1 + 0x4a));
      sVar4 = sVar3 + 1;
      FUN_00483642(*psVar2,param_1,sVar3,psVar2[1]);
      sVar3 = sVar4;
    } while (sVar4 < sVar1);
  }
  return;
}


