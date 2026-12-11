
/* ==== FUN_0049bbc5 @ 0049bbc5 ==== 
 * signature: undefined __stdcall FUN_0049bbc5(undefined2 param_1, int param_2, int param_3)
 * body: 0049bbc5-0049bc38
 */

void FUN_0049bbc5(undefined2 param_1,int param_2,int param_3)

{
  short sVar1;
  bool bVar2;
  short sVar3;
  int *piVar4;
  
  sVar1 = *(short *)(*DAT_00535dee + 8);
  sVar3 = 0;
  if (0 < sVar1) {
    do {
      piVar4 = (int *)(sVar3 * 10 + 0x14 + *DAT_00535dee);
      if (*piVar4 == 0) goto LAB_0049bc15;
      sVar3 = sVar3 + 1;
    } while (sVar3 < sVar1);
  }
  FUN_004fd386(DAT_00535dee,(int)sVar1);
  bVar2 = FUN_004825e8();
  if (bVar2) {
    piVar4 = (int *)(sVar1 * 10 + 0x14 + *DAT_00535dee);
LAB_0049bc15:
    if (piVar4 != (int *)0x0) {
      *piVar4 = param_2;
      piVar4[1] = param_3;
      *(undefined2 *)(piVar4 + 2) = param_1;
      *(undefined2 *)(param_2 + 0x6c) = 10;
    }
  }
  return;
}


