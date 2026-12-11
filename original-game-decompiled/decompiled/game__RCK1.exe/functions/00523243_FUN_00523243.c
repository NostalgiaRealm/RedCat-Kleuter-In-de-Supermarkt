
/* ==== FUN_00523243 @ 00523243 ==== 
 * signature: undefined FUN_00523243(void)
 * body: 00523243-005232c8
 */

undefined4 __fastcall FUN_00523243(int param_1)

{
  short sVar1;
  byte bVar3;
  uint uVar2;
  byte bVar4;
  byte bVar5;
  char cVar6;
  undefined4 unaff_EBX;
  undefined2 uVar7;
  undefined4 unaff_EBP;
  undefined2 uVar9;
  int iVar8;
  byte *unaff_ESI;
  byte *pbVar10;
  byte *unaff_EDI;
  
  param_1 = param_1 >> 2;
  uVar7 = (undefined2)unaff_EBP;
  do {
    cVar6 = (char)((uint)unaff_EBX >> 8);
    sVar1 = (short)(char)(unaff_ESI[1] ^ 0x80) * (short)cVar6;
    uVar9 = (undefined2)((uint)unaff_EBP >> 0x10);
    unaff_EBP = CONCAT22(uVar9,sVar1);
    pbVar10 = unaff_ESI + 3;
    uVar2 = (ushort)((short)(char)(unaff_ESI[2] ^ 0x80) * (short)cVar6 +
                    (short)(char)(*unaff_ESI ^ 0x80) * (short)cVar6) & 0xffffff80;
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
    unaff_ESI = unaff_ESI + 4;
    uVar2 = (ushort)((short)(char)(*pbVar10 ^ 0x80) * (short)cVar6 + sVar1) & 0xffffff80;
    bVar3 = (char)(uVar2 >> 8) + ((char)uVar2 < '\0');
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
  iVar8 = CONCAT22(uVar9,uVar7);
  *(byte **)(iVar8 + 0x10) = unaff_EDI;
  return *(undefined4 *)(iVar8 + 0x10);
}


