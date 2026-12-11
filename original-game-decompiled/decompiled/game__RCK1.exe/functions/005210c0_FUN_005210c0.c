
/* ==== FUN_005210c0 @ 005210c0 ==== 
 * signature: undefined FUN_005210c0(void)
 * body: 005210c0-00521195
 */

short __fastcall FUN_005210c0(uint param_1)

{
  uint *puVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  short unaff_BX;
  int unaff_EBP;
  short *unaff_ESI;
  short *unaff_EDI;
  
  sVar2 = (short)((int)*unaff_ESI * (int)unaff_BX);
  *(short *)(unaff_EBP + -4) = (short)((uint)((int)*unaff_ESI * (int)unaff_BX) >> 0x10);
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if ((*puVar1 == 0) || (param_1 = param_1 - 1, param_1 != 0)) {
    do {
      unaff_ESI = unaff_ESI + 1;
      sVar4 = (short)((uint)((int)*unaff_ESI * (int)unaff_BX) >> 0x10);
      sVar2 = *(short *)(unaff_EBP + -4);
      *(short *)(unaff_EBP + -4) = sVar4;
      sVar4 = (short)(sVar4 - sVar2) >> 1;
      sVar2 = sVar2 * 2;
      *unaff_EDI = sVar2;
      unaff_EDI[1] = sVar2;
      sVar2 = sVar2 + sVar4;
      unaff_EDI[2] = sVar2;
      unaff_EDI[3] = sVar2;
      sVar2 = sVar2 + sVar4;
      unaff_EDI[4] = sVar2;
      unaff_EDI[5] = sVar2;
      sVar2 = sVar2 + sVar4;
      unaff_EDI[6] = sVar2;
      unaff_EDI[7] = sVar2;
      unaff_EDI = unaff_EDI + 8;
      uVar3 = (short)param_1 - 1;
      param_1 = (uint)uVar3;
    } while (uVar3 != 0);
  }
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 != 0) {
    sVar4 = *(short *)(unaff_EBP + -4) << 1;
    *unaff_EDI = sVar4;
    unaff_EDI[1] = sVar4;
    unaff_EDI[2] = sVar4;
    unaff_EDI[3] = sVar4;
    unaff_EDI[4] = sVar4;
    unaff_EDI[5] = sVar4;
    unaff_EDI[6] = sVar4;
    unaff_EDI[7] = sVar4;
  }
  return sVar2;
}


