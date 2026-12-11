
/* ==== FUN_00520fb7 @ 00520fb7 ==== 
 * signature: undefined FUN_00520fb7(void)
 * body: 00520fb7-00520fef
 */

void __fastcall FUN_00520fb7(int param_1)

{
  short sVar1;
  ushort uVar2;
  char cVar3;
  short unaff_BX;
  short *unaff_ESI;
  short *psVar4;
  char *unaff_EDI;
  
  param_1 = param_1 >> 1;
  do {
    sVar1 = *unaff_ESI;
    psVar4 = unaff_ESI + 1;
    unaff_ESI = unaff_ESI + 2;
    uVar2 = (short)((uint)((int)sVar1 * (int)unaff_BX) >> 0x10) +
            (short)((uint)((int)*psVar4 * (int)unaff_BX) >> 0x10) & 0xff80;
    cVar3 = (char)(uVar2 >> 8) + ((char)uVar2 < '\0') + -0x80;
    *unaff_EDI = cVar3;
    unaff_EDI[1] = cVar3;
    unaff_EDI = unaff_EDI + 2;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


