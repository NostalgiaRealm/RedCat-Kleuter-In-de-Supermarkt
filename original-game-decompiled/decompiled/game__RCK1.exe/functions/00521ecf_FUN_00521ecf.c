
/* ==== FUN_00521ecf @ 00521ecf ==== 
 * signature: undefined FUN_00521ecf(void)
 * body: 00521ecf-00522042
 */

undefined4 __fastcall FUN_00521ecf(uint param_1)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  byte bVar5;
  uint uVar4;
  ushort uVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  undefined4 unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  byte *unaff_EDI;
  
  cVar9 = (char)((uint)unaff_EBX >> 8);
  *(short *)(unaff_EBP + -4) = (short)(char)(*unaff_ESI ^ 0x80) * (short)cVar9;
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if ((*puVar1 == 0) || (param_1 = param_1 - 1, param_1 != 0)) {
    do {
      unaff_ESI = unaff_ESI + 1;
      uVar4 = (ushort)(*(short *)(unaff_EBP + -4) << 1) & 0xffffff80;
      bVar5 = (char)(uVar4 >> 8) + ((char)uVar4 < '\0');
      bVar7 = *unaff_EDI ^ 0x80;
      bVar8 = bVar7 + bVar5;
      if (SCARRY1(bVar7,bVar5)) {
        if (CARRY1(bVar7,bVar5)) {
          bVar8 = 0x80;
        }
        else {
          bVar8 = 0x7f;
        }
      }
      *unaff_EDI = bVar8 ^ 0x80;
      bVar7 = unaff_EDI[1] ^ 0x80;
      bVar8 = bVar7 + bVar5;
      if (SCARRY1(bVar7,bVar5)) {
        if (CARRY1(bVar7,bVar5)) {
          bVar8 = 0x80;
        }
        else {
          bVar8 = 0x7f;
        }
      }
      unaff_EDI[1] = bVar8 ^ 0x80;
      sVar3 = (short)(char)(*unaff_ESI ^ 0x80) * (short)cVar9;
      sVar2 = *(short *)(unaff_EBP + -4);
      *(short *)(unaff_EBP + -4) = sVar3;
      uVar4 = (ushort)(sVar3 + sVar2) & 0xffffff80;
      bVar5 = (char)(uVar4 >> 8) + ((char)uVar4 < '\0');
      bVar7 = unaff_EDI[2] ^ 0x80;
      bVar8 = bVar7 + bVar5;
      if (SCARRY1(bVar7,bVar5)) {
        if (CARRY1(bVar7,bVar5)) {
          bVar8 = 0x80;
        }
        else {
          bVar8 = 0x7f;
        }
      }
      unaff_EDI[2] = bVar8 ^ 0x80;
      bVar7 = unaff_EDI[3] ^ 0x80;
      bVar8 = bVar7 + bVar5;
      if (SCARRY1(bVar7,bVar5)) {
        if (CARRY1(bVar7,bVar5)) {
          bVar8 = 0x80;
        }
        else {
          bVar8 = 0x7f;
        }
      }
      unaff_EDI[3] = bVar8 ^ 0x80;
      unaff_EDI = unaff_EDI + 4;
      uVar6 = (short)param_1 - 1;
      param_1 = (uint)uVar6;
    } while (uVar6 != 0);
  }
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 != 0) {
    uVar4 = (ushort)(*(short *)(unaff_EBP + -4) << 1) & 0xffffff80;
    bVar5 = (char)(uVar4 >> 8) + ((char)uVar4 < '\0');
    bVar7 = *unaff_EDI ^ 0x80;
    bVar8 = bVar7 + bVar5;
    if (SCARRY1(bVar7,bVar5)) {
      if (CARRY1(bVar7,bVar5)) {
        bVar8 = 0x80;
      }
      else {
        bVar8 = 0x7f;
      }
    }
    *unaff_EDI = bVar8 ^ 0x80;
    bVar7 = unaff_EDI[1] ^ 0x80;
    bVar8 = bVar7 + bVar5;
    if (SCARRY1(bVar7,bVar5)) {
      if (CARRY1(bVar7,bVar5)) {
        bVar8 = 0x80;
      }
      else {
        bVar8 = 0x7f;
      }
    }
    unaff_EDI[1] = bVar8 ^ 0x80;
    bVar7 = unaff_EDI[2] ^ 0x80;
    bVar8 = bVar7 + bVar5;
    if (SCARRY1(bVar7,bVar5)) {
      if (CARRY1(bVar7,bVar5)) {
        bVar8 = 0x80;
      }
      else {
        bVar8 = 0x7f;
      }
    }
    unaff_EDI[2] = bVar8 ^ 0x80;
    bVar7 = unaff_EDI[3] ^ 0x80;
    bVar8 = bVar7 + bVar5;
    if (SCARRY1(bVar7,bVar5)) {
      if (CARRY1(bVar7,bVar5)) {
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


