
/* ==== FUN_0052156e @ 0052156e ==== 
 * signature: undefined FUN_0052156e(void)
 * body: 0052156e-0052167e
 */

short __fastcall FUN_0052156e(int param_1)

{
  uint *puVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  short sVar5;
  short unaff_BX;
  int unaff_EBP;
  short *unaff_ESI;
  short *psVar6;
  short *psVar7;
  short *unaff_EDI;
  
  uVar4 = param_1 >> 1;
  *(short *)(unaff_EBP + -4) = (short)((uint)((int)*unaff_ESI * (int)unaff_BX) >> 0x10);
  psVar6 = unaff_ESI + 2;
  sVar2 = (short)((int)unaff_ESI[1] * (int)unaff_BX);
  *(short *)(unaff_EBP + -8) = (short)((uint)((int)unaff_ESI[1] * (int)unaff_BX) >> 0x10);
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if ((*puVar1 == 0) || (uVar4 = uVar4 - 1, uVar4 != 0)) {
    do {
      psVar7 = psVar6 + 1;
      sVar5 = (short)((uint)((int)*psVar6 * (int)unaff_BX) >> 0x10);
      sVar2 = *(short *)(unaff_EBP + -4);
      *(short *)(unaff_EBP + -4) = sVar5;
      sVar5 = (short)(sVar5 - sVar2) >> 1;
      sVar2 = sVar2 * 2;
      *unaff_EDI = sVar2;
      sVar2 = sVar2 + sVar5;
      unaff_EDI[2] = sVar2;
      sVar2 = sVar2 + sVar5;
      unaff_EDI[4] = sVar2;
      unaff_EDI[6] = sVar2 + sVar5;
      psVar6 = psVar6 + 2;
      sVar5 = (short)((uint)((int)*psVar7 * (int)unaff_BX) >> 0x10);
      sVar2 = *(short *)(unaff_EBP + -8);
      *(short *)(unaff_EBP + -8) = sVar5;
      sVar5 = (short)(sVar5 - sVar2) >> 1;
      sVar2 = sVar2 * 2;
      unaff_EDI[1] = sVar2;
      sVar2 = sVar2 + sVar5;
      unaff_EDI[3] = sVar2;
      sVar2 = sVar2 + sVar5;
      unaff_EDI[5] = sVar2;
      sVar2 = sVar2 + sVar5;
      unaff_EDI[7] = sVar2;
      unaff_EDI = unaff_EDI + 8;
      uVar3 = (short)uVar4 - 1;
      uVar4 = (uint)uVar3;
    } while (uVar3 != 0);
  }
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 != 0) {
    sVar5 = *(short *)(unaff_EBP + -4) << 1;
    sVar2 = *(short *)(unaff_EBP + -8) << 1;
    *unaff_EDI = sVar5;
    unaff_EDI[1] = sVar2;
    unaff_EDI[2] = sVar5;
    unaff_EDI[3] = sVar2;
    unaff_EDI[4] = sVar5;
    unaff_EDI[5] = sVar2;
    unaff_EDI[6] = sVar5;
    unaff_EDI[7] = sVar2;
  }
  return sVar2;
}


