
/* ==== FUN_0052144a @ 0052144a ==== 
 * signature: undefined FUN_0052144a(void)
 * body: 0052144a-0052149d
 */

void __fastcall FUN_0052144a(int param_1)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  undefined4 unaff_EBX;
  byte *unaff_ESI;
  byte *pbVar4;
  char *unaff_EDI;
  
  param_1 = param_1 >> 2;
  do {
    cVar3 = (char)((uint)unaff_EBX >> 8);
    bVar1 = unaff_ESI[1];
    pbVar4 = unaff_ESI + 3;
    uVar2 = (short)(char)(unaff_ESI[2] ^ 0x80) * (short)cVar3 +
            (short)(char)(*unaff_ESI ^ 0x80) * (short)cVar3 & 0xff80;
    *unaff_EDI = (char)(uVar2 >> 8) + ((char)uVar2 < '\0') + -0x80;
    unaff_ESI = unaff_ESI + 4;
    uVar2 = (short)(char)(*pbVar4 ^ 0x80) * (short)cVar3 +
            (short)(char)(bVar1 ^ 0x80) * (short)cVar3 & 0xff80;
    unaff_EDI[1] = (char)(uVar2 >> 8) + ((char)uVar2 < '\0') + -0x80;
    unaff_EDI = unaff_EDI + 2;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


