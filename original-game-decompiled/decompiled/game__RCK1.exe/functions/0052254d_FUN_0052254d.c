
/* ==== FUN_0052254d @ 0052254d ==== 
 * signature: undefined FUN_0052254d(void)
 * body: 0052254d-005225a5
 */

undefined4 __fastcall FUN_0052254d(int param_1)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  short unaff_BX;
  int unaff_EBP;
  short *unaff_ESI;
  byte *unaff_EDI;
  
  do {
    sVar1 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    bVar3 = *unaff_EDI ^ 0x80;
    bVar2 = (byte)((ushort)((short)((uint)((int)sVar1 * (int)unaff_BX) >> 0x10) << 1) >> 8);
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
    bVar3 = unaff_EDI[1] ^ 0x80;
    bVar4 = bVar3 + bVar2;
    if (SCARRY1(bVar3,bVar2)) {
      if (CARRY1(bVar3,bVar2)) {
        bVar4 = 0x80;
      }
      else {
        bVar4 = 0x7f;
      }
    }
    unaff_EDI[1] = bVar4 ^ 0x80;
    unaff_EDI = unaff_EDI + 2;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  *(byte **)(unaff_EBP + 0x10) = unaff_EDI;
  return *(undefined4 *)(unaff_EBP + 0x10);
}


