
/* ==== FUN_00520bf1 @ 00520bf1 ==== 
 * signature: undefined FUN_00520bf1(void)
 * body: 00520bf1-00520c39
 */

void __fastcall FUN_00520bf1(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 unaff_EBX;
  byte *unaff_ESI;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  char *unaff_EDI;
  
  param_1 = param_1 >> 2;
  do {
    bVar1 = *unaff_ESI;
    pbVar3 = unaff_ESI + 1;
    cVar2 = (char)((uint)unaff_EBX >> 8);
    pbVar4 = unaff_ESI + 2;
    pbVar5 = unaff_ESI + 3;
    unaff_ESI = unaff_ESI + 4;
    *unaff_EDI = (char)((ushort)(((short)((short)(char)(*pbVar5 ^ 0x80) * (short)cVar2) >> 1) +
                                ((short)((short)(char)(bVar1 ^ 0x80) * (short)cVar2) >> 1) +
                                ((short)((short)(char)(*pbVar3 ^ 0x80) * (short)cVar2) >> 1) +
                                ((short)((short)(char)(*pbVar4 ^ 0x80) * (short)cVar2) >> 1)) >> 8)
                 + -0x80;
    unaff_EDI = unaff_EDI + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


