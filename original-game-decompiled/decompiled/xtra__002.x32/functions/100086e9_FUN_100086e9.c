
/* ==== FUN_100086e9 @ 100086e9 ==== 
 * signature: undefined __fastcall FUN_100086e9(int param_1, int param_2)
 * body: 100086e9-100086eb
 */

void __fastcall FUN_100086e9(int param_1,int param_2)

{
  byte bVar1;
  char *pcVar2;
  char cVar3;
  undefined4 *in_EAX;
  char *pcVar4;
  undefined3 uVar6;
  byte *pbVar5;
  byte bVar7;
  char unaff_BH;
  int unaff_ESI;
  int unaff_EDI;
  char in_CF;
  
  LOCK();
  pcVar2 = (char *)*in_EAX;
  *in_EAX = in_EAX;
  UNLOCK();
  pcVar4 = (char *)(unaff_EDI + -1 + (int)pcVar2 * 4);
  *pcVar4 = *pcVar4 + unaff_BH + in_CF;
  bVar7 = (byte)param_2;
  *pcVar2 = *pcVar2 + bVar7;
  pcVar4 = (char *)((uint)pcVar2 ^ 0x87);
  *pcVar4 = *pcVar4 + bVar7;
  uVar6 = (undefined3)((uint)pcVar2 >> 8);
  cVar3 = (char)pcVar4 + 'y';
  pcVar4 = (char *)CONCAT31(uVar6,cVar3);
  *pcVar4 = *pcVar4 + bVar7;
  pbVar5 = (byte *)(CONCAT31(uVar6,cVar3) & 0xffffff87);
  bVar1 = *pbVar5;
  *pbVar5 = *pbVar5 + bVar7;
  uVar6 = (undefined3)((uint)pbVar5 >> 8);
  cVar3 = ((char)pbVar5 + 'y') - CARRY1(bVar1,bVar7);
  pbVar5 = (byte *)CONCAT31(uVar6,cVar3);
  bVar1 = *pbVar5;
  *pbVar5 = *pbVar5 + bVar7;
  cVar3 = cVar3 + -0x79 + CARRY1(bVar1,bVar7);
  pcVar4 = (char *)CONCAT31(uVar6,cVar3);
  *pcVar4 = *pcVar4 + bVar7;
  pcVar4 = (char *)(CONCAT31(uVar6,cVar3) | 0x87);
  *pcVar4 = *pcVar4 + bVar7;
  *(undefined4 *)(unaff_EDI + -0x1d + param_1 * 4) =
       *(undefined4 *)(unaff_ESI + -0x1c + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -0x19 + param_1 * 4) =
       *(undefined4 *)(unaff_ESI + -0x18 + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -0x15 + param_1 * 4) =
       *(undefined4 *)(unaff_ESI + -0x14 + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -0x11 + param_1 * 4) =
       *(undefined4 *)(unaff_ESI + -0x10 + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -0xd + param_1 * 4) = *(undefined4 *)(unaff_ESI + -0xc + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -9 + param_1 * 4) = *(undefined4 *)(unaff_ESI + -8 + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -5 + param_1 * 4) = *(undefined4 *)(unaff_ESI + -4 + param_1 * 4);
                    /* WARNING: Could not recover jumptable at 0x1000874f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_10008645::switchdataD_10008758)[param_2])();
  return;
}


