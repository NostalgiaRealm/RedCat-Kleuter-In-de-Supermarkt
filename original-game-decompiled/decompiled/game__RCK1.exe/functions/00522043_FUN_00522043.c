
/* ==== FUN_00522043 @ 00522043 ==== 
 * signature: undefined FUN_00522043(void)
 * body: 00522043-005221b6
 */

undefined4 __fastcall FUN_00522043(int param_1)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  char cVar6;
  undefined4 unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  ushort *unaff_EDI;
  ushort *puVar7;
  
  cVar6 = (char)((uint)unaff_EBX >> 8);
  *(short *)(unaff_EBP + -4) = (short)(char)(*unaff_ESI ^ 0x80) * (short)cVar6;
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 == 0) goto LAB_00522069;
  while (param_1 = param_1 + -1, param_1 != 0) {
LAB_00522069:
    unaff_ESI = unaff_ESI + 1;
    uVar4 = *(short *)(unaff_EBP + -4) * 2;
    uVar5 = uVar4 + *unaff_EDI;
    if (SCARRY2(uVar4,*unaff_EDI)) {
      if (CARRY2(uVar4,*unaff_EDI)) {
        uVar5 = 0x8000;
      }
      else {
        uVar5 = 0x7fff;
      }
    }
    *unaff_EDI = uVar5;
    puVar7 = unaff_EDI + 1;
    uVar5 = uVar4 + *puVar7;
    if (SCARRY2(uVar4,*puVar7)) {
      if (CARRY2(uVar4,*puVar7)) {
        uVar5 = 0x8000;
      }
      else {
        uVar5 = 0x7fff;
      }
    }
    *puVar7 = uVar5;
    puVar7 = unaff_EDI + 2;
    sVar3 = (short)(char)(*unaff_ESI ^ 0x80) * (short)cVar6;
    sVar2 = *(short *)(unaff_EBP + -4);
    *(short *)(unaff_EBP + -4) = sVar3;
    uVar4 = sVar2 + sVar3;
    uVar5 = uVar4 + *puVar7;
    if (SCARRY2(uVar4,*puVar7)) {
      if (CARRY2(uVar4,*puVar7)) {
        uVar5 = 0x8000;
      }
      else {
        uVar5 = 0x7fff;
      }
    }
    *puVar7 = uVar5;
    puVar7 = unaff_EDI + 3;
    uVar5 = uVar4 + *puVar7;
    if (SCARRY2(uVar4,*puVar7)) {
      if (CARRY2(uVar4,*puVar7)) {
        uVar5 = 0x8000;
      }
      else {
        uVar5 = 0x7fff;
      }
    }
    *puVar7 = uVar5;
    unaff_EDI = unaff_EDI + 4;
  }
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 != 0) {
    uVar4 = *(short *)(unaff_EBP + -4) * 2;
    uVar5 = uVar4 + *unaff_EDI;
    if (SCARRY2(uVar4,*unaff_EDI)) {
      if (CARRY2(uVar4,*unaff_EDI)) {
        uVar5 = 0x8000;
      }
      else {
        uVar5 = 0x7fff;
      }
    }
    *unaff_EDI = uVar5;
    puVar7 = unaff_EDI + 1;
    uVar5 = uVar4 + *puVar7;
    if (SCARRY2(uVar4,*puVar7)) {
      if (CARRY2(uVar4,*puVar7)) {
        uVar5 = 0x8000;
      }
      else {
        uVar5 = 0x7fff;
      }
    }
    *puVar7 = uVar5;
    puVar7 = unaff_EDI + 2;
    uVar5 = uVar4 + *puVar7;
    if (SCARRY2(uVar4,*puVar7)) {
      if (CARRY2(uVar4,*puVar7)) {
        uVar5 = 0x8000;
      }
      else {
        uVar5 = 0x7fff;
      }
    }
    *puVar7 = uVar5;
    puVar7 = unaff_EDI + 3;
    uVar5 = uVar4 + *puVar7;
    if (SCARRY2(uVar4,*puVar7)) {
      if (CARRY2(uVar4,*puVar7)) {
        uVar5 = 0x8000;
      }
      else {
        uVar5 = 0x7fff;
      }
    }
    *puVar7 = uVar5;
    unaff_EDI = unaff_EDI + 4;
  }
  *(ushort **)(unaff_EBP + 0x10) = unaff_EDI;
  return *(undefined4 *)(unaff_EBP + 0x10);
}


