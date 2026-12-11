
/* ==== FUN_004cdac3 @ 004cdac3 ==== 
 * signature: undefined __stdcall FUN_004cdac3(void)
 * body: 004cdac3-004cdbc8
 */

void FUN_004cdac3(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  
  sVar4 = DAT_00537b76 - DAT_00537b72;
  sVar2 = 0;
  sVar3 = DAT_00537b86 - DAT_00537b82;
  DAT_0052b9bc = 0;
  if (DAT_00537b70 < DAT_00536848) {
    sVar1 = DAT_00536848 - DAT_00537b70;
    do {
      for (sVar2 = sVar2 + (DAT_00537b84 - DAT_00537b80);
          (short)(DAT_00537b74 - DAT_00537b70) <= sVar2;
          sVar2 = sVar2 - (DAT_00537b74 - DAT_00537b70)) {
      }
      sVar1 = sVar1 + -1;
      DAT_0052b9bc = sVar2;
    } while (sVar1 != 0);
  }
  if (DAT_00537b1c < DAT_00537b2e) {
    DAT_00537b0c = (uint)(sVar4 * 0x10000 + -1 + (int)sVar3) / (uint)(int)sVar3;
    DAT_00537af8 = 0x10000 - (((int)DAT_00536862 - (int)DAT_00537b82) * DAT_00537b0c & 0xffff);
  }
  else if (DAT_00537b2e < DAT_00537b1c) {
    DAT_00537b0c = (uint)(sVar3 * 0x10000 + -1 + (int)sVar4) / (uint)(int)sVar4;
    DAT_00537af8 = 0x10000 - (((int)DAT_0053684a - (int)DAT_00537b72) * DAT_00537b0c & 0xffff);
  }
  else {
    DAT_00537af8 = 0x10000;
    DAT_00537b0c = 0x10000;
  }
  return;
}


