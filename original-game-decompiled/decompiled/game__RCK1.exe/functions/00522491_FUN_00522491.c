
/* ==== FUN_00522491 @ 00522491 ==== 
 * signature: undefined FUN_00522491(void)
 * body: 00522491-005224ea
 */

undefined4 __fastcall FUN_00522491(int param_1)

{
  byte bVar2;
  uint uVar1;
  byte bVar3;
  byte bVar4;
  undefined4 unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  byte *unaff_EDI;
  
  do {
    bVar2 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    uVar1 = (ushort)((short)(char)(bVar2 ^ 0x80) * (short)(char)((uint)unaff_EBX >> 8) * 2) &
            0xffffff80;
    bVar2 = (char)(uVar1 >> 8) + ((char)uVar1 < '\0');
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


