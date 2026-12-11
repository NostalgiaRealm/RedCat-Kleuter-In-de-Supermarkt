
/* ==== FUN_0047330d @ 0047330d ==== 
 * signature: short __stdcall FUN_0047330d(int * param_1)
 * body: 0047330d-00473335
 */

short FUN_0047330d(int *param_1)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  
  sVar2 = 0;
  psVar3 = (short *)(*param_1 + 0x14);
  sVar1 = *(short *)(*param_1 + 0xc);
  while (sVar1 = sVar1 + -1, -1 < sVar1) {
    if (*psVar3 != -1) {
      sVar2 = sVar2 + 1;
    }
    psVar3 = psVar3 + 6;
  }
  return sVar2;
}


