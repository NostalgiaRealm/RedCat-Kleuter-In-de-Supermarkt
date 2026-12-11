
/* ==== FUN_00520e53 @ 00520e53 ==== 
 * signature: undefined FUN_00520e53(void)
 * body: 00520e53-00520eeb
 */

short __fastcall FUN_00520e53(int param_1)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  short unaff_BX;
  int unaff_EBP;
  short *unaff_ESI;
  short *unaff_EDI;
  
  sVar2 = (short)((int)*unaff_ESI * (int)unaff_BX);
  *(short *)(unaff_EBP + -4) = (short)((uint)((int)*unaff_ESI * (int)unaff_BX) >> 0x10);
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 == 0) goto LAB_00520e7c;
  while (param_1 = param_1 + -1, param_1 != 0) {
LAB_00520e7c:
    unaff_ESI = unaff_ESI + 1;
    sVar2 = *(short *)(unaff_EBP + -4) << 1;
    *unaff_EDI = sVar2;
    unaff_EDI[1] = sVar2;
    sVar3 = (short)((uint)((int)*unaff_ESI * (int)unaff_BX) >> 0x10);
    sVar2 = *(short *)(unaff_EBP + -4);
    *(short *)(unaff_EBP + -4) = sVar3;
    sVar3 = sVar3 + sVar2;
    unaff_EDI[2] = sVar3;
    unaff_EDI[3] = sVar3;
    unaff_EDI = unaff_EDI + 4;
  }
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 != 0) {
    sVar3 = *(short *)(unaff_EBP + -4) << 1;
    *unaff_EDI = sVar3;
    unaff_EDI[1] = sVar3;
    unaff_EDI[2] = sVar3;
    unaff_EDI[3] = sVar3;
  }
  return sVar2;
}


