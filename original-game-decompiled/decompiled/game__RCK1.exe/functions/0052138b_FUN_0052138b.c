
/* ==== FUN_0052138b @ 0052138b ==== 
 * signature: undefined FUN_0052138b(void)
 * body: 0052138b-00521449
 */

void __fastcall FUN_0052138b(int param_1)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  undefined4 unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  byte *pbVar5;
  byte *pbVar6;
  short *unaff_EDI;
  
  param_1 = param_1 >> 1;
  cVar4 = (char)((uint)unaff_EBX >> 8);
  *(short *)(unaff_EBP + -4) = (short)(char)(*unaff_ESI ^ 0x80) * (short)cVar4;
  pbVar5 = unaff_ESI + 2;
  *(short *)(unaff_EBP + -8) = (short)(char)(unaff_ESI[1] ^ 0x80) * (short)cVar4;
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 == 0) goto LAB_005213bc;
  while (param_1 = param_1 + -1, param_1 != 0) {
LAB_005213bc:
    *unaff_EDI = *(short *)(unaff_EBP + -4) << 1;
    unaff_EDI[1] = *(short *)(unaff_EBP + -8) << 1;
    pbVar6 = pbVar5 + 1;
    sVar3 = (short)(char)(*pbVar5 ^ 0x80) * (short)cVar4;
    sVar2 = *(short *)(unaff_EBP + -4);
    *(short *)(unaff_EBP + -4) = sVar3;
    unaff_EDI[2] = sVar2 + sVar3;
    pbVar5 = pbVar5 + 2;
    sVar3 = (short)(char)(*pbVar6 ^ 0x80) * (short)cVar4;
    sVar2 = *(short *)(unaff_EBP + -8);
    *(short *)(unaff_EBP + -8) = sVar3;
    unaff_EDI[3] = sVar2 + sVar3;
    unaff_EDI = unaff_EDI + 4;
  }
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 != 0) {
    sVar3 = *(short *)(unaff_EBP + -4) << 1;
    *unaff_EDI = sVar3;
    sVar2 = *(short *)(unaff_EBP + -8) << 1;
    unaff_EDI[1] = sVar2;
    unaff_EDI[2] = sVar3;
    unaff_EDI[3] = sVar2;
  }
  return;
}


