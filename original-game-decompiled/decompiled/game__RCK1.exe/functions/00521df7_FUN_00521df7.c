
/* ==== FUN_00521df7 @ 00521df7 ==== 
 * signature: undefined FUN_00521df7(void)
 * body: 00521df7-00521e5b
 */

undefined4 __fastcall FUN_00521df7(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined4 unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *unaff_EDI;
  
  param_1 = param_1 >> 2;
  do {
    bVar1 = *unaff_ESI;
    pbVar5 = unaff_ESI + 1;
    cVar4 = (char)((uint)unaff_EBX >> 8);
    pbVar6 = unaff_ESI + 2;
    pbVar7 = unaff_ESI + 3;
    unaff_ESI = unaff_ESI + 4;
    bVar2 = *unaff_EDI ^ 0x80;
    bVar1 = (byte)((ushort)(((short)((short)(char)(*pbVar7 ^ 0x80) * (short)cVar4) >> 1) +
                           ((short)((short)(char)(bVar1 ^ 0x80) * (short)cVar4) >> 1) +
                           ((short)((short)(char)(*pbVar5 ^ 0x80) * (short)cVar4) >> 1) +
                           ((short)((short)(char)(*pbVar6 ^ 0x80) * (short)cVar4) >> 1)) >> 8);
    bVar3 = bVar2 + bVar1;
    if (SCARRY1(bVar2,bVar1)) {
      if (CARRY1(bVar2,bVar1)) {
        bVar3 = 0x80;
      }
      else {
        bVar3 = 0x7f;
      }
    }
    *unaff_EDI = bVar3 ^ 0x80;
    unaff_EDI = unaff_EDI + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  *(byte **)(unaff_EBP + 0x10) = unaff_EDI;
  return *(undefined4 *)(unaff_EBP + 0x10);
}


