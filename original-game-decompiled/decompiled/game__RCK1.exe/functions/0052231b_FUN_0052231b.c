
/* ==== FUN_0052231b @ 0052231b ==== 
 * signature: undefined FUN_0052231b(void)
 * body: 0052231b-00522490
 */

undefined4 __fastcall FUN_0052231b(int param_1)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  short unaff_BX;
  int unaff_EBP;
  short *unaff_ESI;
  short *psVar6;
  ushort *unaff_EDI;
  ushort *puVar7;
  
  psVar6 = unaff_ESI + 1;
  *(short *)(unaff_EBP + -4) = (short)((uint)((int)*unaff_ESI * (int)unaff_BX) >> 0x10);
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 == 0) goto LAB_00522341;
  while (param_1 = param_1 + -1, param_1 != 0) {
LAB_00522341:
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
    sVar2 = *psVar6;
    psVar6 = psVar6 + 1;
    sVar3 = (short)((uint)((int)sVar2 * (int)unaff_BX) >> 0x10);
    sVar2 = *(short *)(unaff_EBP + -4);
    *(short *)(unaff_EBP + -4) = sVar3;
    uVar4 = sVar3 + sVar2;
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


