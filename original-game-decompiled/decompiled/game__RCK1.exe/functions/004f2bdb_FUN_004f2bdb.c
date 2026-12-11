
/* ==== FUN_004f2bdb @ 004f2bdb ==== 
 * signature: undefined4 __stdcall FUN_004f2bdb(undefined4 * param_1, int param_2, int param_3, short * param_4, short * param_5)
 * body: 004f2bdb-004f2c5e
 */

undefined4 FUN_004f2bdb(undefined4 *param_1,int param_2,int param_3,short *param_4,short *param_5)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  short *psVar5;
  short sVar6;
  short sVar7;
  
  uVar2 = FUN_004a8dd7((int)param_1);
  psVar5 = (short *)*param_1;
  sVar1 = (short)(uVar2 >> 1);
  sVar4 = 0;
  sVar6 = 0;
  sVar7 = 0;
  if (0 < sVar1) {
    do {
      sVar3 = sVar4;
      sVar4 = sVar3;
      sVar7 = sVar6;
      if ((param_2 < *psVar5) || (*psVar5 == -1)) break;
      psVar5 = psVar5 + 1;
      sVar4 = sVar3 + 1;
      sVar6 = sVar3;
      sVar7 = sVar3;
    } while (sVar4 < sVar1);
  }
  for (; (sVar6 = sVar4, sVar4 < sVar1 && (*psVar5 == -1)); psVar5 = psVar5 + 1) {
    sVar4 = sVar4 + 1;
  }
  for (; (sVar3 = sVar6, sVar3 < sVar1 && (*psVar5 < param_3)); psVar5 = psVar5 + 1) {
    sVar6 = sVar3 + 1;
    sVar4 = sVar3;
  }
  *param_4 = sVar7;
  *param_5 = sVar4;
  return CONCAT22((ushort)(uVar2 >> 0x11),sVar1 + -1);
}


