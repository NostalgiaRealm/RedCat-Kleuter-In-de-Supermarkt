
/* ==== FUN_005238e7 @ 005238e7 ==== 
 * signature: undefined FUN_005238e7(void)
 * body: 005238e7-00523986
 */

undefined4 __fastcall FUN_005238e7(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short unaff_BX;
  int unaff_EBP;
  short *unaff_ESI;
  short *psVar4;
  byte *unaff_EDI;
  
  param_1 = param_1 >> 2;
  do {
    *(short *)(unaff_EBP + -4) = (short)((uint)((int)*unaff_ESI * (int)unaff_BX) >> 0x10);
    *(short *)(unaff_EBP + -8) = (short)((uint)((int)unaff_ESI[1] * (int)unaff_BX) >> 0x10);
    psVar4 = unaff_ESI + 3;
    bVar2 = *unaff_EDI ^ 0x80;
    bVar1 = (byte)((ushort)((short)((uint)((int)unaff_ESI[2] * (int)unaff_BX) >> 0x10) +
                           *(short *)(unaff_EBP + -4)) >> 8);
    bVar3 = bVar2 + bVar1;
    if (SCARRY1(bVar2,bVar1)) {
      if (CARRY1(bVar2,bVar1)) {
        bVar3 = 0x80;
      }
      else {
        bVar3 = 0x7f;
      }
    }
    *unaff_EDI = bVar3 ^ 0x80;
    unaff_ESI = unaff_ESI + 4;
    bVar2 = unaff_EDI[1] ^ 0x80;
    bVar1 = (byte)((ushort)((short)((uint)((int)*psVar4 * (int)unaff_BX) >> 0x10) +
                           *(short *)(unaff_EBP + -8)) >> 8);
    bVar3 = bVar2 + bVar1;
    if (SCARRY1(bVar2,bVar1)) {
      if (CARRY1(bVar2,bVar1)) {
        bVar3 = 0x80;
      }
      else {
        bVar3 = 0x7f;
      }
    }
    unaff_EDI[1] = bVar3 ^ 0x80;
    unaff_EDI = unaff_EDI + 2;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  *(byte **)(unaff_EBP + 0x10) = unaff_EDI;
  return *(undefined4 *)(unaff_EBP + 0x10);
}


