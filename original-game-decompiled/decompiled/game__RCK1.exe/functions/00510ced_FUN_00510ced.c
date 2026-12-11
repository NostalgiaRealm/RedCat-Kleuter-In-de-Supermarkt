
/* ==== FUN_00510ced @ 00510ced ==== 
 * signature: undefined __fastcall FUN_00510ced(int param_1, int param_2)
 * body: 00510ced-00510cef
 */

void __fastcall FUN_00510ced(int param_1,int param_2)

{
  code *pcVar1;
  uint in_EAX;
  char *pcVar2;
  char *unaff_EBX;
  int unaff_EBP;
  
  pcVar2 = (char *)(param_1 - *(int *)(param_1 + param_2 * 2));
  *(char *)(unaff_EBP + 0xc) = *(char *)(unaff_EBP + 0xc) + (char)in_EAX;
  *unaff_EBX = *unaff_EBX + (char)((uint)pcVar2 >> 8);
  *pcVar2 = *pcVar2 + (char)param_2;
  pcVar2 = (char *)(in_EAX | 0x51);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  *unaff_EBX = *unaff_EBX + (char)pcVar2;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


