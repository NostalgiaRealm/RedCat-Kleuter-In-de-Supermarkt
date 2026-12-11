
/* ==== FUN_004f36ba @ 004f36ba ==== 
 * signature: undefined __stdcall FUN_004f36ba(undefined4 param_1, undefined4 * param_2, int param_3, short param_4)
 * body: 004f36ba-004f3708
 */

void FUN_004f36ba(undefined4 param_1,undefined4 *param_2,int param_3,short param_4)

{
  ushort uVar1;
  uint uVar2;
  short *psVar3;
  
  uVar2 = FUN_004f2dd8(param_2,param_3);
  psVar3 = (short *)*param_2 + (short)uVar2 * 2 + 10;
  if ((*psVar3 < param_3) || (*psVar3 == 0)) {
    uVar2 = (uint)(ushort)((short)uVar2 + 1);
    psVar3 = psVar3 + 2;
  }
  if ((short)uVar2 <= *(short *)*param_2) {
    do {
      uVar1 = (short)uVar2 + 1;
      uVar2 = (uint)uVar1;
      *psVar3 = *psVar3 + param_4;
      psVar3 = psVar3 + 2;
    } while ((short)uVar1 <= *(short *)*param_2);
  }
  return;
}


