
/* ==== FUN_0050e1a2 @ 0050e1a2 ==== 
 * signature: ushort * __fastcall FUN_0050e1a2(int param_1, char param_2)
 * body: 0050e1a2-0050e1a3
 */

ushort * __fastcall FUN_0050e1a2(int param_1,char param_2)

{
  char *pcVar1;
  code *pcVar2;
  uint uVar3;
  code *in_EAX;
  ushort *puVar4;
  int iVar5;
  LPCVOID extraout_ECX;
  int unaff_EBX;
  int unaff_EBP;
  uint unaff_ESI;
  ushort *unaff_EDI;
  bool in_OF;
  
  if (in_OF) {
    func_0x05133f92();
    *(char *)(unaff_EBX + 0x408b5e01) = *(char *)(unaff_EBX + 0x408b5e01) + (char)extraout_ECX;
    uVar3 = FUN_0050e5a0(extraout_ECX);
    return (ushort *)(uVar3 - 0x1c);
  }
  pcVar1 = (char *)(unaff_EBP + 0x700050e1);
  *pcVar1 = *pcVar1 + (char)param_1;
  iVar5 = param_1 + -1;
  if (param_1 + -1 != 0 && *pcVar1 == '\0') {
    while (((unaff_EDI == (ushort *)0x0 && (iVar5 != 0)) && (in_EAX != (code *)0x0))) {
      iVar5 = (*in_EAX)();
      if (iVar5 == 0) {
        return (ushort *)0x0;
      }
      unaff_EDI = FUN_0050d810(DAT_0052ca14,unaff_ESI,0);
      in_EAX = DAT_0052c818;
      iVar5 = DAT_0052c824;
    }
    return unaff_EDI;
  }
  *(char *)(unaff_ESI + 0xcc0050e1) = *(char *)(unaff_ESI + 0xcc0050e1) + param_2;
  pcVar2 = (code *)swi(3);
  puVar4 = (ushort *)(*pcVar2)();
  return puVar4;
}


