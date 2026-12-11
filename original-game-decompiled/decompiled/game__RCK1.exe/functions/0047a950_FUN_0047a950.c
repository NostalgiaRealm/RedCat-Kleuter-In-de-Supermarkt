
/* ==== FUN_0047a950 @ 0047a950 ==== 
 * signature: undefined __stdcall FUN_0047a950(int * param_1)
 * body: 0047a950-0047a990
 */

void FUN_0047a950(int *param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  
  sVar3 = 0;
  sVar2 = *(short *)(*param_1 + 0xc);
  if (0 < sVar2) {
    do {
      psVar1 = (short *)(sVar3 * 0xc + 0x14 + *param_1);
      if ((*psVar1 != -1) && (*(int *)(psVar1 + 2) == 3)) {
        FUN_0047a900(param_1,sVar3);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < sVar2);
  }
  return;
}


