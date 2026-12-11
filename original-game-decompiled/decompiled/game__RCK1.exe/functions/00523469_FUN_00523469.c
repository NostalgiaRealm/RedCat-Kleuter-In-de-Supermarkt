
/* ==== FUN_00523469 @ 00523469 ==== 
 * signature: undefined FUN_00523469(void)
 * body: 00523469-0052374b
 */

undefined4 __fastcall FUN_00523469(int param_1)

{
  uint *puVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  short sVar5;
  ushort uVar6;
  ushort uVar7;
  short unaff_BX;
  int unaff_EBP;
  short *unaff_ESI;
  ushort *unaff_EDI;
  ushort *puVar8;
  ushort *puVar9;
  
  uVar4 = param_1 >> 1;
  *(short *)(unaff_EBP + -4) = (short)((uint)((int)*unaff_ESI * (int)unaff_BX) >> 0x10);
  *(short *)(unaff_EBP + -8) = (short)((uint)((int)unaff_ESI[1] * (int)unaff_BX) >> 0x10);
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if ((*puVar1 == 0) || (uVar4 = uVar4 - 1, uVar4 != 0)) {
    do {
      sVar5 = (short)((uint)((int)unaff_ESI[2] * (int)unaff_BX) >> 0x10);
      sVar2 = *(short *)(unaff_EBP + -4);
      *(short *)(unaff_EBP + -4) = sVar5;
      sVar5 = (short)(sVar5 - sVar2) >> 1;
      uVar6 = sVar2 * 2;
      uVar3 = uVar6 + *unaff_EDI;
      if (SCARRY2(uVar6,*unaff_EDI)) {
        if (CARRY2(uVar6,*unaff_EDI)) {
          uVar3 = 0x8000;
        }
        else {
          uVar3 = 0x7fff;
        }
      }
      *unaff_EDI = uVar3;
      puVar8 = unaff_EDI + 2;
      uVar6 = uVar6 + sVar5;
      uVar3 = uVar6 + *puVar8;
      if (SCARRY2(uVar6,*puVar8)) {
        if (CARRY2(uVar6,*puVar8)) {
          uVar3 = 0x8000;
        }
        else {
          uVar3 = 0x7fff;
        }
      }
      *puVar8 = uVar3;
      puVar8 = unaff_EDI + 4;
      uVar6 = uVar6 + sVar5;
      uVar3 = uVar6 + *puVar8;
      if (SCARRY2(uVar6,*puVar8)) {
        if (CARRY2(uVar6,*puVar8)) {
          uVar3 = 0x8000;
        }
        else {
          uVar3 = 0x7fff;
        }
      }
      *puVar8 = uVar3;
      puVar8 = unaff_EDI + 6;
      uVar6 = uVar6 + sVar5;
      uVar3 = uVar6 + *puVar8;
      if (SCARRY2(uVar6,*puVar8)) {
        if (CARRY2(uVar6,*puVar8)) {
          uVar3 = 0x8000;
        }
        else {
          uVar3 = 0x7fff;
        }
      }
      *puVar8 = uVar3;
      puVar8 = unaff_EDI + 7;
      puVar9 = unaff_EDI + 1;
      sVar5 = (short)((uint)((int)unaff_ESI[3] * (int)unaff_BX) >> 0x10);
      sVar2 = *(short *)(unaff_EBP + -8);
      *(short *)(unaff_EBP + -8) = sVar5;
      sVar5 = (short)(sVar5 - sVar2) >> 1;
      uVar6 = sVar2 * 2;
      uVar3 = uVar6 + *puVar9;
      if (SCARRY2(uVar6,*puVar9)) {
        if (CARRY2(uVar6,*puVar9)) {
          uVar3 = 0x8000;
        }
        else {
          uVar3 = 0x7fff;
        }
      }
      *puVar9 = uVar3;
      puVar9 = unaff_EDI + 3;
      uVar6 = uVar6 + sVar5;
      uVar3 = uVar6 + *puVar9;
      if (SCARRY2(uVar6,*puVar9)) {
        if (CARRY2(uVar6,*puVar9)) {
          uVar3 = 0x8000;
        }
        else {
          uVar3 = 0x7fff;
        }
      }
      *puVar9 = uVar3;
      puVar9 = unaff_EDI + 5;
      uVar6 = uVar6 + sVar5;
      uVar3 = uVar6 + *puVar9;
      if (SCARRY2(uVar6,*puVar9)) {
        if (CARRY2(uVar6,*puVar9)) {
          uVar3 = 0x8000;
        }
        else {
          uVar3 = 0x7fff;
        }
      }
      *puVar9 = uVar3;
      uVar6 = uVar6 + sVar5;
      uVar3 = uVar6 + *puVar8;
      if (SCARRY2(uVar6,*puVar8)) {
        if (CARRY2(uVar6,*puVar8)) {
          uVar3 = 0x8000;
        }
        else {
          uVar3 = 0x7fff;
        }
      }
      *puVar8 = uVar3;
      unaff_EDI = unaff_EDI + 8;
      uVar3 = (short)uVar4 - 1;
      uVar4 = (uint)uVar3;
      unaff_ESI = unaff_ESI + 2;
    } while (uVar3 != 0);
  }
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 != 0) {
    uVar6 = *(short *)(unaff_EBP + -4) * 2;
    uVar3 = *(short *)(unaff_EBP + -8) * 2;
    uVar7 = uVar6 + *unaff_EDI;
    if (SCARRY2(uVar6,*unaff_EDI)) {
      if (CARRY2(uVar6,*unaff_EDI)) {
        uVar7 = 0x8000;
      }
      else {
        uVar7 = 0x7fff;
      }
    }
    *unaff_EDI = uVar7;
    puVar8 = unaff_EDI + 1;
    uVar7 = uVar3 + *puVar8;
    if (SCARRY2(uVar3,*puVar8)) {
      if (CARRY2(uVar3,*puVar8)) {
        uVar7 = 0x8000;
      }
      else {
        uVar7 = 0x7fff;
      }
    }
    *puVar8 = uVar7;
    puVar8 = unaff_EDI + 2;
    uVar7 = uVar6 + *puVar8;
    if (SCARRY2(uVar6,*puVar8)) {
      if (CARRY2(uVar6,*puVar8)) {
        uVar7 = 0x8000;
      }
      else {
        uVar7 = 0x7fff;
      }
    }
    *puVar8 = uVar7;
    puVar8 = unaff_EDI + 3;
    uVar7 = uVar3 + *puVar8;
    if (SCARRY2(uVar3,*puVar8)) {
      if (CARRY2(uVar3,*puVar8)) {
        uVar7 = 0x8000;
      }
      else {
        uVar7 = 0x7fff;
      }
    }
    *puVar8 = uVar7;
    puVar8 = unaff_EDI + 4;
    uVar7 = uVar6 + *puVar8;
    if (SCARRY2(uVar6,*puVar8)) {
      if (CARRY2(uVar6,*puVar8)) {
        uVar7 = 0x8000;
      }
      else {
        uVar7 = 0x7fff;
      }
    }
    *puVar8 = uVar7;
    puVar8 = unaff_EDI + 5;
    uVar7 = uVar3 + *puVar8;
    if (SCARRY2(uVar3,*puVar8)) {
      if (CARRY2(uVar3,*puVar8)) {
        uVar7 = 0x8000;
      }
      else {
        uVar7 = 0x7fff;
      }
    }
    *puVar8 = uVar7;
    puVar8 = unaff_EDI + 6;
    uVar7 = uVar6 + *puVar8;
    if (SCARRY2(uVar6,*puVar8)) {
      if (CARRY2(uVar6,*puVar8)) {
        uVar7 = 0x8000;
      }
      else {
        uVar7 = 0x7fff;
      }
    }
    *puVar8 = uVar7;
    puVar8 = unaff_EDI + 7;
    uVar6 = uVar3 + *puVar8;
    if (SCARRY2(uVar3,*puVar8)) {
      if (CARRY2(uVar3,*puVar8)) {
        uVar6 = 0x8000;
      }
      else {
        uVar6 = 0x7fff;
      }
    }
    *puVar8 = uVar6;
    unaff_EDI = unaff_EDI + 8;
  }
  *(ushort **)(unaff_EBP + 0x10) = unaff_EDI;
  return *(undefined4 *)(unaff_EBP + 0x10);
}


