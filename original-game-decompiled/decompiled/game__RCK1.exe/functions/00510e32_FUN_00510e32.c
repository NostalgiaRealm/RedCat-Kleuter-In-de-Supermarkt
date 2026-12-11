
/* ==== FUN_00510e32 @ 00510e32 ==== 
 * signature: undefined __fastcall FUN_00510e32(int param_1, int param_2)
 * body: 00510e32-00510e33
 */

void __fastcall FUN_00510e32(int param_1,int param_2)

{
  char *pcVar1;
  code *pcVar2;
  char *in_EAX;
  char *unaff_EBX;
  int unaff_EBP;
  bool in_CF;
  
  if (in_CF) {
    pcVar1 = (char *)(unaff_EBP + 0xd730051 + param_1);
    *pcVar1 = *pcVar1 + (char)param_1;
    *(char *)(param_2 + 0xd) = *(char *)(param_2 + 0xd) + (char)unaff_EBX;
  }
  *in_EAX = *in_EAX + (char)in_EAX;
  *unaff_EBX = *unaff_EBX + (char)in_EAX;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


