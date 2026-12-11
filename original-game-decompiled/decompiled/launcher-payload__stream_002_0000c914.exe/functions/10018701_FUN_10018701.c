
/* ==== FUN_10018701 @ 10018701 ==== 
 * signature: undefined __fastcall FUN_10018701(int * param_1, uint param_2)
 * body: 10018701-10018703
 */

void __fastcall FUN_10018701(int *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  uint in_EAX;
  int *piVar6;
  undefined3 uVar8;
  uint *puVar7;
  int unaff_ESI;
  int unaff_EDI;
  bool bVar9;
  
  piVar6 = (int *)(in_EAX & 0xffffff87);
  *piVar6 = *piVar6 + param_2;
  uVar8 = (undefined3)((uint)piVar6 >> 8);
  cVar5 = (char)piVar6 + 'y';
  piVar6 = (int *)CONCAT31(uVar8,cVar5);
  *piVar6 = *piVar6 + param_2;
  puVar7 = (uint *)(CONCAT31(uVar8,cVar5) ^ 0x87);
  *puVar7 = *puVar7 + param_2;
  uVar2 = *puVar7;
  *puVar7 = *puVar7 + param_2;
  LOCK();
  piVar6 = (int *)*param_1;
  *param_1 = (int)puVar7;
  UNLOCK();
  pbVar1 = (byte *)(unaff_EDI + 1 + (int)piVar6 * 4);
  bVar3 = *pbVar1 + (byte)param_1;
  bVar9 = CARRY1(*pbVar1,(byte)param_1) || CARRY1(bVar3,CARRY4(uVar2,param_2));
  *pbVar1 = bVar3 + CARRY4(uVar2,param_2);
  pbVar1 = (byte *)(unaff_EDI + 1 + (int)piVar6 * 4);
  bVar3 = *pbVar1;
  bVar4 = *pbVar1 + (byte)param_2;
  *pbVar1 = bVar4 + bVar9;
  *(char *)(unaff_EDI + -0x79) =
       *(char *)(unaff_EDI + -0x79) + (char)((uint)piVar6 >> 8) +
       (CARRY1(bVar3,(byte)param_2) || CARRY1(bVar4,bVar9));
  *piVar6 = *piVar6 + param_2;
  *(undefined4 *)(unaff_EDI + 0x1c + (int)param_1 * 4) =
       *(undefined4 *)(unaff_ESI + 0x1c + (int)param_1 * 4);
  *(undefined4 *)(unaff_EDI + 0x18 + (int)param_1 * 4) =
       *(undefined4 *)(unaff_ESI + 0x18 + (int)param_1 * 4);
  *(undefined4 *)(unaff_EDI + 0x14 + (int)param_1 * 4) =
       *(undefined4 *)(unaff_ESI + 0x14 + (int)param_1 * 4);
  *(undefined4 *)(unaff_EDI + 0x10 + (int)param_1 * 4) =
       *(undefined4 *)(unaff_ESI + 0x10 + (int)param_1 * 4);
  *(undefined4 *)(unaff_EDI + 0xc + (int)param_1 * 4) =
       *(undefined4 *)(unaff_ESI + 0xc + (int)param_1 * 4);
  *(undefined4 *)(unaff_EDI + 8 + (int)param_1 * 4) =
       *(undefined4 *)(unaff_ESI + 8 + (int)param_1 * 4);
  *(undefined4 *)(unaff_EDI + 4 + (int)param_1 * 4) =
       *(undefined4 *)(unaff_ESI + 4 + (int)param_1 * 4);
                    /* WARNING: Could not recover jumptable at 0x10018767. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_10018647::switchdataD_10018770)[param_2])();
  return;
}


