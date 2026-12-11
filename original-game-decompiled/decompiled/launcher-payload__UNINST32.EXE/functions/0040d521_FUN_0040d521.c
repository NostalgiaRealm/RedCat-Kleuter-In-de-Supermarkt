
/* ==== FUN_0040d521 @ 0040d521 ==== 
 * signature: undefined FUN_0040d521(void)
 * body: 0040d521-0040d523
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_0040d521(undefined4 param_1,int param_2)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined4 in_EAX;
  char unaff_BL;
  int unaff_EBP;
  int unaff_EDI;
  
  pcVar1 = (char *)(unaff_EBP + 0x40 + param_2 * 8);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(unaff_EBP + 0x40 + param_2 * 8);
  *pcVar1 = *pcVar1 + (char)param_2;
  pcVar1 = (char *)(unaff_EBP + 0x40 + param_2 * 8);
  *pcVar1 = *pcVar1 + unaff_BL;
  puVar2 = (undefined1 *)(unaff_EBP + 0x40 + param_2 * 8);
  *puVar2 = *puVar2;
  pcVar1 = (char *)(unaff_EBP + 0x40 + param_2 * 8);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)(unaff_EBP + 0x40 + param_2 * 8);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  *(char *)(unaff_EDI + -0x74ffbf2b) =
       *(char *)(unaff_EDI + -0x74ffbf2b) + (char)in_EAX + (char)((uint)in_EAX >> 8) * '@';
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


