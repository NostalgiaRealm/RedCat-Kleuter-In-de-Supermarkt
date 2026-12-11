
/* ==== FUN_005224eb @ 005224eb ==== 
 * signature: undefined FUN_005224eb(void)
 * body: 005224eb-0052254c
 */

undefined4 __fastcall FUN_005224eb(int param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  ushort *unaff_EDI;
  ushort *puVar5;
  bool bVar6;
  
  do {
    bVar1 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    uVar4 = (ushort)((short)(char)(bVar1 ^ 0x80) * (short)(char)((uint)unaff_EBX >> 8) * 2) &
            0xffffff80;
    bVar6 = (char)uVar4 < '\0';
    uVar2 = CONCAT11((char)(uVar4 >> 8) + bVar6,bVar6);
    uVar3 = uVar2 + *unaff_EDI;
    if (SCARRY2(uVar2,*unaff_EDI)) {
      if (CARRY2(uVar2,*unaff_EDI)) {
        uVar3 = 0x8000;
      }
      else {
        uVar3 = 0x7fff;
      }
    }
    *unaff_EDI = uVar3;
    puVar5 = unaff_EDI + 1;
    uVar3 = uVar2 + *puVar5;
    if (SCARRY2(uVar2,*puVar5)) {
      if (CARRY2(uVar2,*puVar5)) {
        uVar3 = 0x8000;
      }
      else {
        uVar3 = 0x7fff;
      }
    }
    *puVar5 = uVar3;
    unaff_EDI = unaff_EDI + 2;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  *(ushort **)(unaff_EBP + 0x10) = unaff_EDI;
  return *(undefined4 *)(unaff_EBP + 0x10);
}


