
/* ==== FUN_00520b4a @ 00520b4a ==== 
 * signature: undefined FUN_00520b4a(void)
 * body: 00520b4a-00520b6c
 */

void __fastcall FUN_00520b4a(int param_1)

{
  short sVar1;
  short unaff_BX;
  short *unaff_ESI;
  char *unaff_EDI;
  
  do {
    sVar1 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    *unaff_EDI = (char)((ushort)((short)((uint)((int)sVar1 * (int)unaff_BX) >> 0x10) << 1) >> 8) +
                 -0x80;
    unaff_EDI = unaff_EDI + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


