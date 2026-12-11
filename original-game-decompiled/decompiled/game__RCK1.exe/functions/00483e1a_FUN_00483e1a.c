
/* ==== FUN_00483e1a @ 00483e1a ==== 
 * signature: undefined __stdcall FUN_00483e1a(int * param_1)
 * body: 00483e1a-00483ed5
 */

void FUN_00483e1a(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  short sVar3;
  
  if (DAT_00535d8a == 0) {
    iVar2 = DAT_00535d02;
    sVar3 = (short)DAT_00535d0a;
    if (0 < (short)DAT_00535d0a) {
      do {
        iVar2 = iVar2 + -8;
        pbVar1 = (byte *)(*DAT_00535cfa + iVar2);
        if ((1 << (*pbVar1 & 0x1f) & 0x262U) != 0) {
          FUN_004834fe(*(int *)pbVar1,*(uint **)(pbVar1 + 4));
        }
        sVar3 = sVar3 + -1;
      } while (sVar3 != 0);
    }
    DAT_00535d02 = iVar2;
    if ((DAT_00535d0a & 0x80000000) == 0) {
      if (param_1 != (int *)0x0) {
        FUN_004834fe(DAT_00535dbe,DAT_00535dc2);
        DAT_00535dbe = *param_1;
        DAT_00535dc2 = (uint *)param_1[1];
      }
      FUN_0048252e();
    }
    else if (param_1 == (int *)0x0) {
      DAT_00535d06 = 2;
      DAT_00535d0a = 0;
    }
    else {
      DAT_00535d06 = *param_1;
      DAT_00535d0a = param_1[1];
    }
  }
  return;
}


