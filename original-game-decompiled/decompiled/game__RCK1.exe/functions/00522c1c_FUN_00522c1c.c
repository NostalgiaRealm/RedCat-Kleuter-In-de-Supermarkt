
/* ==== FUN_00522c1c @ 00522c1c ==== 
 * signature: undefined FUN_00522c1c(void)
 * body: 00522c1c-00522dd4
 */

undefined4 __fastcall FUN_00522c1c(int param_1)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  byte bVar5;
  uint uVar4;
  ushort uVar6;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  char cVar11;
  undefined4 unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  byte *pbVar12;
  byte *pbVar13;
  byte *unaff_EDI;
  
  uVar7 = param_1 >> 1;
  cVar11 = (char)((uint)unaff_EBX >> 8);
  *(short *)(unaff_EBP + -4) = (short)(char)(*unaff_ESI ^ 0x80) * (short)cVar11;
  pbVar12 = unaff_ESI + 2;
  *(short *)(unaff_EBP + -8) = (short)(char)(unaff_ESI[1] ^ 0x80) * (short)cVar11;
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if ((*puVar1 == 0) || (uVar7 = uVar7 - 1, uVar7 != 0)) {
    do {
      uVar4 = (ushort)(*(short *)(unaff_EBP + -4) << 1) & 0xffffff80;
      bVar5 = (char)(uVar4 >> 8) + ((char)uVar4 < '\0');
      bVar8 = *unaff_EDI ^ 0x80;
      bVar9 = bVar8 + bVar5;
      if (SCARRY1(bVar8,bVar5)) {
        if (CARRY1(bVar8,bVar5)) {
          bVar9 = 0x80;
        }
        else {
          bVar9 = 0x7f;
        }
      }
      *unaff_EDI = bVar9 ^ 0x80;
      uVar4 = (ushort)(*(short *)(unaff_EBP + -8) << 1) & 0xffffff80;
      bVar5 = (char)(uVar4 >> 8) + ((char)uVar4 < '\0');
      bVar8 = unaff_EDI[1] ^ 0x80;
      bVar9 = bVar8 + bVar5;
      if (SCARRY1(bVar8,bVar5)) {
        if (CARRY1(bVar8,bVar5)) {
          bVar9 = 0x80;
        }
        else {
          bVar9 = 0x7f;
        }
      }
      unaff_EDI[1] = bVar9 ^ 0x80;
      pbVar13 = pbVar12 + 1;
      sVar3 = (short)(char)(*pbVar12 ^ 0x80) * (short)cVar11;
      sVar2 = *(short *)(unaff_EBP + -4);
      *(short *)(unaff_EBP + -4) = sVar3;
      uVar4 = (ushort)(sVar3 + sVar2) & 0xffffff80;
      bVar5 = (char)(uVar4 >> 8) + ((char)uVar4 < '\0');
      bVar8 = unaff_EDI[2] ^ 0x80;
      bVar9 = bVar8 + bVar5;
      if (SCARRY1(bVar8,bVar5)) {
        if (CARRY1(bVar8,bVar5)) {
          bVar9 = 0x80;
        }
        else {
          bVar9 = 0x7f;
        }
      }
      unaff_EDI[2] = bVar9 ^ 0x80;
      pbVar12 = pbVar12 + 2;
      sVar3 = (short)(char)(*pbVar13 ^ 0x80) * (short)cVar11;
      sVar2 = *(short *)(unaff_EBP + -8);
      *(short *)(unaff_EBP + -8) = sVar3;
      uVar4 = (ushort)(sVar3 + sVar2) & 0xffffff80;
      bVar5 = (char)(uVar4 >> 8) + ((char)uVar4 < '\0');
      bVar8 = unaff_EDI[3] ^ 0x80;
      bVar9 = bVar8 + bVar5;
      if (SCARRY1(bVar8,bVar5)) {
        if (CARRY1(bVar8,bVar5)) {
          bVar9 = 0x80;
        }
        else {
          bVar9 = 0x7f;
        }
      }
      unaff_EDI[3] = bVar9 ^ 0x80;
      unaff_EDI = unaff_EDI + 4;
      uVar6 = (short)uVar7 - 1;
      uVar7 = (uint)uVar6;
    } while (uVar6 != 0);
  }
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 != 0) {
    uVar7 = (ushort)(*(short *)(unaff_EBP + -4) << 1) & 0xffffff80;
    bVar5 = (char)(uVar7 >> 8) + ((char)uVar7 < '\0');
    bVar8 = *unaff_EDI ^ 0x80;
    bVar9 = bVar8 + bVar5;
    if (SCARRY1(bVar8,bVar5)) {
      if (CARRY1(bVar8,bVar5)) {
        bVar9 = 0x80;
      }
      else {
        bVar9 = 0x7f;
      }
    }
    *unaff_EDI = bVar9 ^ 0x80;
    uVar7 = (ushort)(*(short *)(unaff_EBP + -8) << 1) & 0xffffff80;
    bVar8 = (char)(uVar7 >> 8) + ((char)uVar7 < '\0');
    bVar9 = unaff_EDI[1] ^ 0x80;
    bVar10 = bVar9 + bVar8;
    if (SCARRY1(bVar9,bVar8)) {
      if (CARRY1(bVar9,bVar8)) {
        bVar10 = 0x80;
      }
      else {
        bVar10 = 0x7f;
      }
    }
    unaff_EDI[1] = bVar10 ^ 0x80;
    bVar8 = unaff_EDI[2] ^ 0x80;
    bVar9 = bVar8 + bVar5;
    if (SCARRY1(bVar8,bVar5)) {
      if (CARRY1(bVar8,bVar5)) {
        bVar9 = 0x80;
      }
      else {
        bVar9 = 0x7f;
      }
    }
    bVar9 = bVar9 ^ 0x80;
    unaff_EDI[2] = bVar9;
    bVar5 = unaff_EDI[3] ^ 0x80;
    bVar8 = bVar5 + bVar9;
    if (SCARRY1(bVar5,bVar9)) {
      if (CARRY1(bVar5,bVar9)) {
        bVar8 = 0x80;
      }
      else {
        bVar8 = 0x7f;
      }
    }
    unaff_EDI[3] = bVar8 ^ 0x80;
    unaff_EDI = unaff_EDI + 4;
  }
  *(byte **)(unaff_EBP + 0x10) = unaff_EDI;
  return *(undefined4 *)(unaff_EBP + 0x10);
}


