
/* ==== FUN_00520f3c @ 00520f3c ==== 
 * signature: undefined FUN_00520f3c(void)
 * body: 00520f3c-00520f5f
 */

void __fastcall FUN_00520f3c(int param_1)

{
  short sVar1;
  char cVar2;
  short unaff_BX;
  short *unaff_ESI;
  char *unaff_EDI;
  
  do {
    sVar1 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    cVar2 = (char)((ushort)((short)((uint)((int)sVar1 * (int)unaff_BX) >> 0x10) << 1) >> 8) + -0x80;
    *unaff_EDI = cVar2;
    unaff_EDI[1] = cVar2;
    unaff_EDI = unaff_EDI + 2;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


