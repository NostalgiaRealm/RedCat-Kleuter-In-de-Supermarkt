
/* ==== FUN_00486da3 @ 00486da3 ==== 
 * signature: undefined __stdcall FUN_00486da3(int * param_1)
 * body: 00486da3-00486dfb
 */

void FUN_00486da3(int *param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  
  sVar3 = 0;
  sVar2 = *(short *)(*DAT_00535d1e + 0xc) + -1;
  if (-1 < sVar2) {
    do {
      psVar1 = (short *)(sVar3 * 0xc + 0x14 + *DAT_00535d1e);
      if (((*psVar1 != -1) && (*(int *)(psVar1 + 2) == 6)) && (*(int **)(psVar1 + 4) == param_1)) {
        psVar1[2] = 0;
        psVar1[3] = 0;
        psVar1[4] = 0;
        psVar1[5] = 0;
        FUN_004834db(param_1);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 <= sVar2);
  }
  return;
}


