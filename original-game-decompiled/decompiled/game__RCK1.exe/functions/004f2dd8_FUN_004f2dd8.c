
/* ==== FUN_004f2dd8 @ 004f2dd8 ==== 
 * signature: undefined4 __stdcall FUN_004f2dd8(undefined4 * param_1, int param_2)
 * body: 004f2dd8-004f2e1b
 */

undefined4 FUN_004f2dd8(undefined4 *param_1,int param_2)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  short sVar4;
  
  sVar4 = 0;
  psVar2 = (short *)*param_1;
  psVar3 = psVar2 + 10;
  sVar1 = *psVar2;
  if (-1 < sVar1) {
    do {
      if (param_2 <= *psVar3) break;
      sVar4 = sVar4 + 1;
      psVar3 = psVar3 + 2;
    } while (sVar4 <= sVar1);
  }
  if ((0 < sVar4) && (*psVar3 != param_2)) {
    sVar4 = sVar4 + -1;
  }
  if (sVar4 <= sVar1) {
    sVar1 = sVar4;
  }
  return CONCAT22((short)((uint)psVar2 >> 0x10),sVar1);
}


