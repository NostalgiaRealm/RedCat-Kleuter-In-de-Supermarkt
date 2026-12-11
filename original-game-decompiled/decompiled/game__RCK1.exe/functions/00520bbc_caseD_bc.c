
/* ==== switchD_0052080e::caseD_bc @ 00520bbc ==== 
 * signature: undefined caseD_bc(void)
 * body: 00520bbc-00520bf0
 */

void __fastcall switchD_0052080e::caseD_bc(int param_1)

{
  short sVar1;
  ushort uVar2;
  short unaff_BX;
  short *unaff_ESI;
  short *psVar3;
  char *unaff_EDI;
  
  param_1 = param_1 >> 1;
  do {
    sVar1 = *unaff_ESI;
    psVar3 = unaff_ESI + 1;
    unaff_ESI = unaff_ESI + 2;
    uVar2 = (short)((uint)((int)sVar1 * (int)unaff_BX) >> 0x10) +
            (short)((uint)((int)*psVar3 * (int)unaff_BX) >> 0x10) & 0xff80;
    *unaff_EDI = (char)(uVar2 >> 8) + ((char)uVar2 < '\0') + -0x80;
    unaff_EDI = unaff_EDI + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


