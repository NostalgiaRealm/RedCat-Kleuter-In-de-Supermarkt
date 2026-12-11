
/* ==== FUN_10008881 @ 10008881 ==== 
 * signature: undefined __fastcall FUN_10008881(int param_1, byte param_2)
 * body: 10008881-10008883
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_10008881(int param_1,byte param_2)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  byte bVar5;
  byte *in_EAX;
  undefined2 uVar7;
  byte *pbVar4;
  byte bVar8;
  undefined4 unaff_EBX;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  char in_CF;
  bool bVar9;
  bool bVar10;
  byte bVar6;
  
  *unaff_EDI = *unaff_ESI;
  bVar3 = (byte)in_EAX;
  *in_EAX = bVar3;
  in_EAX[param_1 * 4 + -0x774bf000] =
       in_EAX[param_1 * 4 + -0x774bf000] + (char)((uint)param_1 >> 8) + in_CF;
  bVar2 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  *in_EAX = bVar3;
  bVar6 = (byte)((uint)in_EAX >> 8);
  bVar8 = (byte)param_1;
  bVar5 = bVar6 + bVar8;
  bVar9 = CARRY1(bVar6,bVar8) || CARRY1(bVar5,CARRY1(bVar2,param_2));
  uVar7 = (undefined2)((uint)in_EAX >> 0x10);
  bVar5 = bVar5 + CARRY1(bVar2,param_2);
  *(byte *)CONCAT22(uVar7,CONCAT11(bVar5,bVar3)) = bVar3;
  bVar10 = CARRY1(bVar5,param_2) || CARRY1(bVar5 + param_2,bVar9);
  bVar5 = bVar5 + param_2 + bVar9;
  pbVar4 = (byte *)CONCAT22(uVar7,CONCAT11(bVar5,bVar3));
  *pbVar4 = bVar3;
  bVar6 = (byte)((uint)unaff_EBX >> 8);
  bVar2 = bVar6 + bVar5;
  *pbVar4 = bVar3;
  pcVar1 = (char *)(CONCAT22((short)((uint)unaff_EBX >> 0x10),
                             CONCAT11(bVar2 + bVar10,(char)unaff_EBX)) + -0x76e371bc);
  *pcVar1 = *pcVar1 + bVar8 + (CARRY1(bVar6,bVar5) || CARRY1(bVar2,bVar10));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


