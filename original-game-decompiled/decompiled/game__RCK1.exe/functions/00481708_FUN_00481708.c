
/* ==== FUN_00481708 @ 00481708 ==== 
 * signature: undefined __stdcall FUN_00481708(int * param_1)
 * body: 00481708-00481752
 */

void FUN_00481708(int *param_1)

{
  short sVar1;
  uint *puVar2;
  short sVar3;
  
  sVar3 = 0;
  sVar1 = *(short *)(*param_1 + 8);
  if (0 < sVar1) {
    do {
      puVar2 = *(uint **)(sVar3 * 0xc + 0x60 + *param_1);
      if (puVar2 != (uint *)0x0) {
        if ((*(byte *)(*puVar2 + 0x26) & 1) != 0) {
          FUN_0050472d(*(uint **)(*puVar2 + 0x1a));
        }
        FUN_0050472d(puVar2);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < sVar1);
  }
  return;
}


