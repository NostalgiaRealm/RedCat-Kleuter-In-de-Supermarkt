
/* ==== FUN_0049f31b @ 0049f31b ==== 
 * signature: undefined __stdcall FUN_0049f31b(undefined1 * param_1, undefined1 * param_2)
 * body: 0049f31b-0049f396
 */

void FUN_0049f31b(undefined1 *param_1,undefined1 *param_2)

{
  ushort uVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  bool bVar6;
  
  if (DAT_00537b1e == 0) {
    return;
  }
  bVar3 = *DAT_00537af4;
  bVar4 = DAT_00537afe;
  pbVar5 = DAT_00537af4;
  uVar1 = DAT_00537b1e;
  do {
    do {
      if ((bVar4 & bVar3) != 0) {
        *param_1 = *param_2;
      }
      uVar1 = uVar1 - 1;
      if (uVar1 == 0) {
        return;
      }
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      bVar6 = (bool)(bVar4 & 1);
      bVar4 = bVar4 >> 1 | bVar4 << 7;
    } while (!bVar6);
    while( true ) {
      pbVar5 = pbVar5 + 1;
      bVar3 = *pbVar5;
      if (uVar1 < 9) break;
      if (bVar3 == 0xff) {
        for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
          *param_1 = *param_2;
          param_2 = param_2 + 1;
          param_1 = param_1 + 1;
        }
      }
      else {
        if (bVar3 != 0) break;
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


