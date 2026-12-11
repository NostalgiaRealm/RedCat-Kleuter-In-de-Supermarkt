
/* ==== FUN_00520f11 @ 00520f11 ==== 
 * signature: undefined FUN_00520f11(void)
 * body: 00520f11-00520f3b
 */

void __fastcall FUN_00520f11(int param_1)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 unaff_EBX;
  byte *unaff_ESI;
  undefined2 *unaff_EDI;
  bool bVar4;
  
  do {
    bVar1 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    uVar2 = (short)(char)(bVar1 ^ 0x80) * (short)(char)((uint)unaff_EBX >> 8) * 2 & 0xff80;
    bVar4 = (char)uVar2 < '\0';
    uVar3 = CONCAT11((char)(uVar2 >> 8) + bVar4,bVar4);
    *unaff_EDI = uVar3;
    unaff_EDI[1] = uVar3;
    unaff_EDI = unaff_EDI + 2;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


