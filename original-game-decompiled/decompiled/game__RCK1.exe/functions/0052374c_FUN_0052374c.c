
/* ==== FUN_0052374c @ 0052374c ==== 
 * signature: undefined FUN_0052374c(void)
 * body: 0052374c-005238e6
 */

undefined4 __fastcall FUN_0052374c(int param_1)

{
  uint *puVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  short unaff_BX;
  int unaff_EBP;
  short *unaff_ESI;
  short *psVar7;
  short *psVar8;
  ushort *unaff_EDI;
  ushort *puVar9;
  
  param_1 = param_1 >> 1;
  *(short *)(unaff_EBP + -4) = (short)((uint)((int)*unaff_ESI * (int)unaff_BX) >> 0x10);
  psVar7 = unaff_ESI + 2;
  *(short *)(unaff_EBP + -8) = (short)((uint)((int)unaff_ESI[1] * (int)unaff_BX) >> 0x10);
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 == 0) goto LAB_00523781;
  while (param_1 = param_1 + -1, param_1 != 0) {
LAB_00523781:
    uVar3 = *(short *)(unaff_EBP + -4) * 2;
    uVar5 = uVar3 + *unaff_EDI;
    if (SCARRY2(uVar3,*unaff_EDI)) {
      if (CARRY2(uVar3,*unaff_EDI)) {
        uVar5 = 0x8000;
      }
      else {
        uVar5 = 0x7fff;
      }
    }
    *unaff_EDI = uVar5;
    puVar9 = unaff_EDI + 1;
    uVar3 = *(short *)(unaff_EBP + -8) * 2;
    uVar5 = uVar3 + *puVar9;
    if (SCARRY2(uVar3,*puVar9)) {
      if (CARRY2(uVar3,*puVar9)) {
        uVar5 = 0x8000;
      }
      else {
        uVar5 = 0x7fff;
      }
    }
    *puVar9 = uVar5;
    puVar9 = unaff_EDI + 2;
    psVar8 = psVar7 + 1;
    sVar4 = (short)((uint)((int)*psVar7 * (int)unaff_BX) >> 0x10);
    sVar2 = *(short *)(unaff_EBP + -4);
    *(short *)(unaff_EBP + -4) = sVar4;
    uVar3 = sVar4 + sVar2;
    uVar5 = uVar3 + *puVar9;
    if (SCARRY2(uVar3,*puVar9)) {
      if (CARRY2(uVar3,*puVar9)) {
        uVar5 = 0x8000;
      }
      else {
        uVar5 = 0x7fff;
      }
    }
    *puVar9 = uVar5;
    puVar9 = unaff_EDI + 3;
    psVar7 = psVar7 + 2;
    sVar4 = (short)((uint)((int)*psVar8 * (int)unaff_BX) >> 0x10);
    sVar2 = *(short *)(unaff_EBP + -8);
    *(short *)(unaff_EBP + -8) = sVar4;
    uVar3 = sVar4 + sVar2;
    uVar5 = uVar3 + *puVar9;
    if (SCARRY2(uVar3,*puVar9)) {
      if (CARRY2(uVar3,*puVar9)) {
        uVar5 = 0x8000;
      }
      else {
        uVar5 = 0x7fff;
      }
    }
    *puVar9 = uVar5;
    unaff_EDI = unaff_EDI + 4;
  }
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 != 0) {
    uVar5 = *(short *)(unaff_EBP + -4) * 2;
    uVar3 = *(short *)(unaff_EBP + -8) * 2;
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
    puVar9 = unaff_EDI + 1;
    uVar6 = uVar3 + *puVar9;
    if (SCARRY2(uVar3,*puVar9)) {
      if (CARRY2(uVar3,*puVar9)) {
        uVar6 = 0x8000;
      }
      else {
        uVar6 = 0x7fff;
      }
    }
    *puVar9 = uVar6;
    puVar9 = unaff_EDI + 2;
    uVar6 = uVar5 + *puVar9;
    if (SCARRY2(uVar5,*puVar9)) {
      if (CARRY2(uVar5,*puVar9)) {
        uVar6 = 0x8000;
      }
      else {
        uVar6 = 0x7fff;
      }
    }
    *puVar9 = uVar6;
    puVar9 = unaff_EDI + 3;
    uVar5 = uVar3 + *puVar9;
    if (SCARRY2(uVar3,*puVar9)) {
      if (CARRY2(uVar3,*puVar9)) {
        uVar5 = 0x8000;
      }
      else {
        uVar5 = 0x7fff;
      }
    }
    *puVar9 = uVar5;
    unaff_EDI = unaff_EDI + 4;
  }
  *(ushort **)(unaff_EBP + 0x10) = unaff_EDI;
  return *(undefined4 *)(unaff_EBP + 0x10);
}


