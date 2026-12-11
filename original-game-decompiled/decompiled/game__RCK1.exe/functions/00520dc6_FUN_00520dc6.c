
/* ==== FUN_00520dc6 @ 00520dc6 ==== 
 * signature: undefined FUN_00520dc6(void)
 * body: 00520dc6-00520e52
 */

undefined2 __fastcall FUN_00520dc6(uint param_1)

{
  uint *puVar1;
  undefined2 uVar2;
  short sVar3;
  char cVar4;
  ushort uVar5;
  short sVar6;
  short unaff_BX;
  int unaff_EBP;
  short *unaff_ESI;
  short *psVar7;
  char *unaff_EDI;
  
  psVar7 = unaff_ESI + 1;
  uVar2 = (undefined2)((int)*unaff_ESI * (int)unaff_BX);
  *(short *)(unaff_EBP + -4) = (short)((uint)((int)*unaff_ESI * (int)unaff_BX) >> 0x10);
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if ((*puVar1 == 0) || (param_1 = param_1 - 1, param_1 != 0)) {
    do {
      cVar4 = (char)((ushort)(*(short *)(unaff_EBP + -4) << 1) >> 8) + -0x80;
      *unaff_EDI = cVar4;
      unaff_EDI[1] = cVar4;
      sVar3 = *psVar7;
      psVar7 = psVar7 + 1;
      sVar6 = (short)((uint)((int)sVar3 * (int)unaff_BX) >> 0x10);
      sVar3 = *(short *)(unaff_EBP + -4);
      *(short *)(unaff_EBP + -4) = sVar6;
      sVar3 = sVar3 + sVar6;
      cVar4 = (char)((ushort)sVar3 >> 8) + -0x80;
      uVar2 = CONCAT11(cVar4,(char)sVar3);
      unaff_EDI[2] = cVar4;
      unaff_EDI[3] = cVar4;
      unaff_EDI = unaff_EDI + 4;
      uVar5 = (short)param_1 - 1;
      param_1 = (uint)uVar5;
    } while (uVar5 != 0);
  }
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 != 0) {
    sVar3 = *(short *)(unaff_EBP + -4) << 1;
    cVar4 = (char)((ushort)sVar3 >> 8) + -0x80;
    uVar2 = CONCAT11(cVar4,(char)sVar3);
    *unaff_EDI = cVar4;
    unaff_EDI[1] = cVar4;
    unaff_EDI[2] = cVar4;
    unaff_EDI[3] = cVar4;
  }
  return uVar2;
}


