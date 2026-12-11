
/* ==== FUN_005232c9 @ 005232c9 ==== 
 * signature: undefined FUN_005232c9(void)
 * body: 005232c9-00523468
 */

undefined4 __fastcall FUN_005232c9(int param_1)

{
  uint *puVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  short sVar9;
  short unaff_BX;
  int unaff_EBP;
  short *unaff_ESI;
  byte *unaff_EDI;
  
  uVar4 = param_1 >> 1;
  *(short *)(unaff_EBP + -4) = (short)((uint)((int)*unaff_ESI * (int)unaff_BX) >> 0x10);
  *(short *)(unaff_EBP + -8) = (short)((uint)((int)unaff_ESI[1] * (int)unaff_BX) >> 0x10);
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if ((*puVar1 == 0) || (uVar4 = uVar4 - 1, uVar4 != 0)) {
    do {
      bVar5 = *unaff_EDI ^ 0x80;
      bVar8 = (byte)((ushort)(*(short *)(unaff_EBP + -4) << 1) >> 8);
      bVar6 = bVar5 + bVar8;
      if (SCARRY1(bVar5,bVar8)) {
        if (CARRY1(bVar5,bVar8)) {
          bVar6 = 0x80;
        }
        else {
          bVar6 = 0x7f;
        }
      }
      *unaff_EDI = bVar6 ^ 0x80;
      bVar5 = unaff_EDI[1] ^ 0x80;
      bVar8 = (byte)((ushort)(*(short *)(unaff_EBP + -8) << 1) >> 8);
      bVar6 = bVar5 + bVar8;
      if (SCARRY1(bVar5,bVar8)) {
        if (CARRY1(bVar5,bVar8)) {
          bVar6 = 0x80;
        }
        else {
          bVar6 = 0x7f;
        }
      }
      unaff_EDI[1] = bVar6 ^ 0x80;
      sVar9 = (short)((uint)((int)unaff_ESI[2] * (int)unaff_BX) >> 0x10);
      sVar2 = *(short *)(unaff_EBP + -4);
      *(short *)(unaff_EBP + -4) = sVar9;
      bVar5 = unaff_EDI[2] ^ 0x80;
      bVar8 = (byte)((ushort)(sVar2 + sVar9) >> 8);
      bVar6 = bVar5 + bVar8;
      if (SCARRY1(bVar5,bVar8)) {
        if (CARRY1(bVar5,bVar8)) {
          bVar6 = 0x80;
        }
        else {
          bVar6 = 0x7f;
        }
      }
      unaff_EDI[2] = bVar6 ^ 0x80;
      sVar9 = (short)((uint)((int)unaff_ESI[3] * (int)unaff_BX) >> 0x10);
      sVar2 = *(short *)(unaff_EBP + -8);
      *(short *)(unaff_EBP + -8) = sVar9;
      bVar5 = unaff_EDI[3] ^ 0x80;
      bVar8 = (byte)((ushort)(sVar2 + sVar9) >> 8);
      bVar6 = bVar5 + bVar8;
      if (SCARRY1(bVar5,bVar8)) {
        if (CARRY1(bVar5,bVar8)) {
          bVar6 = 0x80;
        }
        else {
          bVar6 = 0x7f;
        }
      }
      unaff_EDI[3] = bVar6 ^ 0x80;
      unaff_EDI = unaff_EDI + 4;
      uVar3 = (short)uVar4 - 1;
      uVar4 = (uint)uVar3;
      unaff_ESI = unaff_ESI + 2;
    } while (uVar3 != 0);
  }
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 != 0) {
    bVar5 = *unaff_EDI ^ 0x80;
    bVar8 = (byte)((ushort)(*(short *)(unaff_EBP + -4) << 1) >> 8);
    bVar6 = bVar5 + bVar8;
    if (SCARRY1(bVar5,bVar8)) {
      if (CARRY1(bVar5,bVar8)) {
        bVar6 = 0x80;
      }
      else {
        bVar6 = 0x7f;
      }
    }
    *unaff_EDI = bVar6 ^ 0x80;
    bVar6 = unaff_EDI[1] ^ 0x80;
    bVar5 = (byte)((ushort)(*(short *)(unaff_EBP + -8) << 1) >> 8);
    bVar7 = bVar6 + bVar5;
    if (SCARRY1(bVar6,bVar5)) {
      if (CARRY1(bVar6,bVar5)) {
        bVar7 = 0x80;
      }
      else {
        bVar7 = 0x7f;
      }
    }
    unaff_EDI[1] = bVar7 ^ 0x80;
    bVar5 = unaff_EDI[2] ^ 0x80;
    bVar6 = bVar5 + bVar8;
    if (SCARRY1(bVar5,bVar8)) {
      if (CARRY1(bVar5,bVar8)) {
        bVar6 = 0x80;
      }
      else {
        bVar6 = 0x7f;
      }
    }
    bVar6 = bVar6 ^ 0x80;
    unaff_EDI[2] = bVar6;
    bVar8 = unaff_EDI[3] ^ 0x80;
    bVar5 = bVar8 + bVar6;
    if (SCARRY1(bVar8,bVar6)) {
      if (CARRY1(bVar8,bVar6)) {
        bVar5 = 0x80;
      }
      else {
        bVar5 = 0x7f;
      }
    }
    unaff_EDI[3] = bVar5 ^ 0x80;
    unaff_EDI = unaff_EDI + 4;
  }
  *(byte **)(unaff_EBP + 0x10) = unaff_EDI;
  return *(undefined4 *)(unaff_EBP + 0x10);
}


