
/* ==== FUN_00520ff0 @ 00520ff0 ==== 
 * signature: undefined FUN_00520ff0(void)
 * body: 00520ff0-005210bf
 */

void __fastcall FUN_00520ff0(uint param_1)

{
  uint *puVar1;
  byte bVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  char cVar6;
  undefined4 unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  byte *pbVar7;
  short *unaff_EDI;
  
  pbVar7 = unaff_ESI + 1;
  cVar6 = (char)((uint)unaff_EBX >> 8);
  *(short *)(unaff_EBP + -4) = (short)(char)(*unaff_ESI ^ 0x80) * (short)cVar6;
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if ((*puVar1 == 0) || (param_1 = param_1 - 1, param_1 != 0)) {
    do {
      bVar2 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      sVar3 = (short)(char)(bVar2 ^ 0x80) * (short)cVar6;
      sVar5 = *(short *)(unaff_EBP + -4);
      *(short *)(unaff_EBP + -4) = sVar3;
      sVar3 = (short)(sVar3 - sVar5) >> 1;
      sVar5 = sVar5 * 2;
      *unaff_EDI = sVar5;
      unaff_EDI[1] = sVar5;
      sVar5 = sVar5 + sVar3;
      unaff_EDI[2] = sVar5;
      unaff_EDI[3] = sVar5;
      sVar5 = sVar5 + sVar3;
      unaff_EDI[4] = sVar5;
      unaff_EDI[5] = sVar5;
      unaff_EDI[6] = sVar5 + sVar3;
      unaff_EDI[7] = sVar5 + sVar3;
      unaff_EDI = unaff_EDI + 8;
      uVar4 = (short)param_1 - 1;
      param_1 = (uint)uVar4;
    } while (uVar4 != 0);
  }
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 != 0) {
    sVar5 = *(short *)(unaff_EBP + -4) << 1;
    *unaff_EDI = sVar5;
    unaff_EDI[1] = sVar5;
    unaff_EDI[2] = sVar5;
    unaff_EDI[3] = sVar5;
    unaff_EDI[4] = sVar5;
    unaff_EDI[5] = sVar5;
    unaff_EDI[6] = sVar5;
    unaff_EDI[7] = sVar5;
  }
  return;
}


