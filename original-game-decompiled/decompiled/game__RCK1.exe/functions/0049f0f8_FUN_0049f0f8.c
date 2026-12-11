
/* ==== FUN_0049f0f8 @ 0049f0f8 ==== 
 * signature: undefined __stdcall FUN_0049f0f8(byte * param_1, byte * param_2)
 * body: 0049f0f8-0049f15d
 */

void FUN_0049f0f8(byte *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  
  iVar2 = DAT_00537ae0;
  iVar1 = DAT_00537adc;
  if (DAT_00537b1e != 0) {
    uVar4 = (uint)DAT_00537b1e;
    bVar5 = ~DAT_00537b11;
    while( true ) {
      if ((*(char *)(iVar1 + (uint)*param_2) != '\0') &&
         (bVar3 = ~*(byte *)(iVar2 + (uint)*param_2), bVar3 != bVar5)) {
        *param_1 = bVar3;
      }
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


