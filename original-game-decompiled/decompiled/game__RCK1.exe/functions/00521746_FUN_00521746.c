
/* ==== FUN_00521746 @ 00521746 ==== 
 * signature: undefined FUN_00521746(void)
 * body: 00521746-005217a8
 */

void __fastcall FUN_00521746(int param_1)

{
  short unaff_BX;
  int unaff_EBP;
  short *unaff_ESI;
  short *psVar1;
  char *unaff_EDI;
  
  param_1 = param_1 >> 2;
  do {
    *(short *)(unaff_EBP + -4) = (short)((uint)((int)*unaff_ESI * (int)unaff_BX) >> 0x10);
    *(short *)(unaff_EBP + -8) = (short)((uint)((int)unaff_ESI[1] * (int)unaff_BX) >> 0x10);
    psVar1 = unaff_ESI + 3;
    *unaff_EDI = (char)((ushort)((short)((uint)((int)unaff_ESI[2] * (int)unaff_BX) >> 0x10) +
                                *(short *)(unaff_EBP + -4)) >> 8) + -0x80;
    unaff_ESI = unaff_ESI + 4;
    unaff_EDI[1] = (char)((ushort)((short)((uint)((int)*psVar1 * (int)unaff_BX) >> 0x10) +
                                  *(short *)(unaff_EBP + -8)) >> 8) + -0x80;
    unaff_EDI = unaff_EDI + 2;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


