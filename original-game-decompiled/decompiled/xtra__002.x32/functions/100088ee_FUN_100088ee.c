
/* ==== FUN_100088ee @ 100088ee ==== 
 * signature: undefined4 __fastcall FUN_100088ee(int param_1, byte param_2)
 * body: 100088ee-100088ef
 */

undefined4 __fastcall FUN_100088ee(int param_1,byte param_2)

{
  byte bVar1;
  byte *in_EAX;
  int unaff_EBP;
  
  *(char *)(param_1 + -0x76f7f000) = *(char *)(param_1 + -0x76f7f000) + (char)param_1;
  bVar1 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  *(char *)(param_1 + -0x76d3f000) =
       (*(char *)(param_1 + -0x76d3f000) - (char)param_1) - CARRY1(bVar1,param_2);
  *in_EAX = *in_EAX + param_2;
  return *(undefined4 *)(unaff_EBP + 8);
}


