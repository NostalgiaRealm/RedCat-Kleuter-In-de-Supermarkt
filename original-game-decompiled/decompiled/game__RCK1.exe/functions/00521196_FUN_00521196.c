
/* ==== FUN_00521196 @ 00521196 ==== 
 * signature: undefined FUN_00521196(void)
 * body: 00521196-00521281
 */

void __fastcall FUN_00521196(int param_1)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  char cVar5;
  ushort uVar6;
  uint uVar7;
  undefined4 unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  byte *pbVar8;
  byte *pbVar9;
  char *unaff_EDI;
  
  uVar7 = param_1 >> 1;
  cVar4 = (char)((uint)unaff_EBX >> 8);
  *(short *)(unaff_EBP + -4) = (short)(char)(*unaff_ESI ^ 0x80) * (short)cVar4;
  pbVar8 = unaff_ESI + 2;
  *(short *)(unaff_EBP + -8) = (short)(char)(unaff_ESI[1] ^ 0x80) * (short)cVar4;
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if ((*puVar1 == 0) || (uVar7 = uVar7 - 1, uVar7 != 0)) {
    do {
      sVar2 = (*(ushort *)(unaff_EBP + -4) & 0x7fc0) << 1;
      *unaff_EDI = (char)((ushort)sVar2 >> 8) + ((char)sVar2 < '\0') + -0x80;
      sVar2 = (*(ushort *)(unaff_EBP + -8) & 0x7fc0) << 1;
      unaff_EDI[1] = (char)((ushort)sVar2 >> 8) + ((char)sVar2 < '\0') + -0x80;
      pbVar9 = pbVar8 + 1;
      sVar3 = (short)(char)(*pbVar8 ^ 0x80) * (short)cVar4;
      sVar2 = *(short *)(unaff_EBP + -4);
      *(short *)(unaff_EBP + -4) = sVar3;
      uVar6 = sVar3 + sVar2 & 0xff80;
      unaff_EDI[2] = (char)(uVar6 >> 8) + ((char)uVar6 < '\0') + -0x80;
      pbVar8 = pbVar8 + 2;
      sVar3 = (short)(char)(*pbVar9 ^ 0x80) * (short)cVar4;
      sVar2 = *(short *)(unaff_EBP + -8);
      *(short *)(unaff_EBP + -8) = sVar3;
      uVar6 = sVar3 + sVar2 & 0xff80;
      unaff_EDI[3] = (char)(uVar6 >> 8) + ((char)uVar6 < '\0') + -0x80;
      unaff_EDI = unaff_EDI + 4;
      uVar6 = (short)uVar7 - 1;
      uVar7 = (uint)uVar6;
    } while (uVar6 != 0);
  }
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 != 0) {
    sVar2 = (*(ushort *)(unaff_EBP + -4) & 0x7fc0) << 1;
    cVar4 = (char)((ushort)sVar2 >> 8) + ((char)sVar2 < '\0') + -0x80;
    *unaff_EDI = cVar4;
    sVar2 = (*(ushort *)(unaff_EBP + -8) & 0x7fc0) << 1;
    cVar5 = (char)((ushort)sVar2 >> 8) + ((char)sVar2 < '\0') + -0x80;
    unaff_EDI[1] = cVar5;
    unaff_EDI[2] = cVar4;
    unaff_EDI[3] = cVar5;
  }
  return;
}


