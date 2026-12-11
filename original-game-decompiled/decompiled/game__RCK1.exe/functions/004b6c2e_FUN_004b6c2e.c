
/* ==== FUN_004b6c2e @ 004b6c2e ==== 
 * signature: short __stdcall FUN_004b6c2e(uint param_1)
 * body: 004b6c2e-004b6ca7
 */

short FUN_004b6c2e(uint param_1)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    sVar3 = 0;
  }
  else if (param_1 == 0x80040058) {
    sVar3 = 0xd2;
  }
  else if (param_1 == 0x80040054) {
    sVar3 = 0xce;
  }
  else if (((param_1 & 0xffff0000) == 0) || ((int)param_1 >> 0x10 == 0xffff)) {
    sVar3 = (short)param_1;
  }
  else {
    uVar4 = (int)DAT_0052b2a4 >> 0x1f;
    *(uint *)(&DAT_00536160 + (((DAT_0052b2a4 ^ uVar4) - uVar4 & 0xf ^ uVar4) - uVar4) * 4) =
         param_1;
    uVar1 = (ushort)DAT_0052b2a4;
    uVar2 = (ushort)((int)DAT_0052b2a4 >> 0x1f);
    DAT_0052b2a4 = DAT_0052b2a4 + 1;
    sVar3 = (((uVar1 ^ uVar2) - uVar2 & 0x1ff ^ uVar2) - uVar2) + 10000;
  }
  return sVar3;
}


