
/* ==== FUN_00520d33 @ 00520d33 ==== 
 * signature: undefined FUN_00520d33(void)
 * body: 00520d33-00520dc5
 */

void __fastcall FUN_00520d33(int param_1)

{
  uint *puVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  char cVar5;
  undefined4 unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  byte *pbVar6;
  short *unaff_EDI;
  
  pbVar6 = unaff_ESI + 1;
  cVar5 = (char)((uint)unaff_EBX >> 8);
  *(short *)(unaff_EBP + -4) = (short)(char)(*unaff_ESI ^ 0x80) * (short)cVar5;
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 == 0) goto LAB_00520d58;
  while (param_1 = param_1 + -1, param_1 != 0) {
LAB_00520d58:
    sVar4 = *(short *)(unaff_EBP + -4) << 1;
    *unaff_EDI = sVar4;
    unaff_EDI[1] = sVar4;
    bVar2 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    sVar3 = (short)(char)(bVar2 ^ 0x80) * (short)cVar5;
    sVar4 = *(short *)(unaff_EBP + -4);
    *(short *)(unaff_EBP + -4) = sVar3;
    sVar4 = sVar4 + sVar3;
    unaff_EDI[2] = sVar4;
    unaff_EDI[3] = sVar4;
    unaff_EDI = unaff_EDI + 4;
  }
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 != 0) {
    sVar4 = *(short *)(unaff_EBP + -4) << 1;
    *unaff_EDI = sVar4;
    unaff_EDI[1] = sVar4;
    unaff_EDI[2] = sVar4;
    unaff_EDI[3] = sVar4;
  }
  return;
}


