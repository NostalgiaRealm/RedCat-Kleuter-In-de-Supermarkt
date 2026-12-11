
/* ==== FUN_0052149e @ 0052149e ==== 
 * signature: undefined FUN_0052149e(void)
 * body: 0052149e-0052156d
 */

undefined2 __fastcall FUN_0052149e(int param_1)

{
  uint *puVar1;
  undefined2 uVar2;
  char cVar4;
  short sVar3;
  char cVar5;
  ushort uVar6;
  uint uVar7;
  short sVar8;
  short unaff_BX;
  int unaff_EBP;
  short *unaff_ESI;
  short *psVar9;
  short *psVar10;
  char *unaff_EDI;
  
  uVar7 = param_1 >> 1;
  *(short *)(unaff_EBP + -4) = (short)((uint)((int)*unaff_ESI * (int)unaff_BX) >> 0x10);
  psVar9 = unaff_ESI + 2;
  uVar2 = (undefined2)((int)unaff_ESI[1] * (int)unaff_BX);
  *(short *)(unaff_EBP + -8) = (short)((uint)((int)unaff_ESI[1] * (int)unaff_BX) >> 0x10);
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if ((*puVar1 == 0) || (uVar7 = uVar7 - 1, uVar7 != 0)) {
    do {
      *unaff_EDI = (char)((ushort)(*(short *)(unaff_EBP + -4) << 1) >> 8) + -0x80;
      unaff_EDI[1] = (char)((ushort)(*(short *)(unaff_EBP + -8) << 1) >> 8) + -0x80;
      psVar10 = psVar9 + 1;
      sVar8 = (short)((uint)((int)*psVar9 * (int)unaff_BX) >> 0x10);
      sVar3 = *(short *)(unaff_EBP + -4);
      *(short *)(unaff_EBP + -4) = sVar8;
      unaff_EDI[2] = (char)((ushort)(sVar3 + sVar8) >> 8) + -0x80;
      psVar9 = psVar9 + 2;
      sVar8 = (short)((uint)((int)*psVar10 * (int)unaff_BX) >> 0x10);
      sVar3 = *(short *)(unaff_EBP + -8);
      *(short *)(unaff_EBP + -8) = sVar8;
      sVar3 = sVar3 + sVar8;
      cVar4 = (char)((ushort)sVar3 >> 8) + -0x80;
      uVar2 = CONCAT11(cVar4,(char)sVar3);
      unaff_EDI[3] = cVar4;
      unaff_EDI = unaff_EDI + 4;
      uVar6 = (short)uVar7 - 1;
      uVar7 = (uint)uVar6;
    } while (uVar6 != 0);
  }
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 != 0) {
    cVar4 = (char)((ushort)(*(short *)(unaff_EBP + -4) << 1) >> 8) + -0x80;
    *unaff_EDI = cVar4;
    sVar3 = *(short *)(unaff_EBP + -8) << 1;
    cVar5 = (char)((ushort)sVar3 >> 8) + -0x80;
    unaff_EDI[1] = cVar5;
    unaff_EDI[2] = cVar4;
    uVar2 = CONCAT11(cVar5,(char)sVar3);
    unaff_EDI[3] = cVar5;
  }
  return uVar2;
}


