
/* ==== FUN_00520c3a @ 00520c3a ==== 
 * signature: undefined FUN_00520c3a(void)
 * body: 00520c3a-00520c94
 */

void __fastcall FUN_00520c3a(int param_1)

{
  short sVar1;
  short unaff_BX;
  short *unaff_ESI;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  char *unaff_EDI;
  
  param_1 = param_1 >> 2;
  do {
    sVar1 = *unaff_ESI;
    psVar2 = unaff_ESI + 1;
    psVar3 = unaff_ESI + 2;
    psVar4 = unaff_ESI + 3;
    unaff_ESI = unaff_ESI + 4;
    *unaff_EDI = (char)((ushort)((short)((int)sVar1 * (int)unaff_BX >> 0x11) +
                                 (short)((int)*psVar2 * (int)unaff_BX >> 0x11) +
                                 (short)((int)*psVar3 * (int)unaff_BX >> 0x11) +
                                (short)((int)*psVar4 * (int)unaff_BX >> 0x11)) >> 8) + -0x80;
    unaff_EDI = unaff_EDI + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


