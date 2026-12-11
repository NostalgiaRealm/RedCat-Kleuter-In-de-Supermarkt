
/* ==== FUN_0049f4d8 @ 0049f4d8 ==== 
 * signature: undefined __stdcall FUN_0049f4d8(byte * param_1, byte * param_2)
 * body: 0049f4d8-0049f568
 */

void FUN_0049f4d8(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar2 = DAT_00537b0c;
  if (DAT_00537b2e < DAT_00537b1c) {
    bVar3 = *param_2;
    sVar4 = DAT_00537b2e - 1;
    uVar6 = DAT_00537af8;
    while( true ) {
      do {
        pbVar1 = param_1 + 1;
        *param_1 = bVar3;
        bVar7 = uVar2 <= uVar6;
        uVar6 = uVar6 - uVar2;
        param_1 = pbVar1;
      } while (bVar7 && uVar6 != 0);
      uVar6 = uVar6 + 0x10000;
      if (sVar4 == 0) break;
      param_2 = param_2 + 1;
      bVar3 = *param_2;
      sVar4 = sVar4 + -1;
    }
    return;
  }
  bVar3 = 0;
  uVar6 = DAT_00537af8;
  uVar5 = DAT_00537b1c;
  do {
    if (bVar3 < *param_2) {
      bVar3 = *param_2;
    }
    bVar7 = uVar6 < uVar2;
    uVar6 = uVar6 - uVar2;
    if (bVar7 || uVar6 == 0) {
      *param_1 = bVar3;
      uVar5 = uVar5 - 1;
      if (uVar5 == 0) {
        return;
      }
      uVar6 = uVar6 + 0x10000;
      param_1 = param_1 + 1;
      bVar3 = 0;
    }
    param_2 = param_2 + 1;
  } while( true );
}


