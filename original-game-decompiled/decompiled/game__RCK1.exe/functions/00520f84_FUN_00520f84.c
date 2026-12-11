
/* ==== FUN_00520f84 @ 00520f84 ==== 
 * signature: undefined FUN_00520f84(void)
 * body: 00520f84-00520fb6
 */

void __fastcall FUN_00520f84(int param_1)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  undefined4 unaff_EBX;
  byte *unaff_ESI;
  byte *pbVar4;
  char *unaff_EDI;
  
  param_1 = param_1 >> 1;
  do {
    bVar1 = *unaff_ESI;
    pbVar4 = unaff_ESI + 1;
    cVar3 = (char)((uint)unaff_EBX >> 8);
    unaff_ESI = unaff_ESI + 2;
    uVar2 = (short)(char)(*pbVar4 ^ 0x80) * (short)cVar3 +
            (short)(char)(bVar1 ^ 0x80) * (short)cVar3 & 0xff80;
    cVar3 = (char)(uVar2 >> 8) + ((char)uVar2 < '\0') + -0x80;
    *unaff_EDI = cVar3;
    unaff_EDI[1] = cVar3;
    unaff_EDI = unaff_EDI + 2;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


