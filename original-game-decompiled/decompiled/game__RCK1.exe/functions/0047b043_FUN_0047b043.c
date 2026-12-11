
/* ==== FUN_0047b043 @ 0047b043 ==== 
 * signature: undefined __stdcall FUN_0047b043(uint param_1, short * param_2)
 * body: 0047b043-0047b14d
 */

void FUN_0047b043(uint param_1,short *param_2)

{
  short sVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = param_1 & 0xf;
  uVar7 = uVar6;
  if ((char)uVar6 != '\0') {
    do {
      cVar3 = '\x01';
      if (DAT_00535cfe <= DAT_00535d02 + 8) {
        uVar4 = FUN_0048317b(8);
        cVar3 = (char)uVar4;
      }
      if (cVar3 != '\0') {
        piVar5 = (int *)(*DAT_00535cfa + DAT_00535d02);
        *piVar5 = DAT_00535d06;
        piVar5[1] = DAT_00535d0a;
        DAT_00535d02 = DAT_00535d02 + 8;
      }
      sVar1 = param_2[3];
      DAT_00535d0a = *(uint *)(param_2 + 4);
      DAT_00535d06._0_1_ = (byte)sVar1;
      bVar2 = (byte)DAT_00535d06 & 0x1f;
      DAT_00535d06 = (int)sVar1;
      if ((1 << bVar2 & 0x262U) != 0) {
        FUN_0048353d(&DAT_00535d06);
      }
      uVar7 = uVar7 - 1;
      param_2 = param_2 + 3;
    } while (uVar7 != 0);
  }
  cVar3 = '\x01';
  if (DAT_00535cfe <= DAT_00535d02 + 8) {
    uVar4 = FUN_0048317b(8);
    cVar3 = (char)uVar4;
  }
  if (cVar3 != '\0') {
    piVar5 = (int *)(*DAT_00535cfa + DAT_00535d02);
    *piVar5 = DAT_00535d06;
    piVar5[1] = DAT_00535d0a;
    DAT_00535d02 = DAT_00535d02 + 8;
    DAT_00535d06 = 4;
  }
  DAT_00535d0a = uVar6 | 0x80000000;
  return;
}


