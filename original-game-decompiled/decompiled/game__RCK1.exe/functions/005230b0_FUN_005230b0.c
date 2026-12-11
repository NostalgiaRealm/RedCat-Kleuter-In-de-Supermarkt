
/* ==== FUN_005230b0 @ 005230b0 ==== 
 * signature: undefined FUN_005230b0(void)
 * body: 005230b0-00523242
 */

undefined4 __fastcall FUN_005230b0(int param_1)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  char cVar7;
  undefined4 unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  byte *pbVar8;
  byte *pbVar9;
  ushort *unaff_EDI;
  ushort *puVar10;
  
  param_1 = param_1 >> 1;
  cVar7 = (char)((uint)unaff_EBX >> 8);
  *(short *)(unaff_EBP + -4) = (short)(char)(*unaff_ESI ^ 0x80) * (short)cVar7;
  pbVar8 = unaff_ESI + 2;
  *(short *)(unaff_EBP + -8) = (short)(char)(unaff_ESI[1] ^ 0x80) * (short)cVar7;
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 == 0) goto LAB_005230e1;
  while (param_1 = param_1 + -1, param_1 != 0) {
LAB_005230e1:
    uVar5 = *(short *)(unaff_EBP + -4) * 2;
    uVar6 = uVar5 + *unaff_EDI;
    if (SCARRY2(uVar5,*unaff_EDI)) {
      if (CARRY2(uVar5,*unaff_EDI)) {
        uVar6 = 0x8000;
      }
      else {
        uVar6 = 0x7fff;
      }
    }
    *unaff_EDI = uVar6;
    puVar10 = unaff_EDI + 1;
    uVar5 = *(short *)(unaff_EBP + -8) * 2;
    uVar6 = uVar5 + *puVar10;
    if (SCARRY2(uVar5,*puVar10)) {
      if (CARRY2(uVar5,*puVar10)) {
        uVar6 = 0x8000;
      }
      else {
        uVar6 = 0x7fff;
      }
    }
    *puVar10 = uVar6;
    puVar10 = unaff_EDI + 2;
    pbVar9 = pbVar8 + 1;
    sVar3 = (short)(char)(*pbVar8 ^ 0x80) * (short)cVar7;
    sVar2 = *(short *)(unaff_EBP + -4);
    *(short *)(unaff_EBP + -4) = sVar3;
    uVar5 = sVar2 + sVar3;
    uVar6 = uVar5 + *puVar10;
    if (SCARRY2(uVar5,*puVar10)) {
      if (CARRY2(uVar5,*puVar10)) {
        uVar6 = 0x8000;
      }
      else {
        uVar6 = 0x7fff;
      }
    }
    *puVar10 = uVar6;
    puVar10 = unaff_EDI + 3;
    pbVar8 = pbVar8 + 2;
    sVar3 = (short)(char)(*pbVar9 ^ 0x80) * (short)cVar7;
    sVar2 = *(short *)(unaff_EBP + -8);
    *(short *)(unaff_EBP + -8) = sVar3;
    uVar5 = sVar2 + sVar3;
    uVar6 = uVar5 + *puVar10;
    if (SCARRY2(uVar5,*puVar10)) {
      if (CARRY2(uVar5,*puVar10)) {
        uVar6 = 0x8000;
      }
      else {
        uVar6 = 0x7fff;
      }
    }
    *puVar10 = uVar6;
    unaff_EDI = unaff_EDI + 4;
  }
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 != 0) {
    uVar5 = *(short *)(unaff_EBP + -4) * 2;
    uVar6 = uVar5 + *unaff_EDI;
    if (SCARRY2(uVar5,*unaff_EDI)) {
      if (CARRY2(uVar5,*unaff_EDI)) {
        uVar6 = 0x8000;
      }
      else {
        uVar6 = 0x7fff;
      }
    }
    *unaff_EDI = uVar6;
    puVar10 = unaff_EDI + 1;
    uVar6 = *(short *)(unaff_EBP + -8) * 2;
    uVar4 = uVar6 + *puVar10;
    if (SCARRY2(uVar6,*puVar10)) {
      if (CARRY2(uVar6,*puVar10)) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0x7fff;
      }
    }
    *puVar10 = uVar4;
    puVar10 = unaff_EDI + 2;
    uVar4 = uVar5 + *puVar10;
    if (SCARRY2(uVar5,*puVar10)) {
      if (CARRY2(uVar5,*puVar10)) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0x7fff;
      }
    }
    *puVar10 = uVar4;
    puVar10 = unaff_EDI + 3;
    uVar5 = uVar6 + *puVar10;
    if (SCARRY2(uVar6,*puVar10)) {
      if (CARRY2(uVar6,*puVar10)) {
        uVar5 = 0x8000;
      }
      else {
        uVar5 = 0x7fff;
      }
    }
    *puVar10 = uVar5;
    unaff_EDI = unaff_EDI + 4;
  }
  *(ushort **)(unaff_EBP + 0x10) = unaff_EDI;
  return *(undefined4 *)(unaff_EBP + 0x10);
}


