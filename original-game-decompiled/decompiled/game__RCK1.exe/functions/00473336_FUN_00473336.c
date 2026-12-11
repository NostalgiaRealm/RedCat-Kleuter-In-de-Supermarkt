
/* ==== FUN_00473336 @ 00473336 ==== 
 * signature: short * __stdcall FUN_00473336(int * param_1, short param_2, short * param_3)
 * body: 00473336-0047337f
 */

short * FUN_00473336(int *param_1,short param_2,short *param_3)

{
  short sVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  
  sVar3 = 0;
  sVar4 = 0;
  sVar1 = *(short *)(*param_1 + 0xc);
  psVar2 = (short *)(*param_1 + 0x14);
  if (0 < sVar1) {
    do {
      if (*psVar2 != -1) {
        if (param_3 != (short *)0x0) {
          *param_3 = *psVar2;
        }
        if (sVar3 == param_2) {
          return psVar2;
        }
        sVar3 = sVar3 + 1;
      }
      sVar4 = sVar4 + 1;
      psVar2 = psVar2 + 6;
    } while (sVar4 < sVar1);
  }
  return (short *)0x0;
}


