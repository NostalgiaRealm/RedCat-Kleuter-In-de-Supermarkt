
/* ==== FUN_005226da @ 005226da ==== 
 * signature: undefined FUN_005226da(void)
 * body: 005226da-00522979
 */

undefined4 __fastcall FUN_005226da(uint param_1)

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
  if ((*puVar1 == 0) || (param_1 = param_1 - 1, param_1 != 0)) {
    do {
      unaff_ESI = unaff_ESI + 1;
      sVar3 = (short)(char)(*unaff_ESI ^ 0x80) * (short)cVar6;
      sVar2 = *(short *)(unaff_EBP + -4);
      *(short *)(unaff_EBP + -4) = sVar3;
      sVar3 = (short)(sVar3 - sVar2) >> 1;
      uVar5 = sVar2 * 2;
      uVar4 = uVar5 + *unaff_EDI;
      if (SCARRY2(uVar5,*unaff_EDI)) {
        if (CARRY2(uVar5,*unaff_EDI)) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = 0x7fff;
        }
      }
      *unaff_EDI = uVar4;
      puVar7 = unaff_EDI + 1;
      uVar4 = uVar5 + *puVar7;
      if (SCARRY2(uVar5,*puVar7)) {
        if (CARRY2(uVar5,*puVar7)) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = 0x7fff;
        }
      }
      *puVar7 = uVar4;
      puVar7 = unaff_EDI + 2;
      uVar5 = uVar5 + sVar3;
      uVar4 = uVar5 + *puVar7;
      if (SCARRY2(uVar5,*puVar7)) {
        if (CARRY2(uVar5,*puVar7)) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = 0x7fff;
        }
      }
      *puVar7 = uVar4;
      puVar7 = unaff_EDI + 3;
      uVar4 = uVar5 + *puVar7;
      if (SCARRY2(uVar5,*puVar7)) {
        if (CARRY2(uVar5,*puVar7)) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = 0x7fff;
        }
      }
      *puVar7 = uVar4;
      puVar7 = unaff_EDI + 4;
      uVar5 = uVar5 + sVar3;
      uVar4 = uVar5 + *puVar7;
      if (SCARRY2(uVar5,*puVar7)) {
        if (CARRY2(uVar5,*puVar7)) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = 0x7fff;
        }
      }
      *puVar7 = uVar4;
      puVar7 = unaff_EDI + 5;
      uVar4 = uVar5 + *puVar7;
      if (SCARRY2(uVar5,*puVar7)) {
        if (CARRY2(uVar5,*puVar7)) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = 0x7fff;
        }
      }
      *puVar7 = uVar4;
      puVar7 = unaff_EDI + 6;
      uVar5 = uVar5 + sVar3;
      uVar4 = uVar5 + *puVar7;
      if (SCARRY2(uVar5,*puVar7)) {
        if (CARRY2(uVar5,*puVar7)) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = 0x7fff;
        }
      }
      *puVar7 = uVar4;
      puVar7 = unaff_EDI + 7;
      uVar4 = uVar5 + *puVar7;
      if (SCARRY2(uVar5,*puVar7)) {
        if (CARRY2(uVar5,*puVar7)) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = 0x7fff;
        }
      }
      *puVar7 = uVar4;
      unaff_EDI = unaff_EDI + 8;
      uVar4 = (short)param_1 - 1;
      param_1 = (uint)uVar4;
    } while (uVar4 != 0);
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
    puVar7 = unaff_EDI + 4;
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
    puVar7 = unaff_EDI + 5;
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
    puVar7 = unaff_EDI + 6;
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
    puVar7 = unaff_EDI + 7;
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
    unaff_EDI = unaff_EDI + 8;
  }
  *(ushort **)(unaff_EBP + 0x10) = unaff_EDI;
  return *(undefined4 *)(unaff_EBP + 0x10);
}


