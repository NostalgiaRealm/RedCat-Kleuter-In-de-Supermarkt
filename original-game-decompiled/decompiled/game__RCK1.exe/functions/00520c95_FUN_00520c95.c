
/* ==== FUN_00520c95 @ 00520c95 ==== 
 * signature: undefined FUN_00520c95(void)
 * body: 00520c95-00520d32
 */

void __fastcall FUN_00520c95(uint param_1)

{
  uint *puVar1;
  short sVar2;
  char cVar4;
  short sVar3;
  char cVar5;
  ushort uVar6;
  undefined4 unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  char *unaff_EDI;
  
  cVar5 = (char)((uint)unaff_EBX >> 8);
  *(short *)(unaff_EBP + -4) = (short)(char)(*unaff_ESI ^ 0x80) * (short)cVar5;
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if ((*puVar1 == 0) || (param_1 = param_1 - 1, param_1 != 0)) {
    do {
      unaff_ESI = unaff_ESI + 1;
      sVar2 = (*(ushort *)(unaff_EBP + -4) & 0x7fc0) << 1;
      cVar4 = (char)((ushort)sVar2 >> 8) + ((char)sVar2 < '\0') + -0x80;
      *unaff_EDI = cVar4;
      unaff_EDI[1] = cVar4;
      sVar3 = (short)(char)(*unaff_ESI ^ 0x80) * (short)cVar5;
      sVar2 = *(short *)(unaff_EBP + -4);
      *(short *)(unaff_EBP + -4) = sVar3;
      uVar6 = sVar3 + sVar2 & 0xff80;
      cVar4 = (char)(uVar6 >> 8) + ((char)uVar6 < '\0') + -0x80;
      unaff_EDI[2] = cVar4;
      unaff_EDI[3] = cVar4;
      unaff_EDI = unaff_EDI + 4;
      uVar6 = (short)param_1 - 1;
      param_1 = (uint)uVar6;
    } while (uVar6 != 0);
  }
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 != 0) {
    sVar2 = (*(ushort *)(unaff_EBP + -4) & 0x7fc0) << 1;
    cVar5 = (char)((ushort)sVar2 >> 8) + ((char)sVar2 < '\0') + -0x80;
    *unaff_EDI = cVar5;
    unaff_EDI[1] = cVar5;
    unaff_EDI[2] = cVar5;
    unaff_EDI[3] = cVar5;
  }
  return;
}


