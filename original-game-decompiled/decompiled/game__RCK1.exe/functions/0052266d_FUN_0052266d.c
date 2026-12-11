
/* ==== FUN_0052266d @ 0052266d ==== 
 * signature: undefined FUN_0052266d(void)
 * body: 0052266d-005226d9
 */

undefined4 __fastcall FUN_0052266d(int param_1)

{
  short sVar1;
  byte bVar3;
  uint uVar2;
  byte bVar4;
  byte bVar5;
  short unaff_BX;
  int unaff_EBP;
  short *unaff_ESI;
  short *psVar6;
  byte *unaff_EDI;
  
  param_1 = param_1 >> 1;
  do {
    sVar1 = *unaff_ESI;
    psVar6 = unaff_ESI + 1;
    unaff_ESI = unaff_ESI + 2;
    uVar2 = (ushort)((short)((uint)((int)sVar1 * (int)unaff_BX) >> 0x10) +
                    (short)((uint)((int)*psVar6 * (int)unaff_BX) >> 0x10)) & 0xffffff80;
    bVar3 = (char)(uVar2 >> 8) + ((char)uVar2 < '\0');
    bVar4 = *unaff_EDI ^ 0x80;
    bVar5 = bVar4 + bVar3;
    if (SCARRY1(bVar4,bVar3)) {
      if (CARRY1(bVar4,bVar3)) {
        bVar5 = 0x80;
      }
      else {
        bVar5 = 0x7f;
      }
    }
    *unaff_EDI = bVar5 ^ 0x80;
    bVar4 = unaff_EDI[1] ^ 0x80;
    bVar5 = bVar4 + bVar3;
    if (SCARRY1(bVar4,bVar3)) {
      if (CARRY1(bVar4,bVar3)) {
        bVar5 = 0x80;
      }
      else {
        bVar5 = 0x7f;
      }
    }
    unaff_EDI[1] = bVar5 ^ 0x80;
    unaff_EDI = unaff_EDI + 2;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  *(byte **)(unaff_EBP + 0x10) = unaff_EDI;
  return *(undefined4 *)(unaff_EBP + 0x10);
}


