
/* ==== FUN_0052167f @ 0052167f ==== 
 * signature: undefined FUN_0052167f(void)
 * body: 0052167f-00521745
 */

short __fastcall FUN_0052167f(int param_1)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  short unaff_BX;
  int unaff_EBP;
  short *unaff_ESI;
  short *psVar4;
  short *psVar5;
  short *unaff_EDI;
  
  param_1 = param_1 >> 1;
  *(short *)(unaff_EBP + -4) = (short)((uint)((int)*unaff_ESI * (int)unaff_BX) >> 0x10);
  psVar4 = unaff_ESI + 2;
  sVar2 = (short)((int)unaff_ESI[1] * (int)unaff_BX);
  *(short *)(unaff_EBP + -8) = (short)((uint)((int)unaff_ESI[1] * (int)unaff_BX) >> 0x10);
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 == 0) goto LAB_005216b4;
  while (param_1 = param_1 + -1, param_1 != 0) {
LAB_005216b4:
    *unaff_EDI = *(short *)(unaff_EBP + -4) << 1;
    unaff_EDI[1] = *(short *)(unaff_EBP + -8) << 1;
    psVar5 = psVar4 + 1;
    sVar3 = (short)((uint)((int)*psVar4 * (int)unaff_BX) >> 0x10);
    sVar2 = *(short *)(unaff_EBP + -4);
    *(short *)(unaff_EBP + -4) = sVar3;
    unaff_EDI[2] = sVar3 + sVar2;
    psVar4 = psVar4 + 2;
    sVar3 = (short)((uint)((int)*psVar5 * (int)unaff_BX) >> 0x10);
    sVar2 = *(short *)(unaff_EBP + -8);
    *(short *)(unaff_EBP + -8) = sVar3;
    unaff_EDI[3] = sVar3 + sVar2;
    unaff_EDI = unaff_EDI + 4;
  }
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 != 0) {
    sVar3 = *(short *)(unaff_EBP + -4) << 1;
    sVar2 = *(short *)(unaff_EBP + -8) << 1;
    *unaff_EDI = sVar3;
    unaff_EDI[1] = sVar2;
    unaff_EDI[2] = sVar3;
    unaff_EDI[3] = sVar2;
  }
  return sVar2;
}


