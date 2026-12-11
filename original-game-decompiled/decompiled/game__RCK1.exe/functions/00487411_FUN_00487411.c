
/* ==== FUN_00487411 @ 00487411 ==== 
 * signature: undefined __stdcall FUN_00487411(uint * param_1)
 * body: 00487411-0048745c
 */

void FUN_00487411(uint *param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  
  sVar3 = 0;
  sVar2 = *(short *)(*param_1 + 0xc) + -1;
  if (-1 < sVar2) {
    do {
      psVar1 = (short *)(sVar3 * 0xc + 0x14 + *param_1);
      if ((*psVar1 != -1) && (*(int *)(psVar1 + 2) == -6)) {
        FUN_004873a4(CONCAT22((short)(*param_1 >> 0x10),*psVar1),*(undefined4 **)(psVar1 + 4));
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 <= sVar2);
  }
  FUN_004733e3(param_1);
  return;
}


