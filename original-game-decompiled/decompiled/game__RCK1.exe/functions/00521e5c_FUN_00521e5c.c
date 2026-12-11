
/* ==== FUN_00521e5c @ 00521e5c ==== 
 * signature: undefined FUN_00521e5c(void)
 * body: 00521e5c-00521ece
 */

undefined4 __fastcall FUN_00521e5c(int param_1)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  short unaff_BX;
  int unaff_EBP;
  short *unaff_ESI;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  byte *unaff_EDI;
  
  param_1 = param_1 >> 2;
  do {
    sVar1 = *unaff_ESI;
    psVar5 = unaff_ESI + 1;
    psVar6 = unaff_ESI + 2;
    psVar7 = unaff_ESI + 3;
    unaff_ESI = unaff_ESI + 4;
    bVar2 = (byte)((ushort)((short)((int)sVar1 * (int)unaff_BX >> 0x11) +
                            (short)((int)*psVar5 * (int)unaff_BX >> 0x11) +
                            (short)((int)*psVar6 * (int)unaff_BX >> 0x11) +
                           (short)((int)*psVar7 * (int)unaff_BX >> 0x11)) >> 8);
    bVar3 = *unaff_EDI ^ 0x80;
    bVar4 = bVar3 + bVar2;
    if (SCARRY1(bVar3,bVar2)) {
      if (CARRY1(bVar3,bVar2)) {
        bVar4 = 0x80;
      }
      else {
        bVar4 = 0x7f;
      }
    }
    *unaff_EDI = bVar4 ^ 0x80;
    unaff_EDI = unaff_EDI + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  *(byte **)(unaff_EBP + 0x10) = unaff_EDI;
  return *(undefined4 *)(unaff_EBP + 0x10);
}


