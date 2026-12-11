
/* ==== FUN_10008756 @ 10008756 ==== 
 * signature: undefined __fastcall FUN_10008756(undefined4 param_1, char param_2)
 * body: 10008756-10008757
 */

void __fastcall FUN_10008756(undefined4 param_1,char param_2)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar5;
  int *in_EAX;
  byte unaff_BL;
  byte unaff_BH;
  int unaff_ESI;
  int unaff_EDI;
  byte in_CF;
  byte bVar4;
  
  LOCK();
  iVar5 = *in_EAX;
  *in_EAX = (int)in_EAX;
  UNLOCK();
  pbVar2 = (byte *)(unaff_EDI + iVar5 * 4);
  bVar3 = *pbVar2;
  bVar4 = *pbVar2;
  *pbVar2 = bVar4 + unaff_BH + in_CF;
  pcVar1 = (char *)(iVar5 + -0x74efff79);
  *pcVar1 = *pcVar1 + param_2 + (CARRY1(bVar3,unaff_BH) || CARRY1(bVar4 + unaff_BH,in_CF));
  *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | unaff_BL;
  return;
}


