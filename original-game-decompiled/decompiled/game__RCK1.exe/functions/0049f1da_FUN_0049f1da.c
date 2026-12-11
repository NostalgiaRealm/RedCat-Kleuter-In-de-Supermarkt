
/* ==== FUN_0049f1da @ 0049f1da ==== 
 * signature: undefined __stdcall FUN_0049f1da(byte * param_1, byte * param_2)
 * body: 0049f1da-0049f25c
 */

void FUN_0049f1da(byte *param_1,byte *param_2)

{
  ushort uVar1;
  short sVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  
  if (DAT_00537b1e == 0) {
    return;
  }
  bVar3 = *DAT_00537af4;
  bVar4 = DAT_00537afe;
  pbVar5 = DAT_00537af4;
  uVar1 = DAT_00537b1e;
  do {
    do {
      if ((bVar4 & bVar3) == 0) {
        *param_1 = ~*param_2;
      }
      uVar1 = uVar1 - 1;
      if (uVar1 == 0) {
        return;
      }
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      bVar8 = (bool)(bVar4 & 1);
      bVar4 = bVar4 >> 1 | bVar4 << 7;
    } while (!bVar8);
    while( true ) {
      pbVar5 = pbVar5 + 1;
      bVar3 = *pbVar5;
      if (uVar1 < 9) break;
      if (bVar3 == 0) {
        sVar2 = 8;
        pbVar6 = param_2;
        pbVar7 = param_1;
        do {
          param_2 = pbVar6 + 1;
          param_1 = pbVar7 + 1;
          *pbVar7 = ~*pbVar6;
          sVar2 = sVar2 + -1;
          pbVar6 = param_2;
          pbVar7 = param_1;
        } while (sVar2 != 0);
      }
      else {
        if (bVar3 != 0xff) break;
        param_2 = param_2 + 8;
        param_1 = param_1 + 8;
      }
      uVar1 = uVar1 - 8;
      if (uVar1 == 0) {
        return;
      }
    }
  } while( true );
}


